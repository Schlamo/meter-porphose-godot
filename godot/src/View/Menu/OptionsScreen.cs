using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>One setting row in the options menu: label line, value at the right, help lines below.</summary>
public abstract class OptionRow(string label, int y, params string[] help)
{
    public string Label { get; } = label;
    /// <summary>Screen row of the label; the help text follows in 20 px steps.</summary>
    public int Y { get; } = y;
    public string[] Help { get; } = help;

    public abstract string ValueText { get; }
    /// <summary>Left / right arrow (−1 / +1).</summary>
    public abstract void Step(int dir);
    /// <summary>Mouse click: on/off rows flip, other rows step (left click +1, right click −1).</summary>
    public virtual void Click(int dir) => Step(dir);

    public virtual void DrawValue(CanvasItem c) => c.Text(ValueText, 0x23f, Y);
}

/// <summary>An on/off setting: right arrow = "on" text, left arrow = "off" text.</summary>
public sealed class ToggleOption(string label, int y, Func<bool> get, Action<bool> set,
    string onText = "<ein>", string offText = "<aus>", params string[] help) : OptionRow(label, y, help)
{
    public override string ValueText => get() ? onText : offText;
    public override void Step(int dir) => set(dir > 0);
    public override void Click(int dir) => set(!get());
}

/// <summary>Graphics quality: bad / standard / very good; a click cycles through.</summary>
public sealed class QualityOption(int y, params string[] help) : OptionRow("Grafikqualität", y, help)
{
    static readonly string[] Names = { "<schlecht>", "<standard>", "<sehr gut>" };
    static Settings S => Settings.Current;

    public override string ValueText => Names[Math.Clamp(S.Quality, 0, 2)];
    public override void Step(int dir) => S.Quality = Math.Clamp(S.Quality + dir, 0, 2);
    public override void Click(int dir) => S.Quality = (S.Quality + dir + 3) % 3;
    public override void DrawValue(CanvasItem c) => c.Text(ValueText, 0x212, Y);
}

/// <summary>Effects percentage 0..250 in steps of 5, right-aligned.</summary>
public sealed class EffectsOption(int y, params string[] help) : OptionRow("Effekte", y, help)
{
    static Settings S => Settings.Current;

    public override string ValueText => "<" + S.Effects + "%>";
    public override void Step(int dir) => S.Effects = Math.Clamp(S.Effects + 5 * dir, 0, 250);
    public override void DrawValue(CanvasItem c) => c.TextRight(ValueText, 0x26c, Y);
}

/// <summary>States 5 and 6: the two option pages.</summary>
public sealed class OptionsScreen(int page = 0) : MenuScreen
{
    const int PageLineY = 0x154, Page1X = 0xdc, Page2X = 0x151, PageLinkW = 0x53, RowH = 0x28;

    static Settings S => Settings.Current;

    static readonly OptionRow[][] Pages =
    {
        new OptionRow[]
        {
            new ToggleOption("Musik", 0x3c, () => S.Music, v => S.Music = v, help: new[] {
                "Schaltet die Musik ein oder aus. (Benötigt Peter-Neustart.)" }),
            new ToggleOption("Blut und Schreie", 0x78, () => S.Blood, v => S.Blood = v, help: new[] {
                "Schaltet Blut an und aus. Viele finden, dass es nicht zum Spiel",
                "passt. Aber manche können ja gar nicht ohne leben..." }),
            new ToggleOption("Positionsanzeige im Spiel", 200, () => S.ShowStatus, v => S.ShowStatus = v, help: new[] {
                "Blendet im Spiel links eine Leiste zur besseren Orientierung ein." }),
            new ToggleOption("Behebung des Rosa-Ränder-Problems", 0x104, () => S.IHateFuchsia, v => S.IHateFuchsia = v, help: new[] {
                "Einschalten, wenn Grafiken in Hilfe oder Editor rosa Ränder haben." }),
        },
        new OptionRow[]
        {
            new QualityOption(0x3c,
                "Ändert die Grafikqualität. Bei 'schlecht' fehlen ein paar Effekte,",
                "bei 'sehr gut' kommen ein paar neue (übertriebene) hinzu."),
            new EffectsOption(0x8c, "Gibt an, wieviel Prozent der Standardeffekte erzeugt werden."),
            new ToggleOption("Sprungsystem", 200, () => !S.OldJumping, v => S.OldJumping = !v, "<neu>", "<alt>",
                "Wer Probleme mit der alten Sprungsteuerung hat, kann versuchen, ob",
                "er mit der neuen besser spielen kann."),
            new ToggleOption("Texte", 0x118, () => S.ShowTexts, v => S.ShowTexts = v, help: new[] {
                "Schaltet Texte bei eingesammelten Objekten ein oder aus." }),
        },
    };

    int _page = page;
    /// <summary>0..3 = option rows, 4 = page switch line.</summary>
    int _selected;

    OptionRow[] Rows => Pages[_page];
    const int PageLine = 4;

    public override void Draw(CanvasItem c)
    {
        DrawBackground(c);
        c.Text($"Optionsmenü (Seite {_page + 1})", 0x14, 0x14);
        for (int i = 0; i < Rows.Length; i++)
        {
            var row = Rows[i];
            c.Text(row.Label, 0x14, row.Y);
            row.DrawValue(c);
            for (int h = 0; h < row.Help.Length; h++) c.Text(row.Help[h], 0x14, row.Y + 0x14 * (h + 1));
            if (_selected == i) Host.Highlight(new Rect2(0, row.Y, Drawing.ScreenW, 16));
        }
        c.Text("Seite 1      Seite 2", 0xe6, PageLineY);
        if (_selected == PageLine) Host.Highlight(new Rect2(_page == 0 ? Page1X : Page2X, PageLineY, PageLinkW, 16));
        c.Text("Wähle mit den Pfeiltasten \"oben\" und \"unten\" aus, was du ändern willst", 3, 0x1a8);
        c.Text("und ändere den Wert mit \"links\" und \"rechts\". Zurück mit \"Escape\".", 0xc, 0x1be);
    }

    public override void OnKey(Key key, bool echo)
    {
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
            if (p.Y >= Rows[i].Y && p.Y < Rows[i].Y + RowH) return i;
        bool pageLine = p.Y >= PageLineY && p.Y < PageLineY + 16 && p.X >= Page1X && p.X < Page2X + PageLinkW;
        return pageLine ? PageLine : null;
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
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
            if (button == MouseButton.Left) _page = pos.X < (Page1X + Page2X + PageLinkW) / 2 ? 0 : 1;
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
