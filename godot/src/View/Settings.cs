using System;
using System.Collections.Generic;
using System.Text;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// Options and hiscores, stored like the original PeterM.ini ([Options], [Hiscore]) in user://.
/// </summary>
internal sealed class Settings
{
    const string FilePath = "user://PeterM.ini";

    public static Settings Current { get; } = Load();

    // Original options (same keys and defaults as PeterM.exe)
    public bool ShowStatus { get; set; }
    public bool ShowTexts { get; set; } = true;
    /// <summary>
    /// Option EFFEKTE: 0 the original effects, 1 with blood and screams, 2 also the port's extra effects
    /// (weather, bubbles, screen shake, heat shimmer). The particle amount is always the original 100 %.
    /// </summary>
    public int EffectLevel { get; set; }
    /// <summary>
    /// Blood and screams (the original's option).
    /// </summary>
    public bool Blood => EffectLevel >= 1;
    /// <summary>
    /// Effects the original did not have.
    /// </summary>
    public bool ExtendedEffects => EffectLevel >= 2;
    public bool OldJumping { get; set; }
    public bool IHateFuchsia { get; set; }

    // Port additions
    /// <summary>
    /// Space jumps and the left mouse button attacks / pulls levers (instead of Up and Space).
    /// </summary>
    public bool ModernControls { get; set; }
    /// <summary>
    /// Ghost run while playing a level (<see cref="GhostKind"/>): 0 off (default), 1 fastest won run, 2 most points.
    /// </summary>
    public int Ghost { get; set; }

    /// <summary>
    /// 0..100.
    /// </summary>
    public int MusicVolume { get; set; } = 80;
    /// <summary>
    /// 0..100.
    /// </summary>
    public int SoundVolume { get; set; } = 60;
    /// <summary>
    /// Locale of all texts ("de" or "en"); the system language until the player picks one.
    /// </summary>
    public string Locale { get; set; } = Localization.SystemLocale;

    /// <summary>
    /// Raised after a volume changed, so the audio can follow immediately.
    /// </summary>
    public event Action VolumeChanged;

    Dictionary<string, int> Hiscores { get; } = new(StringComparer.OrdinalIgnoreCase);

    static Settings Load()
    {
        var s = new Settings();
        if (!FileAccess.FileExists(FilePath)) return s;
        var ini = Ini.FromBytes(FileAccess.GetFileAsBytes(FilePath));
        bool Flag(string key, bool def) => ini.Int("Options", key, def ? 1 : 0) != 0;
        s.ShowStatus = Flag("ShowStatus", s.ShowStatus);
        s.ShowTexts = Flag("ShowTexts", s.ShowTexts);
        // older settings only had the blood switch
        s.EffectLevel = Math.Clamp(ini.Int("Options", "EffectLevel", Flag("Blood", false) ? 1 : 0), 0, 2);
        s.OldJumping = Flag("OldJumping", s.OldJumping);
        s.IHateFuchsia = Flag("IHateFuchsia", s.IHateFuchsia);
        s.ModernControls = Flag("ModernControls", s.ModernControls);
        s.Ghost = Math.Clamp(ini.Int("Options", "Ghost", s.Ghost), 0, 2);
        // Port versions before 2 saved OldJumping=1 by mistake while the option had no effect: reset once.
        if (ini.Int("Options", "Version", 1) < 2) s.OldJumping = false;
        s.MusicVolume = Math.Clamp(ini.Int("Options", "MusicVolume", s.MusicVolume), 0, 100);
        // the former music switch: switched off becomes volume 0
        if (!Flag("Music", true)) s.MusicVolume = 0;
        s.SoundVolume = Math.Clamp(ini.Int("Options", "SoundVolume", s.SoundVolume), 0, 100);
        var language = ini.Str("Options", "Language", "");
        if (language is "de" or "en") s.Locale = language;
        foreach (var (k, v) in ini.Section("Hiscore"))
            if (int.TryParse(v.Trim(), out int n)) s.Hiscores[k] = n;
        return s;
    }

    public void Save()
    {
        static int B(bool b) => b ? 1 : 0;
        var sb = new StringBuilder("[Options]\n");
        sb.Append($"ShowStatus={B(ShowStatus)}\nShowTexts={B(ShowTexts)}\nEffectLevel={EffectLevel}\n");
        sb.Append($"OldJumping={B(OldJumping)}\nIHateFuchsia={B(IHateFuchsia)}\n");
        sb.Append($"ModernControls={B(ModernControls)}\nGhost={Ghost}\nLanguage={Locale}\n");
        sb.Append($"MusicVolume={MusicVolume}\nSoundVolume={SoundVolume}\nVersion=2\n\n[Hiscore]\n");
        foreach (var (k, v) in Hiscores) sb.Append($"{k}={v}\n");
        using var f = FileAccess.Open(FilePath, FileAccess.ModeFlags.Write);
        f?.StoreString(sb.ToString());
    }

    public void SetVolumes(int music, int sound)
    {
        MusicVolume = Math.Clamp(music, 0, 100);
        SoundVolume = Math.Clamp(sound, 0, 100);
        VolumeChanged?.Invoke();
    }

    /// <summary>
    /// −1 = level not finished yet.
    /// </summary>
    public int Hiscore(string levelFile) => Hiscores.TryGetValue(levelFile, out int v) ? v : -1;

    public bool SubmitScore(string levelFile, int score)
    {
        if (score <= Hiscore(levelFile)) return false;
        Hiscores[levelFile] = score;
        Save();
        return true;
    }
}
