using System.Collections.Generic;
using System.IO;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>Level list entry as read by the original's level browser (main.c FUN_0046df.., FUN_0046e10c).</summary>
public sealed class LevelInfo
{
    public string Path, File, Title, Skill, Desc, Theme, Author;
    public int StarsGoal;
    public string Hostages; // null = none; one hostage → its name, else "N Gefangene"

    public static LevelInfo Read(string path)
    {
        var ini = Ini.FromBytes(System.IO.File.ReadAllBytes(path));
        var li = new LevelInfo
        {
            Path = path,
            File = System.IO.Path.GetFileName(path),
            Title = ini.Str("Info", "Title", "Unbenannte Karte"),
            Skill = ini.Str("Info", "Skill", ""),
            Desc = ini.Str("Info", "Desc", ""),
            Theme = ini.Str("Info", "Theme", "Ritter"),
            Author = ini.Str("Info", "Author", "Anonym, email@adresse"),
            StarsGoal = ini.Int("Map", "StarsGoal", 100),
        };
        var names = new List<string>();
        for (int i = 0; ; i++)
        {
            var s = ini.Str("Objects", i.ToString(), null);
            if (s == null) break;
            var p = s.Split('|');
            if (p.Length < 1 || Ini.Hex(p[0]) != 0x2C) continue;
            var extra = ini.Str("Objects", i + "Y", "0|Carolin");
            int bar = extra.IndexOf('|');
            names.Add(bar >= 0 && bar + 1 < extra.Length ? extra[(bar + 1)..] : "Carolin");
        }
        if (names.Count == 1) li.Hostages = names[0];
        else if (names.Count > 1) li.Hostages = names.Count + " Gefangene";
        return li;
    }

    public string Goal => (StarsGoal, Hostages) switch
    {
        (0, null) => "Ziel: Durchkommen",
        (0, _) => "Ziel: " + Hostages + " retten",
        (_, null) => "Ziel: " + StarsGoal + " Sterne einsammeln",
        _ => "Ziel: " + StarsGoal + " Sterne einsammeln und " + Hostages + " retten",
    };

    /// <summary>
    /// All .pml files from the given folders in the original's order (comparator 0x47caa4):
    /// "Gemütlicher Aufstieg" first, the rest by title (AnsiCompareText, case-insensitive).
    /// </summary>
    public static List<LevelInfo> Scan(IEnumerable<string> dirs)
    {
        var list = new List<LevelInfo>();
        foreach (var d in dirs)
        {
            if (!Directory.Exists(d)) continue;
            foreach (var f in Directory.GetFiles(d, "*.pml"))
                try { list.Add(Read(f)); } catch (IOException) { }
        }
        var cmp = System.StringComparer.Create(new System.Globalization.CultureInfo("de-DE"), ignoreCase: true);
        return list.OrderBy(l => l.Title != "Gemütlicher Aufstieg").ThenBy(l => l.Title, cmp).ToList();
    }
}
