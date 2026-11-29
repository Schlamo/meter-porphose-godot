using System;
using System.Collections.Generic;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The dock below the map ("Leiste"): all 256 tiles, or the placeable objects grouped like PeterME
/// (Spieler, Gegner, Andere Objekte, Einsammelbare Objekte), as a scrolling grid that fills the dock.
/// Thumbnail size and a search filter are set in the dock header. Left selects, right on a tile opens its menu.
/// </summary>
public partial class Palette : Control
{
    /// <summary>Thumbnail size in pixels (dock header slider), kept for the session.</summary>
    public static int CellSize { get; set; } = 32;
    const int Gap = 2, HeadH = 22, BarW = 12;

    /// <summary>Object ids by palette group.</summary>
    static readonly (string Name, int[] Ids)[] ObjectGroups =
    {
        ("Spieler (setzt den Spielerstart)", Enumerable.Range(ObjectId.Peter, ObjectId.BlastPeter - ObjectId.Peter + 1).ToArray()),
        ("Gegner", Enumerable.Range(ObjectId.FirstEnemy, ObjectId.LastEnemy - ObjectId.FirstEnemy + 1).ToArray()),
        ("Andere Objekte", Enumerable.Range(ObjectId.FirstFire, ObjectId.Key - ObjectId.FirstFire).ToArray()),
        ("Einsammelbare Objekte", Enumerable.Range(ObjectId.Key, ObjectId.LastCollectible - ObjectId.Key + 1).ToArray()),
    };

    /// <summary>A laid-out entry: a group heading or a tile/object cell.</summary>
    readonly record struct Entry(Rect2 Rect, int Value, string Heading);

    readonly EditorView _e;
    readonly VScrollBar _bar;
    readonly List<Entry> _entries = new();
    float _contentH;
    int _hover = -1;
    string _filter = "";
    bool _layoutDirty = true;

    public Palette() { }
    public Palette(EditorView e)
    {
        _e = e;
        ClipContents = true;
        MouseFilter = MouseFilterEnum.Stop;
        _bar = new VScrollBar { Step = 1 };
        _bar.ValueChanged += _ => QueueRedraw();
        AddChild(_bar);
    }

    public string Filter
    {
        get => _filter;
        set { _filter = (value ?? "").Trim(); Rebuild(); }
    }

    bool ShowsTiles => _e.Mode == EditorView.EditMode.Tiles || _e.Pick == EditorView.PickState.LeverTile;
    float Scroll => (float)_bar.Value;

    /// <summary>Lays out the entries again (tab, filter, size or tiles changed).</summary>
    public void Rebuild()
    {
        _layoutDirty = true;
        QueueRedraw();
    }

    public override void _Notification(int what)
    {
        if (what == NotificationResized) Rebuild();
        if (what == NotificationMouseExit) { _hover = -1; _e?.HoverText(null); QueueRedraw(); }
    }

    bool Matches(int value)
    {
        if (_filter.Length == 0) return true;
        var f = _filter.ToLowerInvariant();
        string name = ShowsTiles ? EditorView.TileName((byte)value) : EditorView.ObjectName(value);
        if (ShowsTiles && _e.Doc.CustomTiles.ContainsKey((byte)value)) name += " eigen geändert custom";
        var hex = value.ToString("x2");
        if (f.StartsWith('#')) return hex.StartsWith(f[1..]);
        return name.ToLowerInvariant().Contains(f) || (f.Length <= 2 && f.All(Uri.IsHexDigit) && hex == f.PadLeft(2, '0'));
    }

    void Layout()
    {
        _layoutDirty = false;
        _entries.Clear();
        float w = Size.X - BarW - 4, cell = CellSize;
        float x = 0, y = 0;
        void NewRow() { if (x > 0) { x = 0; y += cell + Gap; } }
        void AddCell(int v)
        {
            if (x + cell > w + 0.5f && x > 0) { x = 0; y += cell + Gap; }
            _entries.Add(new Entry(new Rect2(x, y, cell, cell), v, null));
            x += cell + Gap;
        }

        if (ShowsTiles)
        {
            for (int i = 0; i < 256; i++) if (Matches(i)) AddCell(i);
        }
        else
            foreach (var (name, ids) in ObjectGroups)
            {
                var shown = ids.Where(Matches).ToArray();
                if (shown.Length == 0) continue;
                NewRow();
                if (y > 0) y += 4;
                _entries.Add(new Entry(new Rect2(0, y, w, HeadH), -1, name));
                y += HeadH;
                foreach (var id in shown) AddCell(id);
            }
        NewRow();
        _contentH = y;
        _bar.Position = new Vector2(Size.X - BarW, 0);
        _bar.Size = new Vector2(BarW, Size.Y);
        _bar.MaxValue = Math.Max(_contentH, Size.Y);
        _bar.Page = Size.Y;
        _bar.Visible = _contentH > Size.Y;
        _bar.Value = Math.Clamp(_bar.Value, 0, Math.Max(0, _contentH - Size.Y));
    }

    /// <summary>Scrolls so the selected tile or object is visible.</summary>
    public void Reveal()
    {
        if (_layoutDirty) Layout();
        int value = ShowsTiles ? _e.CurrentTile : _e.CurrentObject;
        var e = _entries.FirstOrDefault(en => en.Heading == null && en.Value == value);
        if (e.Rect.Size.X == 0) return;
        if (e.Rect.Position.Y < Scroll) _bar.Value = e.Rect.Position.Y;
        else if (e.Rect.End.Y > Scroll + Size.Y) _bar.Value = e.Rect.End.Y - Size.Y;
        QueueRedraw();
    }

    int EntryAt(Vector2 p)
    {
        var q = p + new Vector2(0, Scroll);
        for (int i = 0; i < _entries.Count; i++)
            if (_entries[i].Heading == null && _entries[i].Rect.HasPoint(q)) return i;
        return -1;
    }

    public override void _GuiInput(InputEvent ev)
    {
        if (_layoutDirty) Layout();
        switch (ev)
        {
            case InputEventMouseMotion m:
                _hover = EntryAt(m.Position);
                _e.HoverText(HoverInfo(_hover));
                break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelUp }: _bar.Value -= (CellSize + Gap) * MapCanvas.WheelFactor((InputEventMouseButton)ev); break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelDown }: _bar.Value += (CellSize + Gap) * MapCanvas.WheelFactor((InputEventMouseButton)ev); break;
            case InputEventMouseButton { Pressed: true } b when !MenuBuilder.SwallowClick:
            {
                int i = EntryAt(b.Position);
                if (i < 0) break;
                int v = _entries[i].Value;
                if (ShowsTiles)
                {
                    if (b.ButtonIndex == MouseButton.Left) _e.PaletteTile((byte)v);
                    else if (b.ButtonIndex == MouseButton.Right) _e.PaletteTileMenu((byte)v);
                }
                else if (b.ButtonIndex == MouseButton.Left) _e.PaletteObject(v);
                break;
            }
            default:
                return;
        }
        AcceptEvent();
        QueueRedraw();
    }

    string HoverInfo(int i)
    {
        if (i < 0) return null;
        int v = _entries[i].Value;
        if (!ShowsTiles) return EditorView.ObjectName(v);
        var s = EditorView.TileName((byte)v);
        return _e.Doc.CustomTiles.ContainsKey((byte)v) ? s + " · geändert (Rechtsklick: Menü)" : s + " · Rechtsklick: Menü";
    }

    public override void _Draw()
    {
        if (_e?.Doc == null) return;
        if (_layoutDirty) Layout();
        DrawRect(new Rect2(Vector2.Zero, Size), new Color(0.05f, 0.02f, 0.01f));
        float top = Scroll;
        float scale = CellSize / (float)Tile.Size;
        for (int i = 0; i < _entries.Count; i++)
        {
            var e = _entries[i];
            var r = new Rect2(e.Rect.Position - new Vector2(0, top), e.Rect.Size);
            if (r.End.Y < 0 || r.Position.Y > Size.Y) continue;
            if (e.Heading != null)
            {
                EditorTheme.Text(this, e.Heading, r.Position + new Vector2(2, 3), EditorTheme.SmallSize, Neon.Glow);
                continue;
            }
            bool current;
            DrawRect(r, new Color(1, 1, 1, 0.035f));
            DrawSetTransform(r.Position, 0, new Vector2(scale, scale));
            if (ShowsTiles)
            {
                if (e.Value == Tile.Empty)
                {
                    DrawLine(new Vector2(5, 5), new Vector2(19, 19), Neon.PanelLine, 1 / scale);
                    DrawLine(new Vector2(19, 5), new Vector2(5, 19), Neon.PanelLine, 1 / scale);
                }
                else this.Blit(Sprites.Tiles, e.Value, 0, 0);
                current = _e.Pick == EditorView.PickState.None && e.Value == _e.CurrentTile;
            }
            else
            {
                MapCanvas.DrawObject(this, e.Value, 12, 12, Colors.White);
                current = e.Value == _e.CurrentObject;
            }
            DrawSetTransform(Vector2.Zero);
            if (ShowsTiles && _e.Doc.CustomTiles.ContainsKey((byte)e.Value))
                DrawColoredPolygon(new[] { new Vector2(r.End.X, r.Position.Y), new Vector2(r.End.X, r.Position.Y + 9), new Vector2(r.End.X - 9, r.Position.Y) }, Neon.Gold);
            if (i == _hover) DrawRect(r.Grow(-0.5f), Neon.Cream, filled: false, width: 1);
            if (current) DrawRect(r.Grow(-1), Neon.BlinkOn ? Neon.Gold : Neon.Glow, filled: false, width: 2);
        }
        if (_entries.Count == 0)
            EditorTheme.Text(this, "Nichts gefunden.", new Vector2(8, 8), EditorTheme.FontSize, Neon.Muted);
        if (_e.Pick == EditorView.PickState.LeverTile)
            DrawRect(new Rect2(Vector2.Zero, Size), Neon.Gold, filled: false, width: 2);
    }
}
