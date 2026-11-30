using System;

namespace MeterPorphose.Sim;

/// <summary>
/// A purely visual particle requested by the simulation. The view animates it on its own clock;
/// the simulation never reads it back. Velocities are in pixels per tick.
/// </summary>
/// <param name="Kind">An <see cref="EffectId"/>.</param>
/// <param name="Text">Text for text particles, arrow-trail width or impact direction.</param>
internal readonly record struct ParticleSpawn(int Kind, int X, int Y, int VX, int VY, string Text = null);

/// <summary>
/// Effects (class TPMEffect in the original). Spawning follows FUN_00469e60 ("cast fire") and FUN_0046a118
/// ("scatter"). Only the two effects that change the game stay in the simulation as timed entities
/// (<see cref="EffectId.Cracks"/> crumble a floor tile, <see cref="EffectId.Fuse"/> explodes);
/// everything else is handed to the view's particle system through <see cref="World.ParticleSpawned"/>.
/// </summary>
internal sealed class Effects(World world)
{
    /// <summary>
    /// Effects are only spawned within this vertical distance of the player (EffectsDistance).
    /// </summary>
    public const int Distance = 800;

    int Percent => world.Options.EffectsPercent;

    static bool IsGameplay(int id) => id is EffectId.Cracks or EffectId.Cracks2 or EffectId.Fuse;

    public void Spawn(int id, int x, int y, int vx = 0, int vy = 0, string extra = "")
    {
        if (IsGameplay(id))
        {
            var e = new Entity { Id = id, X = x, Y = y };
            e.SavePrevious();
            world.EffectList.Add(e);
        }
        else world.EmitParticle(new ParticleSpawn(id, x, y, vx, vy, extra));
    }

    /// <summary>
    /// A rising text (fades in 17 ticks) or a slow one (51 ticks).
    /// </summary>
    public void Text(string text, int x, int y, bool slow = false) =>
        Spawn(slow ? EffectId.SlowText : EffectId.Text, x, y, 0, -1, text);

    /// <summary>
    /// Text above the player at the x of <paramref name="at"/>, as the pickups do.
    /// </summary>
    public void TextAtPlayer(string text, Entity at, bool slow = false) => Text(text, at.X, world.Player.Y - 10, slow);

    int Scale(int count) => (int)Math.Round(count * (Percent / 100.0), MidpointRounding.ToEven);

    /// <summary>
    /// FUN_00469e60: smoke, flames and sparks in a w×h area around (x, y), each with velocity
    /// (vx ± spread, vy ± spread). Counts scale with the effects option; nothing far from the player.
    /// </summary>
    public void CastFire(int x, int y, int w, int h, int smoke, int flames, int sparks, int vx = 0, int vy = 0, int spread = 1)
    {
        if (Math.Abs(y - world.Player.Y) > Distance) return;
        SpawnMany(EffectId.Smoke, smoke);
        SpawnMany(EffectId.Flame, flames);
        SpawnMany(EffectId.Spark, sparks);

        void SpawnMany(int id, int count)
        {
            int n = Scale(count);
            for (int i = 0; i < n; i++)
            {
                int px = Math.Min(Math.Max(world.Random(w + 1) + x - w / 2, 0), 0x23f);
                int py = world.Random(h + 1) + y - h / 2;
                int pvx = world.Random(spread * 2 + 1) + vx - spread;
                int pvy = world.Random(spread * 2 + 1) + vy - spread;
                Spawn(id, px, py, pvx, pvy);
            }
        }
    }

    /// <summary>
    /// FUN_0046a118: <paramref name="count"/> objects at random points of <paramref name="area"/>. Ids 0x10..0x1F
    /// become physical things (stones), 0x40..0x53 effects. Like the original, a non-zero count yields count+1.
    /// </summary>
    public void Scatter(int id, int count, Box area, int vx = 0, int vy = 0, int spread = 0)
    {
        int n = Scale(count);
        if (n == 0) return;
        for (int i = 0; i <= n; i++)
        {
            int x = world.Random(area.R - area.L + 1) + area.L;
            int y = world.Random(area.B - area.T + 1) + area.T;
            int pvx = world.Random(spread * 2 + 1) + vx - spread;
            int pvy = world.Random(spread * 2 + 1) + vy - spread;
            if (id is >= 0x10 and < 0x20) world.Spawn(id, x, y, "").SetVelocity(pvx, pvy);
            else if (id is >= EffectId.Smoke and <= EffectId.Sparkle) Spawn(id, x, y, pvx, pvy);
        }
    }

    /// <summary>
    /// Blood splinters when the "blood" option is on.
    /// </summary>
    public void Blood(Entity e, int amount)
    {
        if (world.Options.Blood) Scatter(EffectId.Splinter, amount, e.Grown(0, 0), 0, 2, 2);
    }

    // ---------- the gameplay effects (FUN_00469990, cases 0x47/0x48/0x4B); Life counts up to 255 ----------

    public void Update(Entity e)
    {
        e.Life += 15;
        if (e.Life != 255) return;
        e.Removed = true;
        if (e.Id == EffectId.Fuse)
        {
            world.Level[e.X / Tile.Size, e.Y / Tile.Size] = Tile.BurntOut;
            world.Combat.Explode(e.X + 12, e.Y + 12, 30, byPlayer: true);
        }
        else Crumble(e);
    }

    // Cracks finished: the crumbling floor tile becomes background (checkerboard E7 / F7).
    void Crumble(Entity e)
    {
        int cx = e.X / Tile.Size, cy = e.Y / Tile.Size;
        if (Level.InBounds(cx, cy)) world.Level[cx, cy] = (byte)((cy % 2 + cx) % 2 * 16 + 0xE7);
        Scatter(EffectId.Chunk, 20, Box.Bounds(cx * Tile.Size, cy * Tile.Size, Tile.Size, Tile.Size), 0, 5, 2);
        world.PlayAt(world.Random(2) == 0 ? Sfx.Break : Sfx.Break2, e.Y);
    }
}
