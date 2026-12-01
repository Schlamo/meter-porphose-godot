using System;
using System.Collections.Generic;
using System.IO;
using System.IO.Compression;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// How a recorded run ended.
/// </summary>
internal enum ReplayResult { Aborted, Lost, Won }

/// <summary>
/// One recorded run. The simulation is deterministic (seeded random, fixed ticks), so the level, the seed, the
/// options and one input byte per simulated tick reproduce the run exactly.
/// </summary>
internal sealed class Replay
{
    const int Magic = 0x5052504D, Version = 1; // "MPRP"

    public required string LevelFile { get; init; }
    public required string LevelTitle { get; init; }
    public required byte[] LevelData { get; init; }
    public required int Seed { get; init; }
    public required SimOptions Options { get; init; }
    public DateTime Recorded { get; set; } = DateTime.Now;
    public ReplayResult Result { get; set; }
    public int Score { get; set; }
    public int TickMs { get; init; } = 45;

    /// <summary>
    /// The file the replay was loaded from (null while recording).
    /// </summary>
    public string Path { get; private set; }

    List<byte> Inputs { get; } = [];
    // Option changes made in the pause menu during the run: (tick, options from that tick on).
    List<(int Tick, SimOptions Options)> OptionChanges { get; } = [];

    /// <summary>
    /// Number of recorded ticks.
    /// </summary>
    public int Ticks => Inputs.Count;

    /// <summary>
    /// Playing time of the recorded run.
    /// </summary>
    public TimeSpan Duration => TimeSpan.FromMilliseconds((double)Ticks * TickMs);

    /// <summary>
    /// Appends the input of the next tick.
    /// </summary>
    public void Record(InputState k) => Inputs.Add(Pack(k));

    /// <summary>
    /// Notes options changed during the run; they apply from the next recorded tick on.
    /// </summary>
    public void RecordOptions(SimOptions options) => OptionChanges.Add((Ticks, options));

    /// <summary>
    /// The input of tick <paramref name="tick"/>.
    /// </summary>
    public InputState Input(int tick) => Unpack(Inputs[tick]);

    /// <summary>
    /// Options that change right before tick <paramref name="tick"/>, if any.
    /// </summary>
    public SimOptions OptionsAt(int tick) => OptionChanges.LastOrDefault(c => c.Tick == tick).Options;

    static byte Pack(InputState k) => (byte)((k.Left ? 1 : 0) | (k.Right ? 2 : 0) | (k.Up ? 4 : 0) | (k.Down ? 8 : 0)
                                             | (k.Action ? 16 : 0) | (k.Grab ? 32 : 0) | (k.Revert ? 64 : 0));

    static InputState Unpack(byte b) => new()
    {
        Left = (b & 1) != 0, Right = (b & 2) != 0, Up = (b & 4) != 0, Down = (b & 8) != 0,
        Action = (b & 16) != 0, Grab = (b & 32) != 0, Revert = (b & 64) != 0,
    };

    /// <summary>
    /// Serialises the replay (gzip, inputs run-length encoded).
    /// </summary>
    public byte[] ToBytes()
    {
        using var mem = new MemoryStream();
        using (var gz = new GZipStream(mem, CompressionLevel.Optimal))
        using (var w = new BinaryWriter(gz))
        {
            w.Write(Magic);
            w.Write(Version);
            w.Write(LevelFile);
            w.Write(LevelTitle);
            w.Write(Recorded.ToBinary());
            w.Write((int)Result);
            w.Write(Score);
            w.Write(TickMs);
            w.Write(Seed);
            WriteOptions(w, Options);
            w.Write(OptionChanges.Count);
            foreach (var (tick, options) in OptionChanges)
            {
                w.Write(tick);
                WriteOptions(w, options);
            }
            w.Write(LevelData.Length);
            w.Write(LevelData);
            w.Write(Inputs.Count);
            for (int i = 0; i < Inputs.Count;)
            {
                int run = 1;
                while (i + run < Inputs.Count && Inputs[i + run] == Inputs[i]) run++;
                w.Write(Inputs[i]);
                w.Write7BitEncodedInt(run);
                i += run;
            }
        }
        return mem.ToArray();
    }

    /// <summary>
    /// Reads a replay; null if the data is no replay of a known version.
    /// </summary>
    public static Replay FromBytes(byte[] data, string path = null)
    {
        try
        {
            using var r = new BinaryReader(new GZipStream(new MemoryStream(data), CompressionMode.Decompress));
            if (r.ReadInt32() != Magic || r.ReadInt32() != Version) return null;
            string file = r.ReadString(), title = r.ReadString();
            var recorded = DateTime.FromBinary(r.ReadInt64());
            var result = (ReplayResult)r.ReadInt32();
            int score = r.ReadInt32(), tickMs = r.ReadInt32(), seed = r.ReadInt32();
            var options = ReadOptions(r);
            var changes = Enumerable.Range(0, r.ReadInt32()).Select(_ => (r.ReadInt32(), ReadOptions(r))).ToList();
            var level = r.ReadBytes(r.ReadInt32());
            var replay = new Replay
            {
                LevelFile = file, LevelTitle = title, LevelData = level, Seed = seed, Options = options,
                Recorded = recorded, Result = result, Score = score, TickMs = tickMs, Path = path,
            };
            replay.OptionChanges.AddRange(changes);
            for (int n = r.ReadInt32(); replay.Inputs.Count < n;)
            {
                byte b = r.ReadByte();
                replay.Inputs.AddRange(Enumerable.Repeat(b, r.Read7BitEncodedInt()));
            }
            return replay;
        }
        catch (Exception e) when (e is IOException or InvalidDataException or EndOfStreamException)
        {
            return null;
        }
    }

    static void WriteOptions(BinaryWriter w, SimOptions o)
    {
        w.Write(o.EffectsPercent);
        w.Write(o.Blood);
        w.Write(o.OldJumping);
    }

    static SimOptions ReadOptions(BinaryReader r) => new(r.ReadInt32(), r.ReadBoolean(), r.ReadBoolean());
}

/// <summary>
/// The saved replays in user://replays (in the browser: IndexedDB); the newest ones are kept.
/// </summary>
internal static class ReplayStore
{
    const string Dir = "user://replays";
    const int Keep = 50;
    // Runs shorter than this (about two seconds) are not worth keeping.
    const int MinTicks = 45;

    /// <summary>
    /// Saves a finished run and drops the oldest replays beyond the limit.
    /// </summary>
    public static void Save(Replay replay)
    {
        if (replay.Ticks < MinTicks) return;
        DirAccess.MakeDirRecursiveAbsolute(Dir);
        var name = $"{replay.Recorded:yyyyMMdd-HHmmss}_{Slug(System.IO.Path.GetFileNameWithoutExtension(replay.LevelFile))}.mpr";
        using (var f = Godot.FileAccess.Open($"{Dir}/{name}", Godot.FileAccess.ModeFlags.Write)) f?.StoreBuffer(replay.ToBytes());
        foreach (var old in Files().Skip(Keep)) DirAccess.RemoveAbsolute(old);
    }

    /// <summary>
    /// All replays, newest first.
    /// </summary>
    public static List<Replay> List() =>
        Files().Select(p => Replay.FromBytes(Godot.FileAccess.GetFileAsBytes(p), p)).Where(r => r != null).ToList();

    /// <summary>
    /// Deletes a replay file.
    /// </summary>
    public static void Delete(Replay replay)
    {
        if (replay.Path != null) DirAccess.RemoveAbsolute(replay.Path);
    }

    static IEnumerable<string> Files() => DirAccess.DirExistsAbsolute(Dir)
        ? DirAccess.GetFilesAt(Dir).Where(f => f.EndsWith(".mpr")).OrderDescending().Select(f => $"{Dir}/{f}")
        : [];

    static string Slug(string s) => new(s.Select(ch => char.IsLetterOrDigit(ch) ? ch : '_').ToArray());
}
