using System.Collections.Generic;
using System.Text;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>Options and hiscores, stored like the original PeterM.ini ([Options], [Hiscore]) in user://.</summary>
public static class Settings
{
    const string Path = "user://PeterM.ini";

    public static int Music = 1, ShowStatus, ShowTexts = 1, Effects = 100, Quality = 1, Blood, OldJumping = 1, IHateFuchsia;
    static readonly Dictionary<string, int> Hiscores = new(System.StringComparer.OrdinalIgnoreCase);

    public static void Load()
    {
        if (!FileAccess.FileExists(Path)) return;
        var ini = Ini.FromBytes(FileAccess.GetFileAsBytes(Path));
        Music = ini.Int("Options", "Music", Music);
        ShowStatus = ini.Int("Options", "ShowStatus", ShowStatus);
        ShowTexts = ini.Int("Options", "ShowTexts", ShowTexts);
        Effects = ini.Int("Options", "Effects", Effects);
        Quality = ini.Int("Options", "Quality", Quality);
        Blood = ini.Int("Options", "Blood", Blood);
        OldJumping = ini.Int("Options", "OldJumping", OldJumping);
        IHateFuchsia = ini.Int("Options", "IHateFuchsia", IHateFuchsia);
        foreach (var (k, v) in ini.Section("Hiscore"))
            if (int.TryParse(v.Trim(), out int n)) Hiscores[k] = n;
    }

    public static void Save()
    {
        var sb = new StringBuilder("[Options]\n");
        sb.Append($"Music={Music}\nShowStatus={ShowStatus}\nShowTexts={ShowTexts}\nEffects={Effects}\nQuality={Quality}\n");
        sb.Append($"Blood={Blood}\nOldJumping={OldJumping}\nIHateFuchsia={IHateFuchsia}\n\n[Hiscore]\n");
        foreach (var (k, v) in Hiscores) sb.Append($"{k}={v}\n");
        using var f = FileAccess.Open(Path, FileAccess.ModeFlags.Write);
        f?.StoreString(sb.ToString());
    }

    /// <summary>-1 = level not finished yet.</summary>
    public static int Hiscore(string levelFile) => Hiscores.TryGetValue(levelFile, out int v) ? v : -1;

    public static bool SubmitScore(string levelFile, int score)
    {
        if (score <= Hiscore(levelFile)) return false;
        Hiscores[levelFile] = score;
        Save();
        return true;
    }
}
