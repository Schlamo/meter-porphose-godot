using System;
using System.Collections.Generic;
using System.Linq;
using Godot;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// The recorded runs, newest first: Enter watches one, Delete removes it. Left/Right filter by level,
/// Tab by result.
/// </summary>
internal sealed class ReplayScreen : MenuScreen
{
    const int Visible = 6, ListX = 40, ListW = 560, ListTop = 104, CardH = 46, CardGap = 6, FilterY = 68, FilterH = 26;

    List<Replay> All { get; set; } = [];
    // The replays the filters let through.
    List<Replay> Replays { get; set; } = [];
    // The levels that have replays (file, title), by title; the level filter steps through them.
    List<(string File, string Title)> Levels { get; set; } = [];
    string LevelFilter { get; set; }
    ReplayResult? ResultFilter { get; set; }
    static ReplayResult?[] Results { get; } = [null, ReplayResult.Won, ReplayResult.Lost, ReplayResult.Aborted];
    int SelectedIndex { get; set; }
    int Top { get; set; }
    // As in the level list: the mouse takes over the selection only once it really moves.
    Vector2 MouseAnchor { get; set; }
    bool MouseIdle { get; set; } = true;

    public override void OnEnter()
    {
        All = ReplayStore.List();
        Refilter();
    }

    void Refilter()
    {
        Levels = All.Select(r => (File: r.LevelFile, Title: Tr(r.LevelTitle))).DistinctBy(l => l.File).OrderBy(l => l.Title).ToList();
        if (LevelFilter is not null && Levels.All(l => l.File != LevelFilter)) LevelFilter = null;
        Replays = All.Where(r => (LevelFilter is null || r.LevelFile == LevelFilter) && (ResultFilter is null || r.Result == ResultFilter)).ToList();
        Top = 0;
        Select(SelectedIndex);
    }

    static string ResultLabel(ReplayResult? result) => result switch
    {
        ReplayResult.Won => "GESCHAFFT",
        ReplayResult.Lost => "VERLOREN",
        ReplayResult.Aborted => "ABGEBROCHEN",
        _ => "ALLE",
    };

    static Rect2 LevelChip { get; } = new(ListX, FilterY, 340, FilterH);
    static Rect2 ResultChip { get; } = new(ListX + 350, FilterY, ListW - 350, FilterH);

    void CycleLevel(int d)
    {
        // index -1 is "all levels"
        int i = Levels.FindIndex(l => l.File == LevelFilter);
        i = (i + 1 + d + Levels.Count + 1) % (Levels.Count + 1) - 1;
        LevelFilter = i < 0 ? null : Levels[i].File;
        SelectedIndex = 0;
        Refilter();
        Audio.Play(Sim.Sfx.Woosh);
    }

    void CycleResult(int d)
    {
        int i = Array.IndexOf(Results, ResultFilter);
        ResultFilter = Results[(i + d + Results.Length) % Results.Length];
        SelectedIndex = 0;
        Refilter();
        Audio.Play(Sim.Sfx.Woosh);
    }

    static void DrawChip(CanvasItem c, Rect2 r, string label, string value)
    {
        Neon.PanelBox(c, r);
        float ty = r.Position.Y + (r.Size.Y - Neon.Height(Neon.Label, 10)) / 2;
        Neon.Draw(c, Neon.Label, label, r.Position.X + 10, ty, 10, Neon.Hint);
        float lw = Neon.Width(Neon.Label, label, 10) + 18;
        Neon.Arrow(c, r.Position.X + lw, r.GetCenter().Y, 5, right: false, Neon.Glow);
        Neon.Arrow(c, r.End.X - 12, r.GetCenter().Y, 5, right: true, Neon.Glow);
        Neon.Center(c, Neon.Label, value, r.Position.X + lw + 6, r.Size.X - lw - 24, ty, 10, Neon.Cream);
    }

    static Rect2 CardRect(int slot) => new(ListX, ListTop + slot * (CardH + CardGap), ListW, CardH);

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.62f);
        Neon.GlowText(c, "REPLAYS", 0, Drawing.ScreenW, 18, 34, shadow: 3);
        if (All.Count > 0)
        {
            string level = LevelFilter is null ? Tr("ALLE") : Levels.First(l => l.File == LevelFilter).Title;
            DrawChip(c, LevelChip, Tr("LEVEL"), level);
            DrawChip(c, ResultChip, Tr("ERGEBNIS"), Tr(ResultLabel(ResultFilter)));
        }
        for (int i = 0; i < Math.Min(Visible, Replays.Count - Top); i++)
            DrawCard(c, Replays[Top + i], CardRect(i), Top + i == SelectedIndex);
        if (Replays.Count == 0 && All.Count > 0)
            Neon.Center(c, Neon.Label, "KEINE REPLAYS FÜR DIESEN FILTER", 0, Drawing.ScreenW, 200, 14, Neon.Text);
        else if (Replays.Count == 0)
        {
            Neon.Center(c, Neon.Label, "NOCH KEINE REPLAYS", 0, Drawing.ScreenW, 190, 14, Neon.Text);
            Neon.Center(c, Neon.Body, "Jedes gespielte Level wird automatisch aufgezeichnet.", 0, Drawing.ScreenW, 220, 12, Neon.Hint);
        }
        Neon.Footer(c, "HOCH/RUNTER WÄHLEN · ENTER ANSEHEN · ENTF LÖSCHEN · ESC ZURÜCK", 426);
        Neon.Footer(c, "LINKS/RECHTS LEVEL · TAB ERGEBNIS", 440);
        Neon.LavaStripe(c);
    }

    static void DrawCard(CanvasItem c, Replay r, Rect2 rect, bool selected)
    {
        if (selected)
        {
            Neon.Halo(c, rect, 0.35f);
            c.DrawRect(new Rect2(rect.Position + new Vector2(4, 4), rect.Size), Neon.Glow);
            c.DrawRect(rect, Neon.Cream);
            Neon.Outline(c, rect, Neon.Ink, 3);
        }
        else Neon.PanelBox(c, rect);
        var main = selected ? Neon.Ink : Neon.Cream;
        var faint = selected ? new Color(Neon.Ink, 0.7f) : Neon.Hint;
        float x = rect.Position.X + 14, right = rect.End.X - 14, y = rect.Position.Y;
        Neon.Draw(c, Neon.Title, Tr(r.LevelTitle), x, y + 5, 15, main, rect.Size.X - 200);
        var (result, color) = r.Result switch
        {
            ReplayResult.Won => ("GESCHAFFT", Neon.Gold),
            ReplayResult.Lost => ("VERLOREN", Neon.Glow),
            _ => ("ABGEBROCHEN", Neon.Muted),
        };
        Neon.Right(c, Neon.Label, result, right, y + 7, 11, selected ? Neon.Ink : color);
        var d = r.Duration;
        var info = $"{r.Recorded:g} · {(int)d.TotalMinutes}:{d.Seconds:00} · " + string.Format(Tr("{0} PUNKTE"), r.Score);
        Neon.Draw(c, Neon.Label, info, x, y + 30, 9, faint, rect.Size.X - 28);
    }

    void Select(int i)
    {
        SelectedIndex = Math.Clamp(i, 0, Math.Max(0, Replays.Count - 1));
        if (SelectedIndex < Top) Top = SelectedIndex;
        if (SelectedIndex > Top + Visible - 1) Top = SelectedIndex - (Visible - 1);
        Top = Math.Clamp(Top, 0, Math.Max(0, Replays.Count - Visible));
    }

    void Watch()
    {
        if (Replays.Count == 0) return;
        Audio.Play(Sim.Sfx.Woosh);
        Host.StartReplay(Replays[SelectedIndex]);
    }

    void DeleteSelected()
    {
        if (Replays.Count == 0) return;
        ReplayStore.Delete(Replays[SelectedIndex]);
        All.Remove(Replays[SelectedIndex]);
        int top = Top;
        Refilter();
        Top = top;
        Select(SelectedIndex);
        Audio.Play(Sim.Sfx.Wooshback);
    }

    public override void OnKey(Key key, bool echo)
    {
        MouseIdle = true;
        if (IsConfirm(key) && !echo) Watch();
        else if (key == Key.Delete && !echo) DeleteSelected();
        else if (key == Key.Tab) CycleResult(Input.IsKeyPressed(Key.Shift) ? -1 : 1);
        else if (key == Key.Left) CycleLevel(-1);
        else if (key == Key.Right) CycleLevel(1);
        else if (key == Key.Up) Select(SelectedIndex - 1);
        else if (key == Key.Down) Select(SelectedIndex + 1);
    }

    int? CardAt(Vector2 p)
    {
        for (int slot = 0; slot < Visible; slot++)
            if (CardRect(slot).HasPoint(p) && Top + slot < Replays.Count) return Top + slot;
        return null;
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (MouseIdle && pos.DistanceTo(MouseAnchor) < 6) return;
        MouseIdle = false;
        MouseAnchor = pos;
        if (CardAt(pos) is { } i) SelectedIndex = i;
    }

    void Scroll(int d, Vector2 pos)
    {
        Top = Math.Clamp(Top + d, 0, Math.Max(0, Replays.Count - Visible));
        if (CardAt(pos) is { } i) SelectedIndex = i;
        else SelectedIndex = Math.Clamp(SelectedIndex, Top, Math.Max(Top, Math.Min(Replays.Count - 1, Top + Visible - 1)));
        MouseAnchor = pos;
        MouseIdle = true;
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        switch (button)
        {
            case MouseButton.Right: Back(); break;
            case MouseButton.WheelUp: Scroll(-1, pos); break;
            case MouseButton.WheelDown: Scroll(1, pos); break;
            case MouseButton.Left when LevelChip.HasPoint(pos): CycleLevel(pos.X < LevelChip.GetCenter().X ? -1 : 1); break;
            case MouseButton.Left when ResultChip.HasPoint(pos): CycleResult(pos.X < ResultChip.GetCenter().X ? -1 : 1); break;
            case MouseButton.Left when CardAt(pos) is { } i: SelectedIndex = i; Watch(); break;
        }
    }
}
