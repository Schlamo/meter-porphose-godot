using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Text;
using Godot;

namespace MeterPorphose.View;

/// <summary>
/// Original sounds (Ritter.pms + the menu's Woosh/Wooshback) and MIDI music.
/// Music is played through Windows MCI like the original's TMediaPlayer, since Godot has no MIDI playback.
/// </summary>
public static class Audio
{
    // MaxPlayingCount from the original wave collection
    static readonly Dictionary<string, int> Polyphony = new()
    {
        ["Door"] = 1, ["Door2"] = 1, ["Stairs"] = 1, ["StairsRnd"] = 3, ["Break"] = 1, ["Break2"] = 1,
        ["Water"] = 1, ["Water2"] = 1, ["Lava"] = 1, ["Lever"] = 1, ["BlockerBreak"] = 1, ["Bow"] = 3,
        ["ArrowHit"] = 3, ["Woosh"] = 1, ["Wooshback"] = 1,
    };
    // sounds the original picks randomly between
    static readonly Dictionary<string, string[]> Variants = new()
    {
        ["Door"] = new[] { "Door", "Door2" },
        ["Arg"] = new[] { "Arg", "Arg2" },
        ["Water"] = new[] { "Water", "Water2" },
    };

    static readonly Dictionary<string, AudioStreamPlayer> Players = new();
    static Node _host;

    public static void Init(Node host)
    {
        _host = host;
        var dir = DirAccess.Open("res://assets/orig/sfx");
        foreach (var f in dir.GetFiles())
        {
            if (!f.EndsWith(".wav")) continue;
            var name = f[..^4];
            var stream = AudioStreamWav.LoadFromBuffer(FileAccess.GetFileAsBytes("res://assets/orig/sfx/" + f));
            var p = new AudioStreamPlayer { Stream = stream, MaxPolyphony = Polyphony.GetValueOrDefault(name, 2) };
            host.AddChild(p);
            Players[name] = p;
        }
    }

    public static void Play(string name)
    {
        if (name == null) return;
        if (Variants.TryGetValue(name, out var v)) name = v[Random.Shared.Next(v.Length)];
        if (Players.TryGetValue(name, out var p)) p.Play();
    }

    // ---------- music (MCI sequencer) ----------

    [DllImport("winmm.dll", CharSet = CharSet.Unicode, EntryPoint = "mciSendStringW")]
    static extern int Mci(string cmd, StringBuilder ret, int len, IntPtr hwnd);

    static string _musicFile;
    static double _pollAcc;
    static bool CanMidi => OS.GetName() == "Windows";

    /// <summary>Plays (and loops) a .mid from assets/orig/music; null stops the music.</summary>
    public static void Music(string file)
    {
        if (Settings.Music == 0) file = null;
        if (file == _musicFile || !CanMidi) return;
        Mci("close pmmusic", null, 0, IntPtr.Zero);
        _musicFile = file;
        if (file == null) return;
        var path = Paths.RealFile("res://assets/orig/music/" + file);
        if (path == null) { _musicFile = null; return; }
        Mci($"open \"{path}\" type sequencer alias pmmusic", null, 0, IntPtr.Zero);
        Mci("play pmmusic from 0", null, 0, IntPtr.Zero);
    }

    /// <summary>Restarts the song when it ends (the original checks Position = Length every frame).</summary>
    public static void Update(double delta)
    {
        if (_musicFile == null || !CanMidi) return;
        _pollAcc += delta;
        if (_pollAcc < 0.5) return;
        _pollAcc = 0;
        var sb = new StringBuilder(32);
        Mci("status pmmusic mode", sb, sb.Capacity, IntPtr.Zero);
        if (sb.ToString() == "stopped") Mci("play pmmusic from 0", null, 0, IntPtr.Zero);
    }

    public static void Shutdown()
    {
        if (CanMidi) Mci("close pmmusic", null, 0, IntPtr.Zero);
        _musicFile = null;
    }
}
