using System;
using System.Collections.Generic;
using System.Runtime.InteropServices;
using System.Text;
using Godot;

namespace MeterPorphose.View;

/// <summary>Entry point for all audio: sound effects and music, following the volume settings.</summary>
public static class Audio
{
    public static SoundBoard Sounds { get; } = new();
    public static MidiMusic Music { get; } = new();

    public static void Init(Node host)
    {
        Sounds.Load(host);
        Music.Init(host);
        Settings.Current.VolumeChanged += ApplyVolumes;
        ApplyVolumes();
    }

    public static void Play(string sound) => Sounds.Play(sound);
    public static void Play(string sound, float volumeDb) => Sounds.Play(sound, volumeDb);

    /// <summary>Volume slider (0..100) to decibels; squared, so the lower half of the slider stays usable.</summary>
    public static float Db(int percent) => Mathf.LinearToDb(MathF.Pow(Math.Clamp(percent, 1, 100) / 100f, 2));

    static void ApplyVolumes()
    {
        Sounds.SetVolume(Settings.Current.SoundVolume);
        Music.SetVolume(Settings.Current.MusicVolume);
    }
}

/// <summary>Original sounds (Ritter.pms and the menu's Woosh/Wooshback) on the master bus.</summary>
public sealed class SoundBoard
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
    const string Dir = "res://assets/orig/sfx/";

    readonly Dictionary<string, AudioStreamPlayer> _players = new();
    /// <summary>Own bus, so the effects volume leaves the (browser) music alone.</summary>
    const string Bus = "Sfx";

    public void Load(Node host)
    {
        if (AudioServer.GetBusIndex(Bus) < 0)
        {
            AudioServer.AddBus();
            AudioServer.SetBusName(AudioServer.BusCount - 1, Bus);
        }
        foreach (var file in DirAccess.Open(Dir).GetFiles())
        {
            if (!file.EndsWith(".wav")) continue;
            var name = file[..^4];
            var player = new AudioStreamPlayer
            {
                Stream = AudioStreamWav.LoadFromBuffer(FileAccess.GetFileAsBytes(Dir + file)),
                MaxPolyphony = Polyphony.GetValueOrDefault(name, 2),
                Bus = Bus,
            };
            host.AddChild(player);
            _players[name] = player;
        }
    }

    /// <param name="volumeDb">0 = full volume; positional sounds are quieter.</param>
    public void Play(string name, float volumeDb = 0)
    {
        if (name == null) return;
        if (Variants.TryGetValue(name, out var v)) name = v[Random.Shared.Next(v.Length)];
        if (!_players.TryGetValue(name, out var p)) return;
        p.VolumeDb = volumeDb;
        p.Play();
    }

    /// <param name="percent">0..100; 0 mutes.</param>
    public void SetVolume(int percent)
    {
        int bus = AudioServer.GetBusIndex(Bus);
        if (bus < 0) return;
        AudioServer.SetBusMute(bus, percent <= 0);
        AudioServer.SetBusVolumeDb(bus, Audio.Db(percent));
    }
}

/// <summary>
/// MIDI music through Windows MCI, like the original's TMediaPlayer (Godot has no MIDI playback).
/// The volume is set on the MIDI output devices.
/// Elsewhere (the browser build) the songs play pre-rendered from res://assets/music/*.ogg if present.
/// </summary>
public sealed class MidiMusic
{
    const string Alias = "pmmusic";

    [DllImport("winmm.dll", CharSet = CharSet.Unicode, EntryPoint = "mciSendStringW")]
    static extern int Mci(string cmd, StringBuilder ret, int len, IntPtr hwnd);
    [DllImport("winmm.dll")] static extern uint midiOutGetNumDevs();
    [DllImport("winmm.dll")] static extern int midiOutSetVolume(IntPtr device, uint volume);

    static bool Available => OS.GetName() == "Windows";
    const string RenderedDir = "res://assets/music/";

    string _file;
    /// <summary>The song the game asked for, also while the music is switched off.</summary>
    string _wanted;
    double _pollAcc;
    AudioStreamPlayer _rendered;

    public void Init(Node host)
    {
        if (Available) return;
        _rendered = new AudioStreamPlayer();
        host.AddChild(_rendered);
    }

    void PlayRendered(string file)
    {
        _rendered.Stop();
        _file = file;
        if (file == null) return;
        var path = RenderedDir + System.IO.Path.ChangeExtension(file, ".ogg");
        if (!ResourceLoader.Exists(path)) return;
        var stream = GD.Load<AudioStreamOggVorbis>(path);
        stream.Loop = true;
        _rendered.Stream = stream;
        SetVolume(Settings.Current.MusicVolume);
        _rendered.Play();
    }

    /// <summary>Plays and loops a .mid from assets/orig/music; null stops the music.</summary>
    public void Play(string file)
    {
        _wanted = file;
        if (!Settings.Current.Music) file = null;
        if (file == _file) return;
        if (_rendered != null) { PlayRendered(file); return; }
        if (!Available) return;
        Mci("close " + Alias, null, 0, IntPtr.Zero);
        _file = file;
        if (file == null) return;
        var path = Paths.RealFile("res://assets/orig/music/" + file);
        if (path == null) { _file = null; return; }
        Mci($"open \"{path}\" type sequencer alias {Alias}", null, 0, IntPtr.Zero);
        Mci($"play {Alias} from 0", null, 0, IntPtr.Zero);
        SetVolume(Settings.Current.MusicVolume);
    }

    /// <summary>Restarts the song when it ends (the original checks Position = Length every frame).</summary>
    public void Update(double delta)
    {
        if (_file == null || !Available) return;
        _pollAcc += delta;
        if (_pollAcc < 0.5) return;
        _pollAcc = 0;
        var sb = new StringBuilder(32);
        Mci($"status {Alias} mode", sb, sb.Capacity, IntPtr.Zero);
        if (sb.ToString() == "stopped") Mci($"play {Alias} from 0", null, 0, IntPtr.Zero);
    }

    /// <param name="percent">0..100.</param>
    public void SetVolume(int percent)
    {
        if (_rendered != null)
        {
            _rendered.VolumeDb = percent <= 0 ? -80 : Audio.Db(percent);
            return;
        }
        if (!Available) return;
        uint v = (uint)(Math.Clamp(percent, 0, 100) * 0xFFFF / 100);
        uint both = v | (v << 16); // left | right
        midiOutSetVolume(new IntPtr(-1), both); // MIDI mapper
        for (uint i = 0, n = midiOutGetNumDevs(); i < n; i++) midiOutSetVolume(new IntPtr(i), both);
    }

    public void Stop()
    {
        if (Available) Mci("close " + Alias, null, 0, IntPtr.Zero);
        _rendered?.Stop();
        _file = _wanted = null;
    }

    /// <summary>Applies the music option at once: starts or stops the current song.</summary>
    public void Refresh()
    {
        var wanted = _wanted;
        Play(wanted);
    }
}
