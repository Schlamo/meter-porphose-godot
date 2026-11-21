using System;
using System.Collections.Generic;
using System.IO;
using Godot;

namespace MeterPorphose.View;

/// <summary>State 10: scrollable level list, four 100 px entries plus a scroll bar (FUN_0046e10c).</summary>
public sealed class LevelSelectScreen : MenuScreen
{
    const int EntryH = 100, Visible = 4, ListW = 0x277, BarX = 0x278, BarW = 0x10, ListH = 400;

    List<LevelInfo> _levels = new();
    int _selected, _top;

    /// <summary>Levels next to the game (levels/) and in the original game folder.</summary>
    static IEnumerable<string> LevelDirs()
    {
        var root = Paths.GameDir;
        yield return Path.Combine(root, "levels");
        yield return Path.GetFullPath(Path.Combine(root, "..", "Peter Morphose"));
    }

    public override void OnEnter()
    {
        _levels = LevelInfo.Scan(LevelDirs());
        _selected = Math.Clamp(_selected, 0, Math.Max(0, _levels.Count - 1));
    }

    public override void Draw(CanvasItem c)
    {
        DrawBackground(c);
        for (int i = 0; i < Math.Min(Visible, _levels.Count - _top); i++)
            DrawEntry(c, _levels[_top + i], i * EntryH, _top + i == _selected);

        c.DrawRect(new Rect2(ListW, 0, 1, ListH), Color.Color8(0x10, 0x30, 0x00));
        c.DrawRect(new Rect2(BarX, 0, BarW, ListH), Color.Color8(0x20, 0x40, 0x00));
        if (_levels.Count > Visible)
        {
            float y = Mathf.Round(_selected * (ListH - 16f) / (_levels.Count - 1));
            c.Stretch(Sprites.Font, 0x5f, new Rect2(BarX, y, BarW, 16), 0x80);
        }
        c.Text("Wähle mit den Pfeiltasten ein Level aus und starte es mit Enter.", 0x20, 0x1a8);
        c.Text("Willst du zurück zum Hauptmenü, drücke Escape.", 0x71, 0x1be);
    }

    void DrawEntry(CanvasItem c, LevelInfo l, int y, bool selected)
    {
        c.DrawRect(new Rect2(0, y, ListW, 1), Color.Color8(0x00, 0x30, 0x00));
        int hs = Settings.Current.Hiscore(l.File);
        c.Text(l.Title + (hs < 0 ? " (noch nicht geschafft)" : $" ({hs} Punkte)"), 5, y + 7);
        c.TextRight(l.Skill, 0x272, y + 7);
        c.Text(l.Desc, 5, y + 0x1e, 0xc0);
        c.Text(l.Goal, 5, y + 0x35, 0x80);
        c.TextRight("Thema: " + l.Theme, 0x272, y + 0x35, 0x80);
        c.Text("Von " + l.Author, 5, y + 0x4c, 0x80);
        c.DrawRect(new Rect2(0, y + 99, ListW, 1), Color.Color8(0x00, 0x60, 0x00));
        if (selected) Host.Highlight(new Rect2(0, y + 1, ListW, 0x62), Color.Color8(0x60, 0x30, 0x00));
    }

    public override void OnKey(Key key, bool echo)
    {
        if (IsConfirm(key) && !echo) StartSelected();
        else if (IsPrev(key)) Move(-1);
        else if (IsNext(key)) Move(1);
    }

    void Move(int d) => Select(_selected + d);

    void Select(int i)
    {
        _selected = Math.Clamp(i, 0, Math.Max(0, _levels.Count - 1));
        if (_selected < _top) _top = _selected;
        if (_selected > _top + Visible - 1) _top = _selected - (Visible - 1);
    }

    void StartSelected()
    {
        if (_levels.Count == 0) return;
        Audio.Play(Sim.Sfx.Woosh);
        Host.StartLevel(_levels[_selected]);
    }

    int? EntryAt(Vector2 p)
    {
        if (p.X >= ListW || p.Y >= ListH) return null;
        int i = _top + (int)(p.Y / EntryH);
        return i < _levels.Count ? i : null;
    }

    static bool OnScrollBar(Vector2 p) => p.X >= BarX && p.Y < ListH;

    void ScrollTo(float y)
    {
        if (_levels.Count > 0) Select((int)Math.Round(Math.Clamp(y / ListH, 0, 1) * (_levels.Count - 1)));
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (OnScrollBar(pos) && leftHeld) ScrollTo(pos.Y);
        else if (EntryAt(pos) is { } i) _selected = i;
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        switch (button)
        {
            case MouseButton.Right: Back(); break;
            case MouseButton.WheelUp: Move(-1); break;
            case MouseButton.WheelDown: Move(1); break;
            case MouseButton.Left when OnScrollBar(pos): ScrollTo(pos.Y); break;
            case MouseButton.Left when EntryAt(pos) is { } i: _selected = i; StartSelected(); break;
        }
    }
}
