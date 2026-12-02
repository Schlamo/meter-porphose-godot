using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Draws the playing field in the original's order: sky, tiles, objects (other objects, enemies, Peter),
/// effects, lava. Frame selection follows PeterM.exe: Peter FUN_00464ce0, objects FUN_00463b04.
/// </summary>
internal sealed class WorldRenderer(World world)
{
    public const int ViewW = 576, ViewH = 480;

    /// <summary>
    /// Interpolation between the previous and the current tick (0..1), set once per frame.
    /// </summary>
    public float T { get; set; }
    /// <summary>
    /// Camera top row for this frame.
    /// </summary>
    public float Camera { get; private set; }
    /// <summary>
    /// World of the ghost run whose Meter is drawn see-through behind the real one (null: none).
    /// </summary>
    public World Ghost { get; set; }

    static Color GhostTint { get; } = new(0.65f, 0.85f, 1f, 0.45f);

    /// <summary>
    /// Original camera: max(LevelTop, min(LavaPos − 432, playerY − 240, map height − 480)).
    /// </summary>
    public void UpdateCamera()
    {
        var p = world.Player;
        float py = Mathf.Lerp(p.PrevY, p.Y, T);
        Camera = Mathf.Round(Mathf.Max(world.TopPx,
            Mathf.Min(Mathf.Min(world.Lava.Position - 432, py - 240), Level.HeightPx - ViewH)));
    }

    Vector2 ScreenPos(Entity e) => new(Mathf.Round(Mathf.Lerp(e.PrevX, e.X, T)), Mathf.Round(Mathf.Lerp(e.PrevY, e.Y, T) - Camera));

    static bool OnScreen(Vector2 p) => p.Y > -48 && p.Y < ViewH + 48;

    // ---------- normal layer ----------

    public void DrawScene(CanvasItem c)
    {
        DrawSky(c);
        DrawTiles(c);
        foreach (var e in world.Entities) if (!e.IsCreature && !e.IsFire) DrawThing(c, e);
        foreach (var e in world.Entities) if (e.IsEnemy) DrawEnemy(c, e);
        if (Ghost is { Player: { Removed: false } ghost }) DrawPeter(c, ghost, Ghost, GhostTint);
        if (!world.Player.Removed) DrawPeter(c, world.Player, world, Colors.White);
    }

    // Sky pattern [Map] Sky tiled over the view with slow parallax.
    void DrawSky(CanvasItem c)
    {
        var sky = Sprites.Sky;
        int pattern = Math.Clamp(world.Level.Sky, 0, 7);
        int off = (int)(Camera / 2) % sky.H;
        for (float y = -off; y < ViewH; y += sky.H)
        for (float x = 0; x < ViewW; x += sky.W)
            c.Blit(sky, pattern, x, y);
    }

    void DrawTiles(CanvasItem c)
    {
        int row0 = Math.Max(0, (int)(Camera / Tile.Size));
        int row1 = Math.Min(Level.Rows - 1, (int)((Camera + ViewH) / Tile.Size) + 1);
        for (int ty = row0; ty <= row1; ty++)
        for (int tx = 0; tx < Level.Cols; tx++)
        {
            byte id = world.Level[tx, ty];
            int port = world.Level.PortTile(tx, ty);
            if (port != 0) c.Blit(Sprites.Tiles, PortTiles.Pattern(port), tx * Tile.Size, ty * Tile.Size - Camera);
            else if (id != Tile.Empty) c.Blit(Sprites.Tiles, id, tx * Tile.Size, ty * Tile.Size - Camera);
        }
    }

    void DrawThing(CanvasItem c, Entity e)
    {
        var p = ScreenPos(e);
        if (!OnScreen(p)) return;
        if (e.Id is >= ObjectId.FirstAdded and <= ObjectId.LastAdded)
        {
            c.Blit(Sprites.Extras, AddedPattern(e.Id, e.Extra, world.Frame), p.X - 11, p.Y - 11);
            return;
        }
        if (e.Id >= 0x40) return;
        var mod = e.Id == ObjectId.GuideArrow ? Drawing.Alpha(world.Frame / 8 % 2 * 0x40 + 0x80) : Colors.White;
        c.Blit(Sprites.Stuff, e.Id - 0x10, p.X - 11, p.Y - 11, mod);
        if (e.Id == ObjectId.Prisoner) DrawPrisonerName(c, e, p);
    }

    /// <summary>
    /// Pattern in <see cref="Sprites.Extras"/> of a port object (also used by the editor).
    /// </summary>
    public static int AddedPattern(int id, string extra, int frame) =>
        extra == "1" ? Sprites.FlagRaised + frame / 6 % 2 : Sprites.FlagLowered;

    // Prisoners carry their name ("0|Name", default Carolin) below them.
    static void DrawPrisonerName(CanvasItem c, Entity e, Vector2 p)
    {
        if (e.Extra.Length < 3) { c.Text("Carolin", p.X - 0x1f, p.Y + 16, 0x80); return; }
        var name = e.Extra[2..];
        c.Text(name, p.X - name.Length * 9 / 2, p.Y + 16, 0x80);
    }

    void DrawEnemy(CanvasItem c, Entity e)
    {
        var p = ScreenPos(e);
        if (!OnScreen(p)) return;
        int row = (e.Id - ObjectId.FirstEnemy) * 2 + (int)e.Dir;
        if (e.Id == ObjectId.Archer && !e.IsDead) row = world.Player.X < e.X ? 4 : 5; // always faces the player
        c.Blit(Sprites.Enemies, row * 20 + e.Action, p.X - 11, p.Y - 11);
    }

    // Meter of the given world (the real one, or the ghost's), tinted.
    void DrawPeter(CanvasItem c, Entity e, World owner, Color tint)
    {
        if (e.InDoor) return;
        var p = ScreenPos(e);
        var status = owner.Status;
        if (status.IsFlying)
        {
            // angel wings (Effects 0x26.. left half, 0x2A.. right half), fading out with the timer
            int f = owner.Frame / 2 % 4;
            var wing = Drawing.Alpha(Math.Min(status.FlyTime * 2 + 16, 255)) * tint;
            bool left = e.Dir == Facing.Left;
            var fx = Sprites.Effects;
            c.DrawTextureRectRegion(fx.Texture, new Rect2(p.X - (left ? 18 : 24), p.Y - 12, left ? 18 : 24, 24), fx.Region(0x26 + f), wing);
            c.DrawTextureRectRegion(fx.Texture, new Rect2(p.X, p.Y - 12, left ? 24 : 18, 24), fx.Region(0x2A + f), wing);
        }
        var mod = (status.Invuln > 0 && e.Id != ObjectId.GlowPeter ? Drawing.Alpha(0xA0) : Colors.White) * tint;
        c.Blit(Sprites.Player, (e.Id * 2 + (int)e.Dir) * 20 + e.Action, p.X - 11, p.Y - 11, mod);
    }

    // ---------- additive and subtractive layers ----------

    /// <summary>
    /// Fire objects (flickering) and burning fuses.
    /// </summary>
    public void DrawAdditive(CanvasItem c)
    {
        foreach (var e in world.Entities)
        {
            if (!e.IsFire) continue;
            var p = ScreenPos(e);
            if (!OnScreen(p)) continue;
            int flicker = 0x80 + (int)((uint)(world.Frame * 7919 + e.X * 31 + e.Y) % 0x80);
            c.Blit(Sprites.Stuff, e.Id - 0x10, p.X - 11, p.Y - 11, Drawing.Alpha(flicker));
        }
        foreach (var e in world.Effects)
            if (e.Id == EffectId.Fuse) c.Blit(Sprites.Effects, 0x22, e.X, e.Y - Camera, Drawing.Alpha(e.Life));
    }

    /// <summary>
    /// Cracks in crumbling floor darken with age.
    /// </summary>
    public void DrawSubtractive(CanvasItem c)
    {
        foreach (var e in world.Effects)
            if (e.Id is EffectId.Cracks or EffectId.Cracks2)
                c.Blit(Sprites.Effects, e.Id == EffectId.Cracks ? 0x1E : 0x1F, e.X - 11, e.Y - 11 - Camera, Drawing.Alpha(e.Life));
    }

    // ---------- lava ----------

    /// <summary>
    /// Lava: 6 strips of 120 px scrolled sideways; body rows below the surface.
    /// </summary>
    public void DrawLava(CanvasItem c)
    {
        var lava = world.Lava;
        float top = lava.Position - Camera; // the original's 1 px bob is left out on request
        if (top > ViewH) return;
        var sheet = Sprites.Danger;
        int surface = lava.IsFrozen ? 1 : 0, body = surface + 2;
        for (int i = -1; i < 5; i++)
        {
            float x = i * sheet.W + lava.Scroll;
            c.Blit(sheet, surface, x, top);
            for (float y = top + sheet.H; y < ViewH; y += sheet.H) c.Blit(sheet, body, x, y);
        }
    }
}
