using System;
using System.Collections.Generic;

namespace MeterPorphose.Sim;

/// <summary>
/// One play-through of a level: the world plus every input that led to it. When Meter dies after touching a
/// checkpoint flag, the run goes back to that flag by re-simulating its inputs from the start in a fresh world
/// (the simulation is deterministic, so this reproduces the exact state). Replays and ghosts use the same class,
/// so they repeat the returns to the flag on their own.
/// </summary>
internal sealed class Run
{
    byte[] LevelData { get; }
    int Seed { get; }
    SimOptions StartOptions { get; }
    List<InputState> History { get; } = [];
    // Options changed during the run: (index into History from which they apply, options).
    List<(int Tick, SimOptions Options)> OptionChanges { get; } = [];

    /// <summary>
    /// The current world; replaced when the run returns to a checkpoint.
    /// </summary>
    public World World { get; private set; }

    /// <summary>
    /// Ticks played in this run, including those lost by returning to a checkpoint (the run's clock).
    /// </summary>
    public int PlayedTicks { get; private set; }

    /// <summary>
    /// Raised after the run returned to a checkpoint (the view attaches to the new world).
    /// </summary>
    public event Action Respawned;

    public Run(byte[] levelData, int seed, SimOptions options)
    {
        LevelData = levelData;
        Seed = seed;
        StartOptions = options;
        World = new World(Level.Load(levelData), seed, options);
    }

    /// <summary>
    /// Changes the options from the next tick on.
    /// </summary>
    public void SetOptions(SimOptions options)
    {
        World.Options = options;
        OptionChanges.Add((History.Count, options));
    }

    /// <summary>
    /// Plays one tick. A death after a checkpoint returns to the flag instead of ending the run.
    /// </summary>
    public void Tick(InputState input)
    {
        bool playing = World.State == GameState.Playing;
        if (playing)
        {
            History.Add(input);
            PlayedTicks++;
        }
        World.Tick(input);
        if (playing && World.State == GameState.Dead && World.CheckpointTick > 0) Respawn();
    }

    void Respawn()
    {
        int keep = World.CheckpointTick;
        var world = new World(Level.Load(LevelData), Seed, StartOptions);
        int change = 0;
        for (int t = 0; t < keep && t < History.Count; t++)
        {
            while (change < OptionChanges.Count && OptionChanges[change].Tick <= t) world.Options = OptionChanges[change++].Options;
            world.Tick(History[t]);
        }
        History.RemoveRange(keep, History.Count - keep);
        OptionChanges.RemoveAll(c => c.Tick > keep);
        World = world;
        World.Shake = 8;
        Respawned?.Invoke();
    }
}
