using System;
using System.Collections.Generic;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// A light: colour (already scaled by its strength), reach in pixels, whether walls cast shadows, how much it
/// flickers (0..1) and whether it is a fire that also brightens the scene (glow pass).
/// </summary>
internal readonly record struct LightSource(Color Color, float Radius, bool Shadows = false, float Flicker = 0, bool Glow = false);

/// <summary>
/// Dynamic lighting of the playing field. Each frame a light map is painted into an offscreen viewport and multiplied
/// over the scene: the ambient light of the level's background, daylight falling in through open sky, glowing tiles
/// and objects, the lava. Multiplying can only darken, so a second, blurrier map with the light sources alone is
/// added on top: it lets torches, fire and the lava visibly brighten their surroundings.
/// Strong lights cast shadows: rays through the tile grid stop at solid tiles.
/// Off by default (it makes the levels harder to read); the option LICHT turns it on, "fine" paints it at a higher
/// resolution with more rays.
/// </summary>
internal sealed partial class Lighting : Node2D
{
    const int W = WorldRenderer.ViewW, H = WorldRenderer.ViewH, S = Tile.Size;
    // How far light fades into the wall it hits, so walls do not end the light with a hard edge.
    const float WallFade = 20;
    // Offset of the three copies of a shadowed light; larger means softer shadow edges.
    const float Penumbra = 8;
    // Scales the reach of every light (the values below are the original tuning).
    const float Range = 0.6f;

    /// <summary>
    /// The world being lit; set whenever a level is loaded.
    /// </summary>
    public World World { get; set; }
    /// <summary>
    /// The renderer whose camera and interpolation the light map follows.
    /// </summary>
    public WorldRenderer Renderer { get; set; }

    // How strongly the light sources brighten the scene on top of the multiplied light map.
    const float GlowStrength = 0.3f;
    // True while the glow map (fires only) is painted.
    bool PaintingGlow { get; set; }

    SubViewport Map { get; } = NewMap();
    SubViewport GlowMap { get; } = NewMap();
    LightPainter Paint { get; }
    LightPainter GlowPaint { get; }
    GlowLayer Glow { get; }
    bool HighQuality { get; set; }
    // Daylight per tile cell of the visible rows (one pixel per cell, smoothed by linear filtering).
    ImageTexture SkyTexture { get; set; }
    byte[] SkyPixels { get; } = new byte[Level.Cols * SkyRows * 3];
    const int SkyRows = H / S + 2;
    static Texture2D Blob { get; } = MakeBlob();
    float[] Open { get; } = new float[Level.Cols * (SkyRows + 4)];
    float[] Blurred { get; } = new float[Level.Cols * (SkyRows + 4)];
    static float[] Kernel { get; } = [0.1f, 0.22f, 0.36f, 0.22f, 0.1f];

    public Lighting()
    {
        Paint = new LightPainter(this, false);
        GlowPaint = new LightPainter(this, true);
        Material = new CanvasItemMaterial { BlendMode = CanvasItemMaterial.BlendModeEnum.Mul };
        TextureFilter = TextureFilterEnum.Linear;
        Map.AddChild(Paint);
        GlowMap.AddChild(GlowPaint);
        AddChild(Map);
        AddChild(GlowMap);
        Glow = new GlowLayer(GlowMap)
        {
            Material = new CanvasItemMaterial { BlendMode = CanvasItemMaterial.BlendModeEnum.Add },
            TextureFilter = TextureFilterEnum.Linear,
            Modulate = new Color(GlowStrength, GlowStrength, GlowStrength),
        };
        AddChild(Glow);
        Resize(false);
    }

    static SubViewport NewMap() => new()
    {
        TransparentBg = true,
        Disable3D = true,
        RenderTargetUpdateMode = SubViewport.UpdateMode.Always,
        CanvasItemDefaultTextureFilter = Viewport.DefaultCanvasItemTextureFilter.Linear,
    };

    // The glow map is always painted smaller: it only needs to be soft.
    void Resize(bool high)
    {
        HighQuality = high;
        // low resolution on purpose: the linear upscale blurs shadow edges
        float scale = high ? 0.6f : 0.35f;
        Map.Size = new Vector2I((int)(W * scale), (int)(H * scale));
        Paint.Scale = new Vector2(scale, scale);
        GlowMap.Size = new Vector2I((int)(W * scale / 2), (int)(H * scale / 2));
        GlowPaint.Scale = new Vector2(scale / 2, scale / 2);
    }

    /// <summary>
    /// Shows the lighting when the quality setting asks for it and repaints the light map.
    /// </summary>
    public void Refresh(bool playfield)
    {
        int quality = Settings.Current.Lighting;
        Visible = playfield && quality > 0 && World != null;
        if (!Visible) return;
        if (quality >= 2 != HighQuality) Resize(quality >= 2);
        Paint.QueueRedraw();
        GlowPaint.QueueRedraw();
        QueueRedraw();
        Glow.QueueRedraw();
    }

    public override void _Draw() => DrawTextureRect(Map.GetTexture(), new Rect2(0, 0, W, H), false);

    // ---------- the light map ----------

    /// <summary>
    /// Paints the light map, or with <paramref name="glow"/> only the light sources (called by the painters inside
    /// the offscreen viewports).
    /// </summary>
    internal void PaintMap(CanvasItem c, bool glow)
    {
        PaintingGlow = glow;
        var level = World.Level;
        var look = Looks[Math.Clamp(level.Sky, 0, Looks.Length - 1)];
        float camera = Renderer.Camera;
        if (!glow)
        {
            c.DrawRect(new Rect2(0, 0, W, H), look.Ambient);
            if (look.Daylight.Luminance > 0) PaintDaylight(c, look.Daylight, camera);
        }
        float time = Time.GetTicksMsec() / 1000f;
        PaintLava(c, camera, time);
        int row0 = Math.Max(0, (int)((camera - 160) / S)), row1 = Math.Min(Level.Rows - 1, (int)((camera + H + 160) / S));
        for (int ty = row0; ty <= row1; ty++)
        for (int tx = 0; tx < Level.Cols; tx++)
            if (TileLight(level[tx, ty]) is { } light)
                Shine(c, new Vector2(tx * S + S / 2f, ty * S + S / 2f), light, camera, time, tx * 7 + ty * 13);

        foreach (var e in World.Entities)
            if (!e.Removed && ThingLight(e.Id) is { } light)
                Shine(c, Renderer.WorldPos(e), light, camera, time, e.X + e.Y);
        if (!World.Player.Removed && !World.Player.InDoor)
            Shine(c, Renderer.WorldPos(World.Player), PlayerLight(World.Player.Id), camera, time, 0);

        int effects = 0;
        foreach (var e in World.Effects)
            if (EffectLight(e.Id) is { } light && effects++ < 60)
                Shine(c, new Vector2(e.X, e.Y), light with { Color = light.Color * Math.Clamp(e.Life / 128f, 0, 1) }, camera, time, e.X);
    }

    // Open sky (empty cells) lets the background's daylight in; the linear filter softens it across the cell borders.
    void PaintDaylight(CanvasItem c, Color daylight, float camera)
    {
        int row0 = (int)Math.Floor(camera / S);
        // open cells (with a margin of Blur rows), then a separable blur so light spreads softly around openings
        const int pad = 2, rows = SkyRows + pad * 2, cols = Level.Cols;
        for (int y = 0; y < rows; y++)
        for (int x = 0; x < cols; x++)
        {
            int ty = row0 - pad + y;
            Open[y * cols + x] = ty is >= 0 and < Level.Rows && World.Level[x, ty] == Tile.Empty ? 1 : 0;
        }
        for (int y = 0; y < rows; y++)
        for (int x = 0; x < cols; x++)
        {
            float sum = 0;
            for (int k = -2; k <= 2; k++) sum += Kernel[k + 2] * Open[y * cols + Math.Clamp(x + k, 0, cols - 1)];
            Blurred[y * cols + x] = sum;
        }
        for (int y = 0; y < SkyRows; y++)
        for (int x = 0; x < cols; x++)
        {
            float sum = 0;
            for (int k = -2; k <= 2; k++) sum += Kernel[k + 2] * Blurred[(y + pad + k) * cols + x];
            // keep open cells fully lit, let the blur only spread light outwards
            float v = Math.Max(sum, Open[(y + pad) * cols + x]);
            int i = (y * cols + x) * 3;
            SkyPixels[i] = (byte)(daylight.R * v * 255);
            SkyPixels[i + 1] = (byte)(daylight.G * v * 255);
            SkyPixels[i + 2] = (byte)(daylight.B * v * 255);
        }
        var image = Image.CreateFromData(Level.Cols, SkyRows, false, Image.Format.Rgb8, SkyPixels);
        if (SkyTexture == null) SkyTexture = ImageTexture.CreateFromImage(image);
        else SkyTexture.Update(image);
        c.DrawTextureRect(SkyTexture, new Rect2(0, row0 * S - camera, Level.Cols * S, SkyRows * S), false);
    }

    // The lava lights everything above it, fading out over a few tiles.
    void PaintLava(CanvasItem c, float camera, float time)
    {
        var lava = World.Lava;
        float top = lava.Position - camera;
        if (top - 320 > H) return;
        var glow = lava.IsFrozen ? new Color(0.35f, 0.6f, 0.9f) : new Color(1f, 0.45f, 0.15f);
        // a soft band right above the surface
        const float band = 140 * Range;
        var near = glow * 0.8f;
        near.A = 1;
        var none = new Color(near, 0);
        c.DrawPolygon([new(0, top - band), new(W, top - band), new(W, top), new(0, top)], [none, none, near, near]);
        if (top < H) c.DrawRect(new Rect2(0, top, W, H - top), glow);
        // and lights along the surface whose light the platforms above shadow
        var light = new LightSource(glow * (lava.IsFrozen ? 0.45f : 0.8f), 320, Shadows: true, Flicker: lava.IsFrozen ? 0 : 0.12f, Glow: !lava.IsFrozen);
        for (int i = 0; i < 6; i++)
            Shine(c, new Vector2(48 + i * 96, lava.Position - 2), light, camera, time, i * 37);
    }

    // A light at world position p (centre).
    void Shine(CanvasItem c, Vector2 p, LightSource light, float camera, float time, int seed)
    {
        if (PaintingGlow && !light.Glow) return;
        light = light with { Radius = light.Radius * Range };
        var screen = new Vector2(p.X, p.Y - camera);
        if (screen.Y < -light.Radius || screen.Y > H + light.Radius) return;
        float strength = 1;
        if (light.Flicker > 0)
            strength = 1 - light.Flicker * (0.5f + 0.3f * Mathf.Sin(time * 9.1f + seed) + 0.2f * Mathf.Sin(time * 23.7f + seed * 1.7f));
        var color = light.Color * strength;
        color.A = 1;
        if (light.Shadows)
        {
            // three slightly offset copies give the shadows a soft edge (penumbra)
            var part = color / 3;
            part.A = 1;
            for (int k = 0; k < 3; k++)
            {
                var offset = Vector2.FromAngle(Mathf.Tau * k / 3 + 0.5f) * Penumbra;
                ShadowedLight(c, p + offset, screen + offset, light.Radius, part);
            }
        }
        else c.DrawTextureRect(Blob, new Rect2(screen - Vector2.One * light.Radius, Vector2.One * light.Radius * 2), false, color);
    }

    // The lit area of a shadow-casting light: rays in all directions, cut where they hit a wall. Each ray carries
    // five rings of vertices up to the wall so the brightness falls off smoothly, and a last one inside the wall
    // where it has faded to black.
    void ShadowedLight(CanvasItem c, Vector2 world, Vector2 screen, float radius, Color color)
    {
        int rays = HighQuality ? 120 : 72;
        const int rings = 6;
        var points = new Vector2[1 + rays * rings];
        var colors = new Color[points.Length];
        points[0] = screen;
        colors[0] = color;
        for (int i = 0; i < rays; i++)
        {
            float angle = Mathf.Tau * i / rays;
            var dir = new Vector2(Mathf.Cos(angle), Mathf.Sin(angle));
            float reach = Cast(world, dir, radius);
            for (int k = 0; k < rings; k++)
            {
                bool inWall = k == rings - 1;
                float d = inWall ? reach + WallFade : reach * (k + 1) / (rings - 1), fall = Math.Max(0, 1 - d / radius);
                points[1 + i * rings + k] = screen + dir * d;
                var faded = inWall ? Colors.Black : color * (fall * fall * (3 - 2 * fall)); // smoothstep: soft core
                faded.A = 1;
                colors[1 + i * rings + k] = faded;
            }
        }
        var indices = new int[rays * (3 + (rings - 1) * 6)];
        int n = 0;
        for (int i = 0; i < rays; i++)
        {
            int a = 1 + i * rings, b = 1 + (i + 1) % rays * rings;
            indices[n++] = 0; indices[n++] = a; indices[n++] = b;
            for (int k = 0; k < rings - 1; k++)
            {
                indices[n++] = a + k; indices[n++] = b + k; indices[n++] = b + k + 1;
                indices[n++] = a + k; indices[n++] = b + k + 1; indices[n++] = a + k + 1;
            }
        }
        RenderingServer.CanvasItemAddTriangleArray(c.GetCanvasItem(), indices, points, colors);
    }

    // Distance a ray from o along dir travels before it hits a solid tile (grid walk), at most max.
    float Cast(Vector2 o, Vector2 dir, float max)
    {
        int cx = (int)Math.Floor(o.X / S), cy = (int)Math.Floor(o.Y / S);
        int sx = Math.Sign(dir.X), sy = Math.Sign(dir.Y);
        float stepX = sx == 0 ? float.MaxValue : S / Math.Abs(dir.X);
        float stepY = sy == 0 ? float.MaxValue : S / Math.Abs(dir.Y);
        float nextX = sx > 0 ? ((cx + 1) * S - o.X) / dir.X : sx < 0 ? (cx * S - o.X) / dir.X : float.MaxValue;
        float nextY = sy > 0 ? ((cy + 1) * S - o.Y) / dir.Y : sy < 0 ? (cy * S - o.Y) / dir.Y : float.MaxValue;
        while (true)
        {
            float t;
            if (nextX < nextY) { t = nextX; nextX += stepX; cx += sx; }
            else { t = nextY; nextY += stepY; cy += sy; }
            if (t >= max) return max;
            if (Blocks(cx, cy)) return t;
        }
    }

    bool Blocks(int x, int y) =>
        x < 0 || x >= Level.Cols || y >= Level.Rows || (y >= 0 && Tile.IsSolid(World.Level[x, y]));

    // Radial falloff for the soft lights without shadows.
    static Texture2D MakeBlob()
    {
        // roughly a Gaussian: bright core, long soft tail
        var gradient = new Gradient();
        gradient.SetColor(0, Colors.White);
        gradient.SetColor(1, new Color(1, 1, 1, 0));
        foreach (var (at, alpha) in new[] { (0.15f, 0.85f), (0.3f, 0.58f), (0.45f, 0.34f), (0.6f, 0.17f), (0.75f, 0.07f), (0.9f, 0.02f) })
            gradient.AddPoint(at, new Color(1, 1, 1, alpha));
        return new GradientTexture2D
        {
            Gradient = gradient, Width = 128, Height = 128, Fill = GradientTexture2D.FillEnum.Radial,
            FillFrom = new Vector2(0.5f, 0.5f), FillTo = new Vector2(1f, 0.5f),
        };
    }

    // ---------- what shines ----------

    /// <summary>
    /// Look of a background: light everywhere and daylight through open sky.
    /// </summary>
    readonly record struct Look(Color Ambient, Color Daylight);

    // Sky.png patterns: 0 night sky, 1 dark wall, 2 red cave, 3 dark forest, 4 forest, 5 blue sky, 6 leaves, 7 earth.
    static Look[] Looks { get; } =
    [
        new(new(0.20f, 0.22f, 0.32f), new(0.35f, 0.40f, 0.60f)),
        new(new(0.20f, 0.18f, 0.18f), new(0.10f, 0.09f, 0.09f)),
        new(new(0.34f, 0.18f, 0.14f), new(0.55f, 0.25f, 0.15f)),
        new(new(0.28f, 0.34f, 0.28f), new(0.40f, 0.55f, 0.40f)),
        new(new(0.40f, 0.48f, 0.40f), new(0.55f, 0.70f, 0.55f)),
        new(new(0.55f, 0.55f, 0.60f), new(1.00f, 1.00f, 0.95f)),
        new(new(0.40f, 0.45f, 0.35f), new(0.60f, 0.70f, 0.50f)),
        new(new(0.32f, 0.26f, 0.20f), new(0.50f, 0.40f, 0.30f)),
    ];

    static Color Torch { get; } = new(1f, 0.62f, 0.3f);
    static Color Fire { get; } = new(1f, 0.55f, 0.25f);
    static Color Gold { get; } = new(1f, 0.85f, 0.45f);

    static LightSource? TileLight(byte t) => t switch
    {
        0x08 => new(Torch, 190, Shadows: true, Flicker: 0.2f, Glow: true), // torch
        0x8C => new(new Color(1f, 0.3f, 0.2f) * 0.4f, 56), // glowing window
        >= Tile.MorphPlateFirst and <= Tile.MorphPlateLast => new(new Color(0.8f, 0.75f, 1f) * 0.45f, 64),
        >= 0xC0 and <= 0xC6 or >= 0xE0 and <= 0xE5 or 0xF4 or 0xF5 or 0xD5 or 0xD6 => new(Gold * 0.2f, 48), // jump plates
        0xF9 or 0xFA or 0xFC or 0xFD => new(Torch * 0.4f, 64), // doors
        _ => null,
    };

    static LightSource? ThingLight(int id) => id switch
    {
        >= ObjectId.FirstFire and <= ObjectId.LastFire => new(Fire, 220, Shadows: true, Flicker: 0.3f, Glow: true),
        ObjectId.BurningBomb => new(Fire * 0.9f, 120, Shadows: true, Flicker: 0.4f, Glow: true),
        0x08 => new(Fire * 0.8f, 150, Shadows: true, Flicker: 0.25f, Glow: true), // glowing ghost
        >= ObjectId.StarFirst and <= ObjectId.StarLast => new(Gold * 0.45f, 60),
        >= ObjectId.TreasureFirst and <= ObjectId.TreasureLast or ObjectId.Key => new(Gold * 0.35f, 50),
        ObjectId.FrostCrystal => new(new Color(0.5f, 0.85f, 1f) * 0.6f, 70),
        >= ObjectId.MorpherFirst and <= ObjectId.MorpherLast => new(new Color(0.8f, 0.7f, 1f) * 0.5f, 64),
        _ => null,
    };

    // Meter always carries a little light; as Glutmeter he lights up the whole area.
    static LightSource PlayerLight(int form) => form == ObjectId.GlowPeter
        ? new(new Color(1f, 0.85f, 0.55f), 260, Shadows: true, Flicker: 0.1f, Glow: true)
        : new(new Color(1f, 0.95f, 0.85f) * 0.5f, 180, Shadows: true);

    static LightSource? EffectLight(int id) => id switch
    {
        EffectId.Flame => new(Fire * 0.5f, 56, Glow: true),
        EffectId.Spark => new(Gold * 0.4f, 36),
        EffectId.Fuse => new(Fire * 0.6f, 56, Flicker: 0.4f, Glow: true),
        EffectId.Sparkle => new(Gold * 0.3f, 30),
        _ => null,
    };
}

/// <summary>
/// Draws the light map additively inside the lighting's offscreen viewport.
/// </summary>
internal sealed partial class LightPainter(Lighting owner, bool glow) : Node2D
{
    public LightPainter() : this(null, false) { }

    public override void _Ready() => Material = new CanvasItemMaterial { BlendMode = CanvasItemMaterial.BlendModeEnum.Add };

    public override void _Draw() => owner?.PaintMap(this, glow);
}

/// <summary>
/// Adds the glow map (light sources only) on top of the lit scene.
/// </summary>
internal sealed partial class GlowLayer(SubViewport map) : Node2D
{
    public GlowLayer() : this(null) { }

    public override void _Draw()
    {
        if (map != null) DrawTextureRect(map.GetTexture(), new Rect2(0, 0, WorldRenderer.ViewW, WorldRenderer.ViewH), false);
    }
}
