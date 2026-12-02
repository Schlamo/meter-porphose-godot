using System;
using System.Collections.Generic;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Purely visual atmosphere of the playing field (port addition, never touches the simulation): the level's
/// weather (rain, snow, falling leaves), bubbles while Meter swims and embers rising from
/// the lava. Only with the option EFFEKTE on ERWEITERT.
/// </summary>
internal sealed class Ambience(World world)
{
    enum Kind { Rain, Snow, Leaf, Bubble, Ember }

    struct Mote
    {
        public Kind Kind;
        public Vector2 Pos; // level pixels
        public Vector2 Vel; // pixels per second
        public float Age, Life, Phase;
        public Color Color;
    }

    const int W = WorldRenderer.ViewW, H = WorldRenderer.ViewH, MaxMotes = 900;

    List<Mote> Motes { get; } = [];
    Random Rng { get; } = new();
    float RainDebt { get; set; }
    float EmberDebt { get; set; }
    float BubbleDebt { get; set; }
    bool Warmed { get; set; }

    static Color[] LeafColors { get; } =
        [new(0.85f, 0.45f, 0.15f), new(0.92f, 0.68f, 0.2f), new(0.62f, 0.25f, 0.12f), new(0.55f, 0.6f, 0.2f)];

    float R(float a, float b) => a + (float)Rng.NextDouble() * (b - a);

    /// <summary>
    /// Advances the motes by <paramref name="dt"/> seconds; the camera tells where the view is.
    /// </summary>
    public void Update(float dt, float camera, bool embers)
    {
        float amount = Settings.Current.ExtendedEffects ? 1 : 0;
        if (amount > 0 && !Warmed) Warm(camera);
        Spawn(dt, camera, amount, embers);
        Move(dt, camera);
    }

    // Lets the weather run until it has fallen through the whole view, so a level starts in the middle of it.
    void Warm(float camera)
    {
        Warmed = true;
        // time the slowest mote takes; steps short enough that none skips a tile
        var (time, step) = world.Level.Weather switch { 1 => (1.3f, 1 / 30f), 2 => (18f, 0.2f), 3 => (13.5f, 0.2f), _ => (0f, 1f) };
        for (float t = 0; t < time; t += step)
        {
            SpawnWeather(step, camera, 1);
            Move(step, camera);
        }
    }

    void Move(float dt, float camera)
    {
        for (int i = Motes.Count - 1; i >= 0; i--)
        {
            var m = Motes[i];
            m.Age += dt;
            m.Phase += dt;
            var vel = m.Vel;
            if (m.Kind is Kind.Snow) vel.X += Mathf.Sin(m.Phase * 1.7f) * 14;
            if (m.Kind is Kind.Leaf) vel.X += Mathf.Sin(m.Phase * 2.3f) * 30;
            if (m.Kind is Kind.Bubble) vel.X += Mathf.Sin(m.Phase * 9f) * 8;
            m.Pos += vel * dt;
            bool gone = m.Age > m.Life || m.Pos.Y > camera + H + 30 || m.Pos.Y < camera - 60;
            if (m.Kind == Kind.Bubble && !InWater(m.Pos)) gone = true;
            if (m.Kind is Kind.Rain or Kind.Snow or Kind.Leaf && SolidAt(m.Pos)) gone = true;
            if (gone) Motes.RemoveAt(i);
            else Motes[i] = m;
        }
    }

    void Spawn(float dt, float camera, float amount, bool embers)
    {
        if (amount <= 0 || Motes.Count >= MaxMotes) return;
        SpawnWeather(dt, camera, amount);
        // bubbles while swimming
        var p = world.Player;
        if (!p.Removed && world.Terrain.InWater(p))
        {
            BubbleDebt += 3.5f * amount * dt;
            for (; BubbleDebt >= 1; BubbleDebt--)
                Add(Kind.Bubble, new Vector2(p.X + R(-4, 4), p.Top + 2), new Vector2(0, R(-45, -30)), 4, new Color(0.85f, 0.95f, 1f, 0.8f));
        }
        // embers above the lava
        float lavaTop = world.Lava.Position;
        if (embers && !world.Lava.IsFrozen && lavaTop < camera + H + 10)
        {
            EmberDebt += 14 * amount * dt;
            for (; EmberDebt >= 1; EmberDebt--)
                Add(Kind.Ember, new Vector2(R(0, W), lavaTop - 2), new Vector2(R(-12, 12), R(-55, -25)), R(1.2f, 2.8f),
                    new Color(1f, R(0.45f, 0.8f), 0.2f));
        }
    }

    // Weather from above the view.
    void SpawnWeather(float dt, float camera, float amount)
    {
        float rate = world.Level.Weather switch { 1 => 160, 2 => 40, 3 => 9, _ => 0 } * amount;
        RainDebt += rate * dt;
        for (; RainDebt >= 1; RainDebt--)
        {
            var pos = new Vector2(R(-40, W + 40), camera - R(5, 40));
            switch (world.Level.Weather)
            {
                case 1: Add(Kind.Rain, pos, new Vector2(-70, R(430, 520)), 3, new Color(0.72f, 0.82f, 1f, R(0.35f, 0.6f))); break;
                case 2: Add(Kind.Snow, pos, new Vector2(R(-10, 10), R(30, 60)), 30, new Color(1, 1, 1, R(0.7f, 0.95f))); break;
                case 3: Add(Kind.Leaf, pos, new Vector2(R(-15, 15), R(40, 70)), 30, LeafColors[Rng.Next(LeafColors.Length)]); break;
            }
        }
    }

    void Add(Kind kind, Vector2 pos, Vector2 vel, float life, Color color) =>
        Motes.Add(new Mote { Kind = kind, Pos = pos, Vel = vel, Life = life, Phase = R(0, 6.28f), Color = color });

    bool InWater(Vector2 p) => Tile.IsWater(world.Terrain.TileAt((int)p.X, (int)p.Y));

    // Weather stops on roofs and floors (only checked on the visible map).
    bool SolidAt(Vector2 p) => p.X >= 0 && p.X < Level.WidthPx && p.Y >= world.TopPx && world.Terrain.SolidAt((int)p.X, (int)p.Y);

    /// <summary>
    /// Draws the motes in field coordinates.
    /// </summary>
    public void Draw(CanvasItem c, float camera)
    {
        foreach (var m in Motes)
        {
            // weather only shows in the middle 98 % of the field, so nothing sticks out at its edges
            if (m.Kind is Kind.Rain or Kind.Snow or Kind.Leaf && m.Pos.X is < W * 0.01f or > W * 0.99f) continue;
            var p = new Vector2(Mathf.Round(m.Pos.X), Mathf.Round(m.Pos.Y - camera));
            float fade = m.Kind == Kind.Ember ? 1 - m.Age / m.Life : 1;
            var color = new Color(m.Color, m.Color.A * fade);
            switch (m.Kind)
            {
                case Kind.Rain:
                    c.DrawLine(p, p - m.Vel * 0.025f, color, 1);
                    break;
                case Kind.Snow:
                    c.DrawRect(new Rect2(p, new Vector2(2, 2)), color);
                    break;
                case Kind.Leaf:
                    // the leaf turns: its width follows the cosine of its spin
                    float w = 1 + 3 * Mathf.Abs(Mathf.Cos(m.Phase * 3));
                    c.DrawRect(new Rect2(p.X - w / 2, p.Y, w, 2), color);
                    c.DrawRect(new Rect2(p.X - w / 2 + 1, p.Y + 2, Math.Max(1, w - 2), 1), color.Darkened(0.25f));
                    break;
                case Kind.Bubble:
                    c.DrawRect(new Rect2(p.X - 1, p.Y - 2, 3, 1), color);
                    c.DrawRect(new Rect2(p.X - 1, p.Y + 2, 3, 1), color);
                    c.DrawRect(new Rect2(p.X - 2, p.Y - 1, 1, 3), color);
                    c.DrawRect(new Rect2(p.X + 2, p.Y - 1, 1, 3), color);
                    break;
                case Kind.Ember:
                    c.DrawRect(new Rect2(p, Vector2.One * (m.Age < m.Life / 2 ? 2 : 1)), color);
                    break;
            }
        }
    }
}

/// <summary>
/// Heat shimmer above the lava: the picture just above the surface wobbles sideways.
/// </summary>
internal sealed partial class HeatShimmer : Node2D
{
    const string Code = """
        shader_type canvas_item;
        uniform sampler2D screen : hint_screen_texture, filter_nearest;
        uniform float strength = 1.0;
        void fragment() {
            // strongest at the lava (bottom of the band), fading out upwards
            float fade = UV.y * UV.y;
            float wobble = sin(SCREEN_UV.y / SCREEN_PIXEL_SIZE.y * 0.35 + TIME * 7.0)
                         + 0.5 * sin(SCREEN_UV.y / SCREEN_PIXEL_SIZE.y * 0.9 - TIME * 11.0);
            vec2 uv = SCREEN_UV + vec2(wobble * strength * fade * 1.4 * SCREEN_PIXEL_SIZE.x * 4.0, 0.0);
            COLOR = texture(screen, uv);
        }
        """;

    const float Band = 64;

    ShaderMaterial Shader { get; } = new() { Shader = new Shader { Code = Code } };

    /// <summary>
    /// Lava surface on screen (field coordinates) and strength (0 = off).
    /// </summary>
    public float Surface { get; set; }
    public float Strength { get; set; }

    public HeatShimmer() => Material = Shader;

    public override void _Draw()
    {
        if (Strength <= 0 || Surface - Band > WorldRenderer.ViewH || Surface < 0) return;
        Shader.SetShaderParameter("strength", Strength);
        // UV runs 0..1 over the band: draw a rect with a UV-mapped white texture
        DrawTextureRect(Pixel, new Rect2(0, Surface - Band, WorldRenderer.ViewW, Band + 2), false);
    }

    static Texture2D Pixel { get; } = ImageTexture.CreateFromImage(Image.CreateFromData(1, 1, false, Image.Format.Rgba8, [255, 255, 255, 255]));
}
