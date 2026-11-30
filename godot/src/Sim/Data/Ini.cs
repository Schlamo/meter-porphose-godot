using System;
using System.Collections.Generic;
using System.Globalization;
using System.Text;

namespace MeterPorphose.Sim;

/// <summary>
/// Minimal INI reader matching Delphi's TIniFile behaviour (case-insensitive keys, last section wins).
/// </summary>
internal sealed class Ini
{
    Dictionary<string, Dictionary<string, string>> Sections { get; } = new(StringComparer.OrdinalIgnoreCase);

    public static Ini FromBytes(byte[] data)
    {
        // Level files are Windows-1252/Latin-1; objects.ini is UTF-8. Detect UTF-8 validity.
        string text;
        try { text = new UTF8Encoding(false, true).GetString(data); }
        catch (DecoderFallbackException) { text = Encoding.Latin1.GetString(data); }
        return FromString(text);
    }

    public static Ini FromString(string text)
    {
        var ini = new Ini();
        Dictionary<string, string> cur = null;
        foreach (var rawLine in text.Split('\n'))
        {
            var line = rawLine.TrimEnd('\r');
            var t = line.Trim();
            if (t.Length == 0 || t[0] == ';') continue;
            if (t[0] == '[' && t.EndsWith(']'))
            {
                var name = t[1..^1];
                if (!ini.Sections.TryGetValue(name, out cur))
                    ini.Sections[name] = cur = new Dictionary<string, string>(StringComparer.OrdinalIgnoreCase);
                continue;
            }
            if (cur == null) continue;
            int eq = line.IndexOf('=');
            if (eq <= 0) continue;
            var key = line[..eq].Trim();
            if (!cur.ContainsKey(key)) cur[key] = line[(eq + 1)..];
        }
        return ini;
    }

    public bool HasSection(string s) => Sections.ContainsKey(s);

    public IEnumerable<KeyValuePair<string, string>> Section(string s) =>
        Sections.TryGetValue(s, out var d) ? d : Array.Empty<KeyValuePair<string, string>>();

    public string Str(string section, string key, string def = "") =>
        Sections.TryGetValue(section, out var d) && d.TryGetValue(key, out var v) ? v : def;

    /// <summary>
    /// Like TIniFile.ReadInteger: decimal, or hex with a leading '$'; invalid → default.
    /// </summary>
    public int Int(string section, string key, int def)
    {
        var s = Str(section, key, null);
        if (s == null) return def;
        s = s.Trim();
        if (s.StartsWith("$") && int.TryParse(s[1..], NumberStyles.HexNumber, null, out var h)) return h;
        return int.TryParse(s, NumberStyles.Integer, CultureInfo.InvariantCulture, out var v) ? v : def;
    }

    public static int Hex(string s, int def = 0) =>
        int.TryParse(s.Trim(), NumberStyles.HexNumber, null, out var v) ? v : def;
}
