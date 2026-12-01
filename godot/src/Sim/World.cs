using System;
using System.Collections.Generic;

namespace MeterPorphose.Sim;

internal enum GameState { Playing, Dead, Won }

/// <summary>
/// Keys held during one tick.
/// </summary>
internal readonly record struct InputState
{
    public bool Left { get; init; }
    public bool Right { get; init; }
    public bool Up { get; init; }
    public bool Down { get; init; }
    /// <summary>
    /// Attack of the Peter forms.
    /// </summary>
    public bool Action { get; init; }
    /// <summary>
    /// Pull levers (normal Peter). The classic keys set it together with <see cref="Action"/>.
    /// </summary>
    public bool Grab { get; init; }
    /// <summary>
    /// Turn back into normal Peter before the morph time runs out (Enter or Delete in the original).
    /// </summary>
    public bool Revert { get; init; }

    public static InputState operator |(InputState a, InputState b) => new()
    {
        Left = a.Left || b.Left, Right = a.Right || b.Right, Up = a.Up || b.Up,
        Down = a.Down || b.Down, Action = a.Action || b.Action, Grab = a.Grab || b.Grab, Revert = a.Revert || b.Revert,
    };
}

/// <summary>
/// Player options that change the simulation.
/// </summary>
/// <param name="EffectsPercent">Percent of the standard particle effects (0..250).</param>
/// <param name="Blood">Blood splinters and death screams.</param>
/// <param name="OldJumping">The original's old air control (moves Peter directly instead of steering).</param>
internal sealed record SimOptions(int EffectsPercent = 100, bool Blood = false, bool OldJumping = false);

/// <summary>
/// Deterministic per-tick simulation of one level. All rules are integer and ported from PeterM.exe
/// The world only coordinates;
/// the rules live in the systems below.
/// </summary>
internal sealed class World
{
    public Level Level { get; }
    /// <summary>
    /// Peter, enemies, items and other objects (no effects).
    /// </summary>
    public List<Entity> Entities { get; } = [];
    /// <summary>
    /// The effects that affect the game (cracks, fuses); purely visual ones go to <see cref="ParticleSpawned"/>.
    /// </summary>
    public IReadOnlyList<Entity> Effects => EffectList;
    public Entity Player { get; }
    public GameState State { get; private set; } = GameState.Playing;
    /// <summary>
    /// Original frame counter: starts at −1, wraps at 2400.
    /// </summary>
    public int Frame { get; private set; } = -1;
    /// <summary>
    /// Pixel row of LevelTop; leaving the level above it wins.
    /// </summary>
    public int TopPx { get; }
    /// <summary>
    /// Settable: the in-game menu changes options while a level runs.
    /// </summary>
    public SimOptions Options { get; set; }

    public Lava Lava { get; }
    public PlayerStatus Status { get; } = new();
    public ScriptEngine Scripts { get; }

    /// <summary>
    /// Raised with a sound name from <see cref="Sfx"/> (or a script-supplied name) and its volume in dB.
    /// </summary>
    public event Action<string, float> SoundPlayed;
    /// <summary>
    /// Raised for every cosmetic particle (smoke, sparks, texts, …).
    /// </summary>
    public event Action<ParticleSpawn> ParticleSpawned;

    /// <summary>
    /// For the view's particles: water tiles at a pixel (bubbles rise only in water).
    /// </summary>
    public bool IsWaterAt(int x, int y) => Tile.IsWater(Terrain.TileAt(x, y));

    internal List<Entity> EffectList { get; } = [];
    internal Terrain Terrain { get; }
    internal Physics Physics { get; }
    internal TileEffects TileEffects { get; }
    internal Combat Combat { get; }
    internal Effects Fx { get; }
    internal Moves Moves { get; }
    internal Things Things { get; }
    PlayerController Controls { get; }
    Creatures CreatureSystem { get; }
    Collectibles CollectibleSystem { get; }

    Random Rng { get; }

    /// <summary>
    /// Ticks played since the start (port addition; unlike Frame it does not wrap).
    /// </summary>
    public int Ticks { get; private set; }
    /// <summary>
    /// Ticks played when the last checkpoint flag was touched; 0 = none yet.
    /// </summary>
    public int CheckpointTick { get; internal set; }
    /// <summary>
    /// Remaining ticks of screen shake (explosions, script "shake"); purely visual.
    /// </summary>
    public int Shake { get; internal set; }
    /// <summary>
    /// Script countdown in ticks (script "timer"); -1 = no timer running.
    /// </summary>
    public int Countdown { get; internal set; } = -1;

    public World(Level level, int seed = 1, SimOptions options = null)
    {
        Level = level;
        Options = options ?? new SimOptions();
        Rng = new Random(seed);
        TopPx = level.TopRow * Tile.Size;
        Lava = new Lava(level.LavaStartRow * Tile.Size);

        Terrain = new Terrain(this);
        Physics = new Physics(this);
        TileEffects = new TileEffects(this);
        Combat = new Combat(this);
        Fx = new Effects(this);
        Moves = new Moves(this);
        Things = new Things(this);
        Scripts = new ScriptEngine(this);
        Controls = new PlayerController(this);
        CreatureSystem = new Creatures(this);
        CollectibleSystem = new Collectibles(this);

        var start = level.Player;
        Player = new Entity
        {
            Id = start.Id, X = start.X, Y = start.Y, VY = start.VY,
            Dir = (Facing)start.Dir, Life = start.Life,
        };
        if (Player.Id != ObjectId.Peter) Status.MorphTime = Player.Def.Life;
        Player.SavePrevious();
        Entities.Add(Player);

        foreach (var s in level.Spawns) Spawn(s.Id, s.X, s.Y, s.Extra);
    }

    // ---------- services for the systems ----------

    internal int Random(int n) => Rng.Next(n);
    internal void EmitParticle(ParticleSpawn p) => ParticleSpawned?.Invoke(p);

    /// <summary>
    /// Plays a sound at full volume.
    /// </summary>
    internal void Play(string sound) => SoundPlayed?.Invoke(sound, 0);

    /// <summary>
    /// FUN_0046a880: quieter with vertical distance to the player (0.05 dB per pixel, silent beyond 90 dB).
    /// </summary>
    internal void PlayAt(string sound, int y)
    {
        int attenuation = Math.Min(Math.Abs(y - Player.Y) * 5, 10000);
        if (attenuation < 9001) SoundPlayed?.Invoke(sound, -attenuation / 100f);
    }

    /// <summary>
    /// Stars collected and every prisoner freed.
    /// </summary>
    internal bool GoalReached =>
        Status.Stars >= Level.StarsGoal && !Entities.Exists(e => e.Id == ObjectId.Prisoner && !e.Removed);

    /// <summary>
    /// A prisoner burned: the level is lost.
    /// </summary>
    internal void LosePrisoner() => State = GameState.Dead;

    public Entity Spawn(int id, int x, int y, string extra)
    {
        var e = new Entity { Id = id, X = x, Y = y, Extra = extra ?? "" };
        e.Life = e.Def.Life;
        e.SavePrevious();
        if (e.IsEffect) EffectList.Add(e);
        else Entities.Add(e);
        return e;
    }

    /// <summary>
    /// Turns Peter into form 0..4 (0 = back to normal).
    /// </summary>
    public void Morph(int form) => Moves.Morph(form);

    // ---------- main tick ----------

    public void Tick(InputState input)
    {
        foreach (var e in Entities) e.SavePrevious();
        foreach (var e in EffectList) e.SavePrevious();
        if (State != GameState.Playing) return;

        if (++Frame == 2400) Frame = 0;
        Ticks++;
        if (Shake > 0) Shake--;

        Scripts.RunTriggers();
        Lava.Tick(Level, Frame);

        // Morph timer (main.c:2953)
        if (Player.Id != ObjectId.Peter && --Status.MorphTime <= 0) Morph(ObjectId.Peter);
        else if (input.Revert && Player.Id != ObjectId.Peter && !Player.IsDead) Morph(ObjectId.Peter);

        Moves.Input = input;
        if (!Player.IsDead && !Player.Removed) Controls.HandleInput(input);

        // Update order of the original object list: other objects, enemies, the player, effects.
        var snapshot = Entities.ToArray();
        foreach (var e in snapshot) if (!e.IsCreature && !e.Removed) UpdateObject(e);
        foreach (var e in snapshot) if (e.IsEnemy && !e.Removed) CreatureSystem.Update(e);
        if (!Player.Removed) CreatureSystem.Update(Player);
        foreach (var e in EffectList.ToArray()) if (!e.Removed) Fx.Update(e);

        Entities.RemoveAll(e => e.Removed && e != Player);
        EffectList.RemoveAll(e => e.Removed);

        if (Status.Invuln > 0) Status.Invuln--;
        LavaEffects();
        CheckEnd();
    }

    void UpdateObject(Entity e)
    {
        if (e.IsCollectible) CollectibleSystem.Update(e);
        else Things.Update(e);
    }

    // Flames on the lava surface and lava bubbles (more with a higher effects setting).
    void LavaEffects()
    {
        if (Lava.IsFrozen) return;
        Fx.CastFire(Random(WidthOfView), Lava.Position - 6, 16, 8, Random(2), Random(2), 0, 0, -2, 1);
        int pct = Options.EffectsPercent;
        for (int i = 0; i < 3; i++)
            if (pct > 0 && Random(0xfa - Math.Min(pct, 0xf9)) / 10 == 0)
                Fx.Spawn(EffectId.LavaBubble, Random(WidthOfView), Lava.Position - 12, 1 - Random(3));
    }

    const int WidthOfView = 0x240;

    void CheckEnd()
    {
        if (State != GameState.Playing) return;
        if (Player.IsDead || Player.Removed) { State = GameState.Dead; return; }
        if (Player.Y >= TopPx) return;
        // Leaving the level at the top: won with enough stars and every prisoner freed, otherwise
        // lost ("Zu wenig Sterne oder Geiseln übrig - verloren.").
        if (!GoalReached) { State = GameState.Dead; return; }
        State = GameState.Won;
        Status.AddEndBonus(Player.Life, Level.StarsGoal, Level.LavaScore == 1 ? Lava.Freeze : null, Lava.Position - TopPx);
    }
}

internal static class Geometry
{
    public static int Mod(int a, int m) => ((a % m) + m) % m;
    public static bool PointIn(int x, int y, int l, int t, int w, int h) => x >= l && x < l + w && y >= t && y < t + h;
    /// <summary>
    /// Delphi Round (banker's rounding).
    /// </summary>
    public static int Round(double v) => (int)Math.Round(v, MidpointRounding.ToEven);
}
