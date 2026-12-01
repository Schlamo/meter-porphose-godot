using System;
using System.Collections.Generic;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// One setting: a label on the left, a control (switch, segments, slider) on the right.
/// </summary>
internal abstract class SettingRow(string label, string[] help)
{
    public string Label { get; } = label;
    public string[] Help { get; } = help;

    /// <summary>
    /// Left / right arrow, mouse wheel (−1 / +1).
    /// </summary>
    public abstract void Step(int dir);
    /// <summary>
    /// Mouse click at <paramref name="p"/>; dir +1 = left button, −1 = right button.
    /// </summary>
    public abstract void Click(Rect2 control, Vector2 p, int dir);
    /// <summary>
    /// Mouse moved with the left button held after a click on this row.
    /// </summary>
    public virtual void Drag(Rect2 control, Vector2 p) { }
    public abstract void Draw(CanvasItem c, Rect2 control, bool selected);

    protected static float TextY(Rect2 r, int size) => r.Position.Y + (r.Size.Y - Neon.Height(Neon.Label, size)) / 2;
}

/// <summary>
/// On/off switch.
/// </summary>
internal sealed class SwitchRow(string label, Func<bool> get, Action<bool> set, params string[] help) : SettingRow(label, help)
{
    public override void Step(int dir) => set(dir > 0);
    public override void Click(Rect2 control, Vector2 p, int dir) => set(!get());

    public override void Draw(CanvasItem c, Rect2 r, bool selected)
    {
        bool on = get();
        var track = new Rect2(r.End.X - 36, r.Position.Y + (r.Size.Y - 16) / 2, 36, 16);
        Neon.Round(c, track, on ? Neon.Glow : Neon.PanelLineDim, 8);
        Neon.Round(c, new Rect2(on ? track.End.X - 14 : track.Position.X + 2, track.Position.Y + 2, 12, 12), on ? Neon.Cream : Neon.Muted, 6);
        Neon.Right(c, Neon.Label, on ? "EIN" : "AUS", track.Position.X - 8, TextY(r, 11), 11, on ? Neon.Gold : Neon.Muted);
    }
}

/// <summary>
/// One of a few values, shown as segments.
/// </summary>
internal sealed class ChoiceRow(string label, string[] names, Func<int> get, Action<int> set, params string[] help) : SettingRow(label, help)
{
    public override void Step(int dir) => set(Math.Clamp(get() + dir, 0, names.Length - 1));

    public override void Click(Rect2 r, Vector2 p, int dir)
    {
        if (dir > 0 && r.HasPoint(p)) set(Math.Clamp((int)((p.X - r.Position.X) / (r.Size.X / names.Length)), 0, names.Length - 1));
        else set((get() + dir + names.Length) % names.Length);
    }

    public override void Draw(CanvasItem c, Rect2 r, bool selected)
    {
        Neon.Round(c, r, new Color(0, 0, 0, 0.35f), 5);
        float w = r.Size.X / names.Length;
        int cur = get();
        for (int i = 0; i < names.Length; i++)
        {
            var seg = new Rect2(r.Position.X + i * w, r.Position.Y, w, r.Size.Y);
            if (i == cur) Neon.Round(c, seg.Grow(-2), selected ? Neon.Gold : Neon.Glow, 4);
            Neon.Center(c, Neon.Label, names[i], seg.Position.X + 2, seg.Size.X - 4, TextY(seg, 11), 11, i == cur ? Neon.Ink : Neon.Muted);
        }
    }
}

/// <summary>
/// A number between min and max, shown as a slider with the value.
/// </summary>
internal sealed class SliderRow(string label, int min, int max, int step, Func<int> get, Action<int> set, params string[] help)
    : SettingRow(label, help)
{
    const int ValueW = 44;

    public override void Step(int dir) => set(Math.Clamp(get() + step * dir, min, max));

    static Rect2 Track(Rect2 r) => new(r.Position.X + 4, r.Position.Y + r.Size.Y / 2 - 3, r.Size.X - ValueW - 8, 6);

    void SetFrom(Rect2 r, float x)
    {
        var t = Track(r);
        float f = Math.Clamp((x - t.Position.X) / t.Size.X, 0, 1);
        set(Math.Clamp(min + (int)Math.Round(f * (max - min) / step) * step, min, max));
    }

    public override void Click(Rect2 r, Vector2 p, int dir)
    {
        if (dir > 0 && Track(r).Grow(8).HasPoint(p)) SetFrom(r, p.X);
        else Step(dir);
    }

    public override void Drag(Rect2 r, Vector2 p) => SetFrom(r, p.X);

    public override void Draw(CanvasItem c, Rect2 r, bool selected)
    {
        var t = Track(r);
        int v = get();
        float f = (v - min) / (float)(max - min);
        Neon.Round(c, t, Neon.PanelLineDim, 3);
        Neon.Round(c, new Rect2(t.Position, new Vector2(Math.Max(6, t.Size.X * f), t.Size.Y)), selected ? Neon.Gold : Neon.Glow, 3);
        Neon.Round(c, new Rect2(t.Position.X + t.Size.X * f - 5, r.Position.Y + r.Size.Y / 2 - 7, 10, 14), Neon.Cream, 3);
        Neon.Right(c, Neon.Label, v + " %", r.End.X, TextY(r, 11), 11, selected ? Neon.Gold : Neon.Text);
    }
}

/// <summary>
/// All options on one page (two columns of grouped rows and a help line), shared by the options screen
/// and the in-game menu so everything can be changed at any time.
/// </summary>
internal sealed class SettingsPanel
{
    const int RowH = 28, RowGap = 4, HeadH = 20, ColGap = 16, HelpH = 44, ControlW = 150;

    static Settings S => Settings.Current;

    List<(SettingRow Row, Rect2 Rect)> Rows { get; } = [];
    List<(string Title, Rect2 Rect)> Heads { get; } = [];
    Rect2 HelpRect { get; }
    int DragRow { get; set; } = -1;
    static ulong LastPreview { get; set; }

    /// <summary>
    /// Row with keyboard focus or under the mouse; −1 = none (focus is elsewhere).
    /// </summary>
    public int Selected { get; set; } = -1;
    public int Count => Rows.Count;
    public float Bottom => HelpRect.End.Y;

    /// <summary>
    /// Raised after any setting changed.
    /// </summary>
    public event Action Changed;

    public SettingsPanel(Rect2 area)
    {
        float colW = (area.Size.X - ColGap) / 2, bottom = area.Position.Y;
        (string Title, SettingRow[] Rows)[][] columns =
        [
            [("AUDIO", AudioRows()), ("STEUERUNG", ControlRows())],
            [("GRAFIK", GraphicsRows()), ("ANZEIGE", DisplayRows())],
        ];
        for (int col = 0; col < columns.Length; col++)
        {
            float x = area.Position.X + col * (colW + ColGap), y = area.Position.Y;
            foreach (var (title, rows) in columns[col])
            {
                Heads.Add((title, new Rect2(x, y, colW, HeadH)));
                y += HeadH;
                foreach (var row in rows)
                {
                    Rows.Add((row, new Rect2(x, y, colW, RowH)));
                    y += RowH + RowGap;
                }
                y += 6;
            }
            bottom = Math.Max(bottom, y);
        }
        HelpRect = new Rect2(area.Position.X, bottom, area.Size.X, HelpH);
    }

    static SettingRow[] AudioRows() => new SettingRow[]
    {
        new SwitchRow("MUSIK", () => S.Music, v => { S.Music = v; Audio.Music.Refresh(); },
            "Schaltet die Musik ein oder aus."),
        new SliderRow("MUSIKLAUTSTÄRKE", 0, 100, 5, () => S.MusicVolume, v => S.SetVolumes(v, S.SoundVolume),
            "Lautstärke der Musik."),
        new SliderRow("GERÄUSCHE", 0, 100, 5, () => S.SoundVolume, v => { S.SetVolumes(S.MusicVolume, v); Preview(); },
            "Lautstärke der Soundeffekte."),
    };

    static SettingRow[] ControlRows() => new SettingRow[]
    {
        new ChoiceRow("STEUERUNG", ["KLASSISCH", "MAUS"], () => S.ModernControls ? 1 : 0, i => S.ModernControls = i == 1,
            "Klassisch: Pfeil hoch springt, Leertaste greift an bzw. zieht Hebel.",
            "Maus: Leertaste springt, linke Maustaste greift an, rechte benutzt."),
        new ChoiceRow("SPRÜNGE", ["ALT", "NEU"], () => S.OldJumping ? 0 : 1, i => S.OldJumping = i == 0,
            "Wer Probleme mit der alten Sprungsteuerung hat, kann versuchen, ob",
            "er mit der neuen besser spielen kann."),
    };

    static SettingRow[] GraphicsRows() => new SettingRow[]
    {
        new ChoiceRow("LICHT (EXPERIMENTELL)", ["AUS", "AN", "FEIN"], () => S.Lighting, i => S.Lighting = i,
            "Experimentell: Licht und Schatten; Fackeln, Feuer und Lava leuchten, der Rest wird dunkler.",
            "'Fein' berechnet sie genauer (braucht mehr Leistung)."),
        new SliderRow("EFFEKTE", 0, 250, 5, () => S.Effects, v => S.Effects = v,
            "Gibt an, wieviel Prozent der Standardeffekte erzeugt werden."),
    };

    static SettingRow[] DisplayRows() => new SettingRow[]
    {
        new SwitchRow("BLUT UND SCHREIE", () => S.Blood, v => S.Blood = v,
            "Schaltet Blut an und aus. Viele finden, dass es nicht zum Spiel",
            "passt. Aber manche können ja gar nicht ohne leben..."),
        new SwitchRow("POSITIONSANZEIGE", () => S.ShowStatus, v => S.ShowStatus = v,
            "Zeigt im Spiel eine Leiste zur besseren Orientierung."),
        new SwitchRow("TEXTE", () => S.ShowTexts, v => S.ShowTexts = v,
            "Schaltet Texte bei eingesammelten Objekten ein oder aus."),
        new ChoiceRow("SPRACHE", ["DEUTSCH", "ENGLISH"], () => Math.Max(0, Array.IndexOf(Localization.Locales, S.Locale)), i =>
        {
            S.Locale = Localization.Locales[i];
            TranslationServer.SetLocale(S.Locale);
        }, "Sprache aller Texte im Spiel und im Leveleditor."),
    };

    // A short sound at the new effects volume (at most every 120 ms while dragging).
    static void Preview()
    {
        ulong now = Time.GetTicksMsec();
        if (now - LastPreview < 120) return;
        LastPreview = now;
        Audio.Play(Sfx.StarCollect);
    }

    static Rect2 Control(Rect2 row) => new(row.End.X - ControlW - 8, row.Position.Y + 4, ControlW, row.Size.Y - 8);

    public void Draw(CanvasItem c)
    {
        foreach (var (title, r) in Heads)
        {
            Neon.Draw(c, Neon.Label, title, r.Position.X + 2, r.Position.Y + 2, 11, Neon.Glow);
            float tw = Neon.Width(Neon.Label, title, 11) + 10;
            c.DrawRect(new Rect2(r.Position.X + tw, r.Position.Y + 9, r.Size.X - tw, 1), Neon.PanelLineDim);
        }

        for (int i = 0; i < Rows.Count; i++)
        {
            var (row, r) = Rows[i];
            bool sel = i == Selected;
            Neon.Round(c, r, sel ? new Color(0.36f, 0.14f, 0.05f, 0.92f) : Neon.Panel, 6, sel ? Neon.Glow : Neon.PanelLineDim, sel ? 2 : 1);
            float labelW = r.Size.X - ControlW - 30;
            Neon.Draw(c, Neon.Label, row.Label, r.Position.X + 10, r.Position.Y + (r.Size.Y - Neon.Height(Neon.Label, 12)) / 2, 12,
                sel ? Neon.Cream : Neon.Text, labelW);
            row.Draw(c, Control(r), sel);
        }

        Neon.Round(c, HelpRect, new Color(0, 0, 0, 0.4f), 6);
        var help = Selected >= 0 ? Rows[Selected].Row.Help : ["Wähle eine Einstellung: Pfeiltasten oder Maus."];
        for (int h = 0; h < help.Length && h < 2; h++)
            Neon.Draw(c, Neon.Body, help[h], HelpRect.Position.X + 12, HelpRect.Position.Y + 6 + h * 16, 12, Neon.Hint, HelpRect.Size.X - 24);
    }

    /// <summary>
    /// Keyboard; false when the key leaves the panel (Up on the first row, Down on the last).
    /// </summary>
    public bool OnKey(Key key)
    {
        if (Selected < 0) return false;
        switch (key)
        {
            case Key.Up:
                if (Selected == 0) return false;
                Selected--;
                return true;
            case Key.Down:
                if (Selected == Rows.Count - 1) return false;
                Selected++;
                return true;
            case Key.Left or Key.Right:
                Rows[Selected].Row.Step(key == Key.Right ? 1 : -1);
                break;
            case Key.Enter or Key.KpEnter or Key.Space:
                Rows[Selected].Row.Click(default, new Vector2(-1, -1), 1);
                break;
            default:
                return false;
        }
        Changed?.Invoke();
        return true;
    }

    int? RowAt(Vector2 p)
    {
        for (int i = 0; i < Rows.Count; i++)
            if (Rows[i].Rect.HasPoint(p)) return i;
        return null;
    }

    /// <summary>
    /// Hover selects, a held left button drags a slider. True when over a row.
    /// </summary>
    public bool OnMouseMove(Vector2 p, bool leftHeld)
    {
        if (!leftHeld) DragRow = -1;
        if (DragRow >= 0)
        {
            var (row, r) = Rows[DragRow];
            row.Drag(Control(r), p);
            Changed?.Invoke();
            return true;
        }
        if (RowAt(p) is not { } i) return false;
        Selected = i;
        return true;
    }

    /// <summary>
    /// True when the click hit a row.
    /// </summary>
    public bool OnMouseButton(MouseButton button, Vector2 p)
    {
        if (RowAt(p) is not { } i) return false;
        Selected = i;
        var (row, r) = Rows[i];
        switch (button)
        {
            case MouseButton.Left:
                row.Click(Control(r), p, 1);
                if (row is SliderRow) DragRow = i;
                break;
            case MouseButton.Right: row.Click(Control(r), p, -1); break;
            case MouseButton.WheelUp: row.Step(1); break;
            case MouseButton.WheelDown: row.Step(-1); break;
            default: return true;
        }
        Changed?.Invoke();
        return true;
    }
}
