using System;
using System.Collections.Generic;
using System.IO;
using Godot;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// State 10: scrollable level list with four cards and a scroll bar.
/// </summary>
internal sealed class LevelSelectScreen : MenuScreen
{
    const int Visible = 4, ListX = 40, ListW = 548, ListTop = 78, CardH = 78, CardGap = 10;
    const int BarX = 604, BarW = 10;
    const int ListH = Visible * CardH + (Visible - 1) * CardGap;

    List<LevelInfo> LevelList { get; set; } = [];
    int SelectedIndex { get; set; }
    int Top { get; set; }
    // The mouse only takes over the selection once it really moves: after keyboard navigation or scrolling,
    // a small jitter must not snap the selection back to the card under the pointer.
    Vector2 MouseAnchor { get; set; }
    bool MouseIdle { get; set; } = true;
    const float MouseThreshold = 6;

    /// <summary>
    /// Bundled levels (levels/) and the player's own.
    /// </summary>
    public static IEnumerable<string> LevelDirs()
    {
        if (Paths.IsWeb) { yield return "res://levels"; yield return Paths.UserLevelDir; yield break; } // bundled + own
        yield return Path.Combine(Paths.GameDir, "levels");
    }

    public override void OnEnter()
    {
        LevelList = LevelInfo.Scan(LevelDirs());
        SelectedIndex = Math.Clamp(SelectedIndex, 0, Math.Max(0, LevelList.Count - 1));
    }

    static Rect2 CardRect(int slot) => new(ListX, ListTop + slot * (CardH + CardGap), ListW, CardH);

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.62f);
        Neon.GlowText(c, "LEVEL WÄHLEN", 0, Drawing.ScreenW, 22, 34, shadow: 3);

        for (int i = 0; i < Math.Min(Visible, LevelList.Count - Top); i++)
            DrawCard(c, LevelList[Top + i], CardRect(i), Top + i == SelectedIndex);
        if (LevelList.Count == 0)
            Neon.Center(c, Neon.Label, "KEINE LEVEL GEFUNDEN", 0, Drawing.ScreenW, 200, 14, Neon.Text);

        // scroll bar
        c.DrawRect(new Rect2(BarX, ListTop, BarW, ListH), new Color(0.16f, 0.07f, 0.03f));
        Neon.Outline(c, new Rect2(BarX, ListTop, BarW, ListH), Neon.PanelLineDim, 1);
        if (LevelList.Count > 1)
        {
            float thumbH = Math.Max(24, ListH * Math.Min(1f, Visible / (float)LevelList.Count));
            float y = ListTop + (ListH - thumbH) * SelectedIndex / (LevelList.Count - 1);
            c.DrawRect(new Rect2(BarX, y, BarW, thumbH), Neon.Glow);
        }

        Neon.Footer(c, "PFEILE WÄHLEN · ENTER STARTEN · ESC ZURÜCK", 438);
        Neon.LavaStripe(c);
    }

    static void DrawCard(CanvasItem c, LevelInfo l, Rect2 r, bool selected)
    {
        if (selected)
        {
            Neon.Halo(c, r, 0.35f);
            c.DrawRect(new Rect2(r.Position + new Vector2(4, 4), r.Size), Neon.Glow);
            c.DrawRect(r, Neon.Cream);
            Neon.Outline(c, r, Neon.Ink, 3);
            if (Neon.BlinkOn) Neon.Arrow(c, r.Position.X - 22, r.Position.Y + 18, 7, right: true, Neon.Glow);
        }
        else Neon.PanelBox(c, r);

        var main = selected ? Neon.Ink : Neon.Cream;
        var sub = selected ? new Color(Neon.Ink, 0.8f) : Neon.Text;
        var faint = selected ? new Color(Neon.Ink, 0.65f) : Neon.Hint;
        float x = r.Position.X + 14, right = r.End.X - 14, y = r.Position.Y;

        Neon.Draw(c, Neon.Title, l.Title, x, y + 6, 18, main, r.Size.X - 28 - 100);
        int hs = Settings.Current.Hiscore(l.File);
        Neon.Right(c, Neon.Label, hs < 0 ? "NEU" : string.Format(Tr("{0} PKT"), hs), right, y + 10, 11, selected ? Neon.Ink : Neon.Gold);
        Neon.Draw(c, Neon.Body, l.Desc, x, y + 31, 12, sub, r.Size.X - 28);
        Neon.Draw(c, Neon.Label, l.Goal.ToUpper(), x, y + 54, 8, faint, (r.Size.X - 28) * 0.6f);
        var info = (l.Skill.Length > 0 ? Tr(l.Skill) + " · " : "") + Tr(l.Theme);
        Neon.Right(c, Neon.Label, info.ToUpperInvariant(), right, y + 54, 8, faint, (r.Size.X - 28) * 0.37f);
    }

    public override void OnKey(Key key, bool echo)
    {
        MouseIdle = true;
        if (IsConfirm(key) && !echo) StartSelected();
        else if (IsPrev(key)) Move(-1);
        else if (IsNext(key)) Move(1);
    }

    void Move(int d) => Select(SelectedIndex + d);

    void Select(int i)
    {
        SelectedIndex = Math.Clamp(i, 0, Math.Max(0, LevelList.Count - 1));
        if (SelectedIndex < Top) Top = SelectedIndex;
        if (SelectedIndex > Top + Visible - 1) Top = SelectedIndex - (Visible - 1);
    }

    void StartSelected()
    {
        if (LevelList.Count == 0) return;
        Audio.Play(Sim.Sfx.Woosh);
        Host.StartLevel(LevelList[SelectedIndex]);
    }

    int? CardAt(Vector2 p)
    {
        for (int slot = 0; slot < Visible; slot++)
            if (CardRect(slot).HasPoint(p) && Top + slot < LevelList.Count) return Top + slot;
        return null;
    }

    static bool OnScrollBar(Vector2 p) => p.X >= BarX - 4 && p.X < BarX + BarW + 8 && p.Y >= ListTop && p.Y < ListTop + ListH;

    // Mouse wheel: scrolls the list itself; the selection stays on the card under the pointer (or in view).
    void Scroll(int d, Vector2 pos)
    {
        Top = Math.Clamp(Top + d, 0, Math.Max(0, LevelList.Count - Visible));
        if (CardAt(pos) is { } i) SelectedIndex = i;
        else SelectedIndex = Math.Clamp(SelectedIndex, Top, Math.Min(LevelList.Count - 1, Top + Visible - 1));
        MouseAnchor = pos;
        MouseIdle = true;
    }

    void ScrollTo(float y)
    {
        if (LevelList.Count > 0) Select((int)Math.Round(Math.Clamp((y - ListTop) / ListH, 0, 1) * (LevelList.Count - 1)));
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (OnScrollBar(pos) && leftHeld) { ScrollTo(pos.Y); return; }
        if (MouseIdle && pos.DistanceTo(MouseAnchor) < MouseThreshold) return;
        MouseIdle = false;
        MouseAnchor = pos;
        if (CardAt(pos) is { } i) SelectedIndex = i;
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        switch (button)
        {
            case MouseButton.Right: Back(); break;
            case MouseButton.WheelUp: Scroll(-1, pos); break;
            case MouseButton.WheelDown: Scroll(1, pos); break;
            case MouseButton.Left when OnScrollBar(pos): ScrollTo(pos.Y); break;
            case MouseButton.Left when CardAt(pos) is { } i: SelectedIndex = i; StartSelected(); break;
        }
    }
}
