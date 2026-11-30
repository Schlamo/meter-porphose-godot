using System.Collections.Generic;
using System.IO;
using System.Linq;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// Level list entry as read by the original's level browser (main.c FUN_0046df.., FUN_0046e10c).
/// </summary>
internal sealed class LevelInfo
{
    public string Path { get; set; }
    public string File { get; set; }
    public string Title { get; set; }
    public string Skill { get; set; }
    public string Desc { get; set; }
    public string Theme { get; set; }
    public string Author { get; set; }
    public int StarsGoal { get; set; }
    public string Hostages { get; set; } // null = none; one hostage → its name, else "N Gefangene"

    public static LevelInfo Read(string path)
    {
        var ini = Ini.FromBytes(Paths.ReadBytes(path));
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
        else if (names.Count > 1) li.Hostages = string.Format(Tr("{0} Gefangene"), names.Count);
        return li;
    }

    public string Goal => (StarsGoal, Hostages) switch
    {
        (0, null) => Tr("Ziel: Durchkommen"),
        (0, _) => string.Format(Tr("Ziel: {0} retten"), Hostages),
        (_, null) => string.Format(Tr("Ziel: {0} Sterne einsammeln"), StarsGoal),
        _ => string.Format(Tr("Ziel: {0} Sterne einsammeln und {1} retten"), StarsGoal, Hostages),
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
            foreach (var f in Paths.PmlFiles(d))
                try { list.Add(Read(f)); } catch (IOException) { }
        }
        return list.OrderBy(l => l.Title != "Gemütlicher Aufstieg").ThenBy(l => l.Title, TitleOrder()).ToList();
    }

    // German, case-insensitive; without culture data (invariant globalization in the browser) umlauts are folded.
    static IComparer<string> TitleOrder()
    {
        try { return System.StringComparer.Create(new System.Globalization.CultureInfo("de-DE"), ignoreCase: true); }
        catch (System.Globalization.CultureNotFoundException) { return new FoldedComparer(); }
    }

    sealed class FoldedComparer : System.Collections.Generic.IComparer<string>
    {
        static string Fold(string s) => s.ToLowerInvariant().Replace("ä", "a").Replace("ö", "o").Replace("ü", "u").Replace("ß", "ss");
        public int Compare(string a, string b) => string.CompareOrdinal(Fold(a), Fold(b));
    }
}
