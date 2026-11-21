using System;
using System.Collections.Generic;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

public enum Blend { Mix, Add, Sub }

/// <summary>
/// Data-driven description of one particle kind. Values come from the original's effect update and draw
/// routines (FUN_00469990 / FUN_00469210) but are evaluated continuously in "ticks" (one simulation step)
/// so particles move and fade smoothly at any frame rate.
/// </summary>
/// <param name="Lifetime">Lifetime in ticks.</param>
/// <param name="Frame">Effects-sheet pattern for a given age in ticks.</param>
/// <param name="Alpha">Opacity 0..1 for a given age in ticks.</param>
/// <param name="Gravity">Added to the vertical speed per tick (px/tick²).</param>
/// <param name="Spin">Drawn rotated around its centre; the angle follows the x position like the original.</param>
public sealed record ParticleStyle(
    float Lifetime, Blend Blend, Func<float, int> Frame, Func<float, float> Alpha,
    float Gravity = 0, bool Spin = false);

/// <summary>
/// Pooled, frame-rate independent particle system for all cosmetic effects. The simulation only announces
/// particles (<see cref="World.ParticleSpawned"/>); they live and fade here, in world coordinates, and are
/// batched into one draw layer per blend mode.
/// </summary>
public sealed class ParticleSystem
{
    struct Particle
    {
        public int Kind;
        public float X, Y, VX, VY, Age, Alpha0;
        public string Text;
    }

    const int Capacity = 4096;
    /// <summary>Freed prisoners fly up until they are this far above their start.</summary>
    const float PrisonerFlight = 1200;

    static float Fade(float age, float perTick, float max = 255) => Mathf.Clamp((max - age * perTick) / 255f, 0, 1);

    static readonly Dictionary<int, ParticleStyle> Styles = new()
    {
        [EffectId.Smoke] = new(8, Blend.Add, a => Math.Clamp((int)a - 1, 0, 6), _ => 0x80 / 255f),
        [EffectId.Flame] = new(8, Blend.Add, a => Math.Clamp((int)a + 6, 7, 13), _ => 0xA0 / 255f),
        [EffectId.Spark] = new(18, Blend.Add, a => Math.Clamp((int)(a / 3) + 0xD, 0xE, 0x12), _ => 0x80 / 255f),
        [EffectId.LavaBubble] = new(16, Blend.Add, a => Math.Clamp((int)(a / 2) + 0x14, 0x15, 0x1B), _ => 0xC0 / 255f),
        [EffectId.Impact] = new(17, Blend.Mix, _ => 0x13, a => Math.Min(1f, Fade(a, 15) * 3)),
        [EffectId.ArrowTrail] = new(17, Blend.Add, _ => 0x1C, a => Fade(a, 15)),
        [EffectId.Thread] = new(17, Blend.Add, _ => 0x1D, a => Fade(a, 15), Gravity: 1, Spin: true),
        [EffectId.Chunk] = new(17, Blend.Add, _ => 0x20, a => Fade(a, 15), Spin: true),
        [EffectId.Splinter] = new(17, Blend.Mix, _ => 0x21, a => Fade(a, 15, 250)),
        [EffectId.FreedPrisoner] = new(120, Blend.Mix, _ => 0x23, _ => 1),
        [EffectId.Chain] = new(17, Blend.Add, _ => 0x24, a => Fade(a, 15), Spin: true),
        [EffectId.Slime] = new(17, Blend.Add, _ => 0x25, a => Fade(a, 15), Spin: true),
        [EffectId.Text] = new(17, Blend.Mix, _ => 0, a => Fade(a, 15)),
        [EffectId.SlowText] = new(51, Blend.Mix, _ => 0, a => Fade(a, 5)),
        [EffectId.Bubble] = new(600, Blend.Mix, _ => 0x2E, _ => 1),
        [EffectId.Drop] = new(10, Blend.Add, _ => 0x2F, a => Fade(a, 25), Gravity: 1, Spin: true),
        [EffectId.Sparkle] = new(10, Blend.Add, _ => 0x30, a => Fade(a, 25)),
    };

    readonly Particle[] _items = new Particle[Capacity];
    int _count;
    readonly World _world;
    readonly Random _rng = new();

    public ParticleSystem(World world)
    {
        _world = world;
        world.ParticleSpawned += Add;
    }

    public void Clear() => _count = 0;

    void Add(ParticleSpawn s)
    {
        if (!Styles.ContainsKey(s.Kind)) return;
        if (_count == Capacity) _count--; // drop the newest rather than grow without bound
        _items[_count++] = new Particle
        {
            Kind = s.Kind, X = s.X, Y = s.Y, VX = s.VX, VY = s.VY, Text = s.Text,
            Alpha0 = s.Kind == EffectId.Bubble ? (100 + _rng.Next(29)) / 255f : 1,
        };
    }

    /// <param name="ticks">Elapsed time in simulation ticks (fractional).</param>
    public void Update(float ticks)
    {
        for (int i = 0; i < _count; i++)
        {
            ref var p = ref _items[i];
            var style = Styles[p.Kind];
            p.Age += ticks;
            switch (p.Kind)
            {
                case EffectId.Bubble:
                    p.Y -= ticks;
                    if (_rng.NextDouble() < ticks / 4) p.X += _rng.Next(3) - 1;
                    if (!_world.IsWaterAt((int)p.X, (int)p.Y)) p.Age = float.MaxValue;
                    break;
                case EffectId.LavaBubble:
                    p.X += p.VX * ticks;
                    p.Y = _world.Lava.Position - 12;
                    break;
                default:
                    p.VY += style.Gravity * ticks;
                    p.X += p.VX * ticks;
                    p.Y += p.VY * ticks;
                    break;
            }
            bool gone = p.Age >= style.Lifetime ||
                        (p.Kind == EffectId.FreedPrisoner && p.Age * -p.VY > PrisonerFlight);
            if (gone) _items[i--] = _items[--_count];
        }
    }

    /// <summary>Draws all particles of one blend mode; <paramref name="cam"/> is the camera's top row.</summary>
    public void Draw(CanvasItem c, Blend blend, float cam, bool showTexts)
    {
        var fx = Sprites.Effects;
        for (int i = 0; i < _count; i++)
        {
            ref var p = ref _items[i];
            var style = Styles[p.Kind];
            if (style.Blend != blend) continue;
            float x = Mathf.Round(p.X), y = Mathf.Round(p.Y - cam);
            if (y < -64 || y > WorldRenderer.ViewH + 64) continue;
            var mod = new Color(1, 1, 1, style.Alpha(p.Age) * p.Alpha0);

            switch (p.Kind)
            {
                case EffectId.Text or EffectId.SlowText:
                    if (!showTexts) break;
                    int w = Drawing.TextWidth(p.Text);
                    float tx = Mathf.Clamp(x - Mathf.Round(p.Text.Length * 4.5f), 0, 0x240 - w);
                    c.Text(p.Text, tx, y - 7, (int)(mod.A * 255));
                    break;
                case EffectId.ArrowTrail:
                    int width = int.TryParse(p.Text, out int tw) ? tw : 0;
                    c.DrawTextureRectRegion(fx.Texture, new Rect2(x, y - 11, width, 24), fx.Region(style.Frame(p.Age)), mod);
                    break;
                case EffectId.Impact:
                    int dir = int.TryParse(p.Text, out int d) ? d : 0;
                    c.Blit(fx, style.Frame(p.Age) + dir, x - 11, y - 11, mod);
                    break;
                case EffectId.FreedPrisoner:
                    c.Blit(fx, style.Frame(p.Age), x, y, mod);
                    break;
                default:
                    if (style.Spin)
                    {
                        float angle = ((int)p.X * 10 & 0xff) * Mathf.Tau / 256f;
                        c.DrawSetTransform(new Vector2(x, y), angle);
                        c.DrawTextureRectRegion(fx.Texture, new Rect2(-12, -12, 24, 24), fx.Region(style.Frame(p.Age)), mod);
                        c.DrawSetTransform(Vector2.Zero);
                    }
                    else c.Blit(fx, style.Frame(p.Age), x - 11, y - 11, mod);
                    break;
            }
        }
    }
}

/// <summary>A canvas layer that draws through a callback, optionally with a blend material.</summary>
public partial class DrawLayer : Node2D
{
    public Action<CanvasItem> OnDraw { get; init; }

    public static DrawLayer Create(Action<CanvasItem> onDraw, Blend blend = Blend.Mix) => new()
    {
        OnDraw = onDraw,
        Material = blend == Blend.Mix ? null : new CanvasItemMaterial
        {
            BlendMode = blend == Blend.Add ? CanvasItemMaterial.BlendModeEnum.Add : CanvasItemMaterial.BlendModeEnum.Sub,
        },
    };

    public override void _Draw() => OnDraw?.Invoke(this);
}
