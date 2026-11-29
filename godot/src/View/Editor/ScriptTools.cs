using System;
using System.Collections.Generic;
using System.Globalization;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Checks PMScript lines the way <see cref="ScriptEngine"/> reads them (fixed columns, 4-digit hex values),
/// so mistakes show up in the editor instead of silently doing nothing in the game.
/// </summary>
public static class ScriptLint
{
    public readonly record struct Issue(int Line, string Text, bool Error);

    /// <summary>Commands with the minimum length the engine needs (longer names first where one prefixes another).</summary>
    static readonly (string Name, int MinLength, string Usage)[] Commands =
    {
        ("set ", 13, "set VARIABLE WERT"), ("add ", 13, "add VARIABLE WERT"), ("mul ", 13, "mul VARIABLE WERT"), ("div ", 13, "div VARIABLE WERT"),
        ("mapsolid ", 22, "mapsolid VAR X Y"), ("hit ", 6, "hit $O"), ("hurt ", 7, "hurt $O"), ("kill ", 7, "kill $O"),
        ("find ", 0x24, "find $O MINID MAXID X Y BREITE HÖHE"), ("setxd ", 9, "setxd $O Text"),
        ("message2 ", 9, "message2 Text"), ("message ", 8, "message Text"), ("sound ", 7, "sound Name"),
        ("createobject ", 0x1e, "createobject ID X Y $O"), ("changetile ", 0x18, "changetile SPALTE ZEILE TEIL"),
        ("explosion ", 0x17, "explosion X Y RADIUS"), ("casteffects2 ", 13, "casteffects2 …"), ("casteffects ", 12, "casteffects …"),
    };

    public static readonly string[] CommandNames = Commands.Select(c => c.Name.Trim()).Distinct().ToArray();
    public static readonly string[] Targets = { "do", "player", "lava" };
    public static readonly string[] Globals = { "keys", "ammo", "bomb", "star", "scor", "time", "tspd", "tjmp", "tfly", "lpos", "lspd", "lmod", "always" };
    public static readonly string[] Sounds =
    {
        "Jump", "Arg", "Arg2", "Death", "Help", "Help2", "Jeepee", "StarCollect", "HealthCollect", "PointCollect", "AmmoCollect",
        "FreezeCollect", "KeyCollect", "Morph", "Eat", "Slime", "Slime2", "Slime3", "Door", "Door2", "Stairs", "StairsRnd", "Break",
        "Break2", "Water", "Water2", "Lava", "Shshsh", "Explosion", "Turbo", "Lever", "SwordWoosh", "BlockerBreak", "Bow", "ArrowHit",
    };

    static bool IsHex(string s) => s.Length > 0 && s.All(Uri.IsHexDigit);

    /// <summary>A value: 4 hex digits (optionally signed), var0–varF, ?XXX, $Oxx or a global name.</summary>
    public static bool IsValue(string t)
    {
        if (t.Length == 5 && t[0] is '-' or '+') t = t[1..];
        if (t.Length != 4) return false;
        return IsHex(t) || IsVariable(t) || (t[0] == '?' && IsHex(t[1..]));
    }

    /// <summary>Something a value can be stored in.</summary>
    public static bool IsVariable(string t) =>
        t.Length == 4 && ((t.StartsWith("var") && Uri.IsHexDigit(t[3])) || Globals.Contains(t) || (t[0] == '$' && (t[1] == 'P' || Uri.IsHexDigit(t[1]))));

    public static List<Issue> Check(string text, string target)
    {
        var issues = new List<Issue>();
        var lines = text.Replace("\r", "").Split('\n');
        bool any = false;
        for (int i = 0; i < lines.Length; i++)
        {
            var line = lines[i].Trim();
            if (line.Length == 0) continue;
            CheckLine(line, i, target, !any, issues);
            any = true;
        }
        return issues;
    }

    static void CheckLine(string line, int n, string target, bool first, List<Issue> issues)
    {
        void Error(string s) => issues.Add(new Issue(n, s, true));
        void Warn(string s) => issues.Add(new Issue(n, s, false));
        string cmd;
        if (line[0] == '_')
        {
            if (first) Warn("„_“ hängt an die vorige Anweisung an – hier gibt es keine.");
            cmd = line[1..];
        }
        else
        {
            int open = line.IndexOf('(');
            if (open < 0) { Error("Erwartet: ziel(bedingung):befehl, z. B. " + target + "(always):message Hallo"); return; }
            var t = line[..open];
            if (!Targets.Contains(t)) { Error($"Unbekanntes Ziel „{t}“ (do, player oder lava)."); return; }
            if (target == "do" && t != "do") Warn($"Hier läuft nur do(…); „{t}“ gilt für Zeilenskripte.");
            if (target != "do" && t == "do") Warn("In Zeilenskripten laufen nur player(…) und lava(…).");
            int close = line.IndexOf(')', open);
            if (close < 0) { Error("Die Klammer ) fehlt."); return; }
            var conds = line[(open + 1)..close];
            if (conds != "always")
            {
                if ((conds.Length + 1) % 10 != 0) Error("Bedingungen sind je 9 Zeichen lang (AAAA=BBBB), mehrere mit & verbunden.");
                else
                    for (int k = 0; k * 10 < conds.Length; k++)
                    {
                        var c = conds.Substring(k * 10, 9);
                        if (k > 0 && conds[k * 10 - 1] != '&') Error("Mehrere Bedingungen werden mit & verbunden.");
                        if ("=!<>{}\"'".IndexOf(c[4]) < 0) Error($"Unbekannter Vergleich „{c[4]}“ in „{c}“ (= ! < > {{ }} \" ').");
                        if (!IsValue(c[..4])) Warn($"„{c[..4]}“ ist kein Wert (4 Hex-Ziffern oder Variable).");
                        if (!IsValue(c[5..])) Warn($"„{c[5..]}“ ist kein Wert (4 Hex-Ziffern oder Variable).");
                    }
            }
            if (close + 1 >= line.Length || line[close + 1] != ':') { Error("Nach der Bedingung folgt ein Doppelpunkt: …):befehl"); return; }
            cmd = line[(close + 2)..];
        }
        if (cmd.Length == 0) { Error("Der Befehl fehlt."); return; }
        var known = Commands.FirstOrDefault(c => cmd.StartsWith(c.Name, StringComparison.Ordinal));
        if (known.Name == null)
        {
            var word = cmd.Split(' ')[0];
            Error($"Unbekannter Befehl „{word}“.");
            return;
        }
        if (cmd.Length < known.MinLength) Error($"Zu kurz für {known.Name.Trim()}: {known.Usage} (Werte vierstellig hexadezimal).");
        switch (known.Name)
        {
            case "set " or "add " or "mul " or "div " when cmd.Length >= 13:
                if (!IsVariable(cmd.Substring(4, 4))) Warn($"„{cmd.Substring(4, 4)}“ ist keine Variable.");
                if (!IsValue(cmd[9..].Trim())) Warn($"„{cmd[9..].Trim()}“ ist kein Wert (z. B. 0010 oder -0010).");
                break;
            case "sound ":
                var s = cmd[6..].Trim();
                if (!Sounds.Contains(s)) Warn($"Unbekannter Sound „{s}“.");
                break;
        }
    }

    /// <summary>Syntax colours for the script editor.</summary>
    public static CodeHighlighter Highlighter()
    {
        var h = new CodeHighlighter
        {
            NumberColor = Color.FromHtml("#9fd3ff"),
            SymbolColor = Neon.Muted,
            FunctionColor = Neon.Glow,
            MemberVariableColor = Neon.Cream,
        };
        foreach (var t in Targets) h.AddKeywordColor(t, Neon.Gold);
        foreach (var c in CommandNames) h.AddKeywordColor(c, Neon.Glow);
        foreach (var g in Globals) h.AddKeywordColor(g, Color.FromHtml("#9fd3ff"));
        for (int i = 0; i < 16; i++) h.AddKeywordColor("var" + i.ToString("x"), Color.FromHtml("#9fd3ff"));
        for (int i = 10; i < 16; i++) h.AddKeywordColor("var" + i.ToString("X"), Color.FromHtml("#9fd3ff"));
        h.AddColorRegion("$", " ", Color.FromHtml("#c9a0ff"), lineOnly: true);
        return h;
    }
}

public partial class EditorView
{
    /// <summary>
    /// Script editor: statements one per line (joined with "\" for the file), the target
    /// (<paramref name="target"/>: do, or player/lava for rows) is part of each statement.
    /// Highlighting, checks as you type and the command reference beside it.
    /// </summary>
    void ScriptDialog(string title, string prompt, string script, string note, string target, Action<string> done)
    {
        var root = new HBoxContainer { CustomMinimumSize = new Vector2(880, 440) };
        root.AddThemeConstantOverride("separation", 12);
        var left = new VBoxContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill, SizeFlagsStretchRatio = 1.4f };
        left.AddThemeConstantOverride("separation", 6);
        root.AddChild(left);
        left.AddChild(Text(prompt, Neon.Cream));
        if (note != null) left.AddChild(Hint(note));
        var edit = new CodeEdit
        {
            Text = script.Replace("\\", "\n"),
            SizeFlagsVertical = SizeFlags.ExpandFill,
            GuttersDrawLineNumbers = true,
            PlaceholderText = target + "(always):message Hallo Welt!",
            SyntaxHighlighter = ScriptLint.Highlighter(),
            CodeCompletionEnabled = false,
            ScrollFitContentHeight = false,
        };
        left.AddChild(edit);
        var issues = new RichTextLabel { FitContent = true, BbcodeEnabled = true, CustomMinimumSize = new Vector2(0, 22), ScrollActive = false };
        issues.AddThemeFontSizeOverride("normal_font_size", EditorTheme.SmallSize);
        left.AddChild(issues);
        left.AddChild(Hint($"Eine Anweisung pro Zeile: {target}(bedingung):befehl parameter. Eine Zeile mit _ am Anfang läuft nur, wenn die vorige Bedingung zutraf."));

        void Lint()
        {
            for (int i = 0; i < edit.GetLineCount(); i++) edit.SetLineBackgroundColor(i, new Color(0, 0, 0, 0));
            var found = ScriptLint.Check(edit.Text, target);
            foreach (var g in found.GroupBy(f => f.Line))
                edit.SetLineBackgroundColor(g.Key, g.Any(f => f.Error) ? new Color(0.8f, 0.1f, 0.05f, 0.28f) : new Color(0.9f, 0.6f, 0.1f, 0.18f));
            if (found.Count == 0) { issues.Text = "[color=#7fd17f]Keine Fehler gefunden.[/color]"; return; }
            issues.Text = string.Join("\n", found.Take(6).Select(f =>
                $"[color={(f.Error ? "#ff7a5c" : "#ffd23c")}]Zeile {f.Line + 1}:[/color] {f.Text.Replace("[", "[lb]")}"))
                + (found.Count > 6 ? $"\n… und {found.Count - 6} weitere" : "");
        }
        edit.TextChanged += Lint;
        Lint();

        var reference = new ScrollContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill, HorizontalScrollMode = ScrollContainer.ScrollMode.Disabled };
        var refText = new Label { Text = EditorHelp.Script, AutowrapMode = TextServer.AutowrapMode.WordSmart, SizeFlagsHorizontal = SizeFlags.ExpandFill };
        refText.AddThemeFontSizeOverride("font_size", EditorTheme.SmallSize);
        refText.AddThemeColorOverride("font_color", Neon.Hint);
        reference.AddChild(refText);
        var right = new VBoxContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        right.AddChild(Section(new Label { Text = "PMSCRIPT-REFERENZ" }));
        reference.SizeFlagsVertical = SizeFlags.ExpandFill;
        right.AddChild(reference);
        root.AddChild(right);

        var dlg = Dialog(title, root, "Übernehmen");
        dlg.Confirmed += () =>
        {
            var lines = edit.Text.Replace("\r", "").Split('\n').Select(l => l.Trim()).Where(l => l.Length > 0);
            done(string.Join("\\", lines));
        };
        dlg.PopupCentered();
        edit.GrabFocus();
    }
}
