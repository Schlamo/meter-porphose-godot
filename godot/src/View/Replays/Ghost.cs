using System;
using System.Linq;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Which recorded run the ghost shows (option GEISTERLAUF).
/// </summary>
internal enum GhostKind { Off, Fastest, MostPoints }

/// <summary>
/// A won run of a level, played back in its own world next to the real one and drawn as a see-through Meter.
/// It advances one recorded tick for every tick the player plays.
/// </summary>
internal sealed class Ghost(Replay replay)
{
    Run Playback { get; } = new(replay.LevelData, replay.Seed, replay.Options);
    int Tick { get; set; }

    /// <summary>
    /// The ghost's current world (only its Meter is drawn, nothing is heard).
    /// </summary>
    public World World => Playback.World;

    /// <summary>
    /// True once the recorded run is over; the ghost is no longer shown then.
    /// </summary>
    public bool Done => Tick >= replay.Ticks || World.State != GameState.Playing;

    /// <summary>
    /// Plays the next recorded tick.
    /// </summary>
    public void Step()
    {
        if (Done) return;
        if (replay.OptionsAt(Tick) is { } options) Playback.SetOptions(options);
        Playback.Tick(replay.Input(Tick++));
    }

    /// <summary>
    /// The ghost of the fastest or highest-scoring won run recorded on exactly this level (same file and
    /// contents), if there is one, already <paramref name="played"/> ticks into its run (switched on mid-level).
    /// </summary>
    public static Ghost Best(string levelFile, byte[] levelData, GhostKind kind, int played = 0)
    {
        if (kind == GhostKind.Off) return null;
        var won = ReplayStore.List()
            .Where(r => r.Result == ReplayResult.Won && r.LevelFile == levelFile && r.LevelData.AsSpan().SequenceEqual(levelData));
        var best = kind == GhostKind.Fastest ? won.OrderBy(r => r.Ticks) : won.OrderByDescending(r => r.Score).ThenBy(r => r.Ticks);
        var ghost = best.Select(r => new Ghost(r)).FirstOrDefault();
        for (int i = 0; i < played && ghost is { Done: false }; i++) ghost.Step();
        return ghost;
    }
}
