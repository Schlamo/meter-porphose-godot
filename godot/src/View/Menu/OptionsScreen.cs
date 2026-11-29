using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>One setting row in the options menu: label, value with arrows, help text.</summary>
public abstract class OptionRow(string label, params string[] help)
{
    public string Label { get; } = label;
    public string[] Help { get; } = help;

    public abstract string ValueText { get; }
    /// <summary>Left / right arrow (−1 / +1).</summary>
    public abstract void Step(int dir);
    /// <summary>Mouse click: on/off rows flip, other rows step (left click +1, right click −1).</summary>
    public virtual void Click(int dir) => Step(dir);
}

/// <summary>An on/off setting: right arrow = "on" text, left arrow = "off" text.</summary>
public sealed class ToggleOption(string label, Func<bool> get, Action<bool> set,
    string onText = "EIN", string offText = "AUS", params string[] help) : OptionRow(label, help)
{
    public override string ValueText => get() ? onText : offText;
    public override void Step(int dir) => set(dir > 0);
    public override void Click(int dir) => set(!get());
}

/// <summary>Graphics quality: bad / standard / very good; a click cycles through.</summary>
public sealed class QualityOption(params string[] help) : OptionRow("GRAFIKQUALITÄT", help)
{
    static readonly string[] Names = { "SCHLECHT", "STANDARD", "SEHR GUT" };
    static Settings S => Settings.Current;

    public override string ValueText => Names[Math.Clamp(S.Quality, 0, 2)];
    public override void Step(int dir) => S.Quality = Math.Clamp(S.Quality + dir, 0, 2);
    public override void Click(int dir) => S.Quality = (S.Quality + dir + 3) % 3;
}

/// <summary>Effects percentage 0..250 in steps of 5.</summary>
public sealed class EffectsOption(params string[] help) : OptionRow("EFFEKTE", help)
{
    static Settings S => Settings.Current;

    public override string ValueText => S.Effects + " %";
    public override void Step(int dir) => S.Effects = Math.Clamp(S.Effects + 5 * dir, 0, 250);
}

/// <summary>States 5 and 6: the two option pages.</summary>
public sealed class OptionsScreen(int page = 0) : MenuScreen
{
    const int RowX = 40, RowW = 560, RowTop = 84, RowH = 66, RowGap = 6, TabY = 376, TabW = 120, TabH = 34;

    static Settings S => Settings.Current;

    static readonly OptionRow[][] Pages =
    {
        new OptionRow[]
        {
            new ToggleOption("MUSIK", () => S.Music, v => S.Music = v, help: new[] {
                "Schaltet die Musik ein oder aus." }),
            new ToggleOption("BLUT UND SCHREIE", () => S.Blood, v => S.Blood = v, help: new[] {
                "Schaltet Blut an und aus. Viele finden, dass es nicht zum Spiel",
                "passt. Aber manche können ja gar nicht ohne leben..." }),
            new ToggleOption("POSITIONSANZEIGE", () => S.ShowStatus, v => S.ShowStatus = v, help: new[] {
                "Zeigt im Spiel eine Leiste zur besseren Orientierung." }),
            new ToggleOption("STEUERUNG", () => S.ModernControls, v => S.ModernControls = v, "LEERTASTE + MAUS", "KLASSISCH",
                "Klassisch: Pfeil hoch springt, Leertaste greift an bzw. zieht Hebel.",
                "Leertaste + Maus: Leertaste springt, links greift an, rechts benutzt."),
        },
        new OptionRow[]
        {
            new QualityOption(
                "Ändert die Grafikqualität. Bei 'schlecht' fehlen ein paar Effekte,",
                "bei 'sehr gut' kommen ein paar neue (übertriebene) hinzu."),
            new EffectsOption("Gibt an, wieviel Prozent der Standardeffekte erzeugt werden."),
            new ToggleOption("SPRUNGSYSTEM", () => !S.OldJumping, v => S.OldJumping = !v, "NEU", "ALT",
                "Wer Probleme mit der alten Sprungsteuerung hat, kann versuchen, ob",
                "er mit der neuen besser spielen kann."),
            new ToggleOption("TEXTE", () => S.ShowTexts, v => S.ShowTexts = v, help: new[] {
                "Schaltet Texte bei eingesammelten Objekten ein oder aus." }),
        },
    };

    int _page = page;
    /// <summary>0..3 = option rows, 4 = page tabs.</summary>
    int _selected;
    const int PageLine = 4;
    /// <summary>Tab under the mouse (−1: none); keyboard focus on the tabs highlights the current page.</summary>
    int _hoverTab = -1;

    OptionRow[] Rows => Pages[_page];

    static Rect2 RowRect(int i) => new(RowX, RowTop + i * (RowH + RowGap), RowW, RowH);
    static Rect2 TabRect(int page) => new(Drawing.ScreenW / 2 - TabW - 8 + page * (TabW + 16), TabY, TabW, TabH);

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.62f);
        Neon.GlowText(c, "OPTIONEN", 0, Drawing.ScreenW, 30, 34, shadow: 3);

        for (int i = 0; i < Rows.Length; i++)
        {
            var row = Rows[i];
            var r = RowRect(i);
            bool sel = _selected == i;
            if (sel)
            {
                Neon.Halo(c, r, 0.35f);
                c.DrawRect(r, Neon.Cream);
                Neon.Outline(c, r, Neon.Ink, 3);
                if (Neon.BlinkOn) Neon.Arrow(c, r.Position.X - 20, r.Position.Y + 18, 7, right: true, Neon.Glow);
            }
            else Neon.PanelBox(c, r);
            var main = sel ? Neon.Ink : Neon.Text;
            var sub = sel ? new Color(Neon.Ink, 0.8f) : Neon.Hint;
            Neon.Draw(c, Neon.Label, row.Label, r.Position.X + 14, r.Position.Y + 7, 13, main, RowW / 2f - 20);
            Neon.Stepper(c, row.ValueText, r.End.X - 14, r.Position.Y + 17, sel ? Neon.Ink : Neon.Gold);
            for (int h = 0; h < row.Help.Length; h++)
                Neon.Draw(c, Neon.Body, row.Help[h], r.Position.X + 14, r.Position.Y + 30 + h * 16, 12, sub, RowW - 28);
        }

        for (int p = 0; p < 2; p++)
        {
            int focused = _hoverTab >= 0 ? _hoverTab : _page;
            Neon.Button(c, TabRect(p), "SEITE " + (p + 1), selected: _selected == PageLine && p == focused, dim: _page != p);
        }
        if (_selected != PageLine)
        {
            // mark the current page even when the tabs are not focused
            var t = TabRect(_page);
            c.DrawRect(new Rect2(t.Position.X, t.End.Y + 4, t.Size.X, 3), Neon.Glow);
        }

        Neon.Footer(c, "OBEN/UNTEN WÄHLEN · LINKS/RECHTS ÄNDERN · ESC ZURÜCK", 430);
        Neon.LavaStripe(c);
    }

    public override void OnKey(Key key, bool echo)
    {
        _hoverTab = -1;
        switch (key)
        {
            case Key.Up when _selected > 0: _selected--; break;
            case Key.Down when _selected < PageLine: _selected++; break;
            case Key.Left or Key.Right: Step(key == Key.Right ? 1 : -1); break;
        }
    }

    void Step(int dir)
    {
        if (_selected == PageLine) _page = dir > 0 ? 1 : 0;
        else Rows[_selected].Step(dir);
    }

    protected override void Back()
    {
        S.Save();
        Audio.Music.Play("Menu.mid"); // the music option takes effect when leaving the options
        base.Back();
    }

    int? RowAt(Vector2 p)
    {
        for (int i = 0; i < Rows.Length; i++)
            if (RowRect(i).HasPoint(p)) return i;
        return TabRect(0).HasPoint(p) || TabRect(1).HasPoint(p) ? PageLine : null;
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        _hoverTab = TabRect(0).HasPoint(pos) ? 0 : TabRect(1).HasPoint(pos) ? 1 : -1;
        if (RowAt(pos) is { } i) _selected = i;
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (RowAt(pos) is not { } i)
        {
            if (button == MouseButton.Right) Back();
            return;
        }
        _selected = i;
        if (i == PageLine)
        {
            if (button == MouseButton.Left) _page = TabRect(1).HasPoint(pos) ? 1 : 0;
            return;
        }
        switch (button)
        {
            case MouseButton.Left: Rows[i].Click(1); break;
            case MouseButton.Right: Rows[i].Click(-1); break;
            case MouseButton.WheelUp: Rows[i].Step(1); break;
            case MouseButton.WheelDown: Rows[i].Step(-1); break;
        }
    }
}
