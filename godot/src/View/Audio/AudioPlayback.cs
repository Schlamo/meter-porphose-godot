using System;
using System.Collections.Generic;
using Godot;

namespace MeterPorphose.View;

/// <summary>
/// Entry point for all audio: sound effects and music, following the volume settings.
/// </summary>
internal static class Audio
{
    public static SoundBoard Sounds { get; } = new();
    public static Music Music { get; } = new();

    public static void Init(Node host)
    {
        Sounds.Load(host);
        Music.Init(host);
        Settings.Current.VolumeChanged += ApplyVolumes;
        ApplyVolumes();
    }

    public static void Play(string sound) => Sounds.Play(sound);
    public static void Play(string sound, float volumeDb) => Sounds.Play(sound, volumeDb);

    /// <summary>
    /// Volume slider (0..100) to decibels; squared, so the lower half of the slider stays usable.
    /// </summary>
    public static float Db(int percent) => Mathf.LinearToDb(MathF.Pow(Math.Clamp(percent, 1, 100) / 100f, 2));

    static void ApplyVolumes()
    {
        Sounds.SetVolume(Settings.Current.SoundVolume);
        Music.SetVolume(Settings.Current.MusicVolume);
    }
}

/// <summary>
/// Original sounds (Ritter.pms and the menu's Woosh/Wooshback) on the master bus.
/// </summary>
internal sealed class SoundBoard
{
    // MaxPlayingCount from the original wave collection
    static Dictionary<string, int> Polyphony { get; } = new()
    {
        ["Door"] = 1, ["Door2"] = 1, ["Stairs"] = 1, ["StairsRnd"] = 3, ["Break"] = 1, ["Break2"] = 1,
        ["Water"] = 1, ["Water2"] = 1, ["Lava"] = 1, ["Lever"] = 1, ["BlockerBreak"] = 1, ["Bow"] = 3,
        ["ArrowHit"] = 3, ["Woosh"] = 1, ["Wooshback"] = 1,
    };
    // sounds the original picks randomly between
    static Dictionary<string, string[]> Variants { get; } = new()
    {
        ["Door"] = ["Door", "Door2"],
        ["Arg"] = ["Arg", "Arg2"],
        ["Water"] = ["Water", "Water2"],
    };
    const string Dir = "res://assets/orig/sfx/";

    Dictionary<string, AudioStreamPlayer> Players { get; } = [];
    // Own bus, so the effects volume leaves the (browser) music alone.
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
            Players[name] = player;
        }
    }

    /// <param name="volumeDb">0 = full volume; positional sounds are quieter.</param>
    public void Play(string name, float volumeDb = 0)
    {
        if (name == null) return;
        if (Variants.TryGetValue(name, out var v)) name = v[Random.Shared.Next(v.Length)];
        if (!Players.TryGetValue(name, out var p)) return;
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
/// The two songs, pre-rendered from the original MIDI files to res://assets/music/*.ogg, looped.
/// </summary>
internal sealed class Music
{
    const string Dir = "res://assets/music/";

    string File { get; set; }
    // The song the game asked for, also while the music is switched off.
    string Wanted { get; set; }
    AudioStreamPlayer Player { get; } = new();

    public void Init(Node host) => host.AddChild(Player);

    /// <summary>
    /// Plays and loops a song ("Menu", "Ritter"); null stops the music.
    /// </summary>
    public void Play(string song)
    {
        Wanted = song;
        if (!Settings.Current.Music) song = null;
        if (song == File) return;
        Player.Stop();
        File = song;
        var path = Dir + song + ".ogg";
        if (song == null || !ResourceLoader.Exists(path)) return;
        var stream = GD.Load<AudioStreamOggVorbis>(path);
        stream.Loop = true;
        Player.Stream = stream;
        SetVolume(Settings.Current.MusicVolume);
        Player.Play();
    }

    /// <summary>
    /// Sets the music volume.
    /// </summary>
    /// <param name="percent">0..100.</param>
    public void SetVolume(int percent) => Player.VolumeDb = percent <= 0 ? -80 : Audio.Db(percent);

    /// <summary>
    /// Stops the music and forgets the song.
    /// </summary>
    public void Stop()
    {
        Player.Stop();
        File = Wanted = null;
    }

    /// <summary>
    /// Applies the music option at once: starts or stops the current song.
    /// </summary>
    public void Refresh() => Play(Wanted);
}
