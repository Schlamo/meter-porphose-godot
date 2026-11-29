using System;
using System.Collections.Generic;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The strip below the map ("Leiste"): all 256 tiles, or the placeable objects grouped like PeterME
/// (Spieler, Gegner, Andere Objekte, Einsammelbare Objekte). Left selects, right on a tile edits its pixels.
/// </summary>
public partial class Palette : Control
{
    public const int Cols = Level.Cols, VisibleRows = 3, W = Cols * Tile.Size, H = VisibleRows * Tile.Size;
    const int Gap = -1;

    /// <summary>Object ids in palette order; <see cref="Gap"/> leaves a cell empty between groups.</summary>
    public static readonly int[] ObjectItems = BuildObjects();

    static int[] BuildObjects()
    {
        var l = new List<int>();
        for (int i = ObjectId.Peter; i <= ObjectId.BlastPeter; i++) l.Add(i);
        l.Add(Gap);
        for (int i = ObjectId.FirstEnemy; i <= ObjectId.LastEnemy; i++) l.Add(i);
        l.Add(Gap);
        for (int i = ObjectId.FirstFire; i < ObjectId.Key; i++) l.Add(i);
        l.Add(Gap);
        for (int i = ObjectId.Key; i <= ObjectId.LastCollectible; i++) l.Add(i);
        return l.ToArray();
    }

    readonly EditorView _e;
    int _scroll;
    int _hover = -1;

    public Palette() { }
    public Palette(EditorView e)
    {
        _e = e;
        ClipContents = true;
        MouseFilter = MouseFilterEnum.Stop;
    }

    bool ShowsTiles => _e.Mode == EditorView.EditMode.Tiles || _e.Pick == EditorView.PickState.LeverTile;
    int Count => ShowsTiles ? 256 : ObjectItems.Length;
    int TotalRows => (Count + Cols - 1) / Cols;

    void Scroll(int d) => _scroll = Math.Clamp(_scroll + d, 0, Math.Max(0, TotalRows - VisibleRows));

    /// <summary>Scrolls so the selected tile or object is visible.</summary>
    public void Reveal()
    {
        int index = ShowsTiles ? _e.CurrentTile : Array.IndexOf(ObjectItems, _e.CurrentObject);
        if (index < 0) return;
        int row = index / Cols;
        if (row < _scroll) _scroll = row;
        if (row >= _scroll + VisibleRows) _scroll = row - VisibleRows + 1;
        Scroll(0);
        QueueRedraw();
    }

    public void ResetScroll() { _scroll = 0; Reveal(); }

    int SlotAt(Vector2 p)
    {
        int i = (_scroll + (int)(p.Y / Tile.Size)) * Cols + (int)(p.X / Tile.Size);
        return p.X >= 0 && p.X < W && p.Y >= 0 && i < Count ? i : -1;
    }

    public override void _Notification(int what)
    {
        if (what == NotificationMouseExit) { _hover = -1; _e?.Hover(null); QueueRedraw(); }
    }

    public override void _GuiInput(InputEvent ev)
    {
        switch (ev)
        {
            case InputEventMouseMotion m:
                _hover = SlotAt(m.Position);
                _e.HoverText(HoverInfo(_hover));
                break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelUp }: Scroll(-1); break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelDown }: Scroll(1); break;
            case InputEventMouseButton { Pressed: true } b:
            {
                int i = SlotAt(b.Position);
                if (i < 0) break;
                if (ShowsTiles)
                {
                    if (b.ButtonIndex == MouseButton.Left) _e.PaletteTile((byte)i);
                    else if (b.ButtonIndex == MouseButton.Right && _e.Pick == EditorView.PickState.None) _e.EditTilePixels((byte)i);
                }
                else if (ObjectItems[i] != Gap && b.ButtonIndex == MouseButton.Left) _e.PaletteObject(ObjectItems[i]);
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
        if (ShowsTiles)
        {
            var s = EditorView.TileName((byte)i);
            return _e.Doc.CustomTiles.ContainsKey((byte)i) ? s + " · Tile ist nicht mehr im Originalzustand." : s;
        }
        int id = ObjectItems[i];
        return id == Gap ? null : EditorView.ObjectName(id);
    }

    public override void _Draw()
    {
        if (_e?.Doc == null) return;
        DrawRect(new Rect2(0, 0, Size.X, Size.Y), new Color(0.05f, 0.02f, 0.01f));
        for (int slot = 0; slot < VisibleRows * Cols; slot++)
        {
            int i = _scroll * Cols + slot;
            if (i >= Count) break;
            float x = slot % Cols * Tile.Size, y = slot / Cols * Tile.Size;
            var r = new Rect2(x, y, Tile.Size, Tile.Size);
            bool current;
            if (ShowsTiles)
            {
                if (i == Tile.Empty)
                {
                    DrawLine(r.Position + new Vector2(4, 4), r.End - new Vector2(4, 4), Neon.PanelLine);
                    DrawLine(new Vector2(r.End.X - 4, r.Position.Y + 4), new Vector2(r.Position.X + 4, r.End.Y - 4), Neon.PanelLine);
                }
                else this.Blit(Sprites.Tiles, i, x, y);
                if (_e.Doc.CustomTiles.ContainsKey((byte)i))
                    DrawColoredPolygon(new[] { new Vector2(x + 24, y), new Vector2(x + 24, y + 7), new Vector2(x + 17, y) }, Neon.Gold);
                current = _e.Pick == EditorView.PickState.None && i == _e.CurrentTile;
            }
            else
            {
                int id = ObjectItems[i];
                if (id == Gap) continue;
                DrawRect(r, new Color(1, 1, 1, 0.03f));
                MapCanvas.DrawObject(this, id, x + 11, y + 11, Colors.White);
                current = id == _e.CurrentObject;
            }
            if (i == _hover) DrawRect(r.Grow(-0.5f), Neon.Cream, filled: false, width: 1);
            if (current) DrawRect(r.Grow(-1), Neon.BlinkOn ? Neon.Gold : Neon.Glow, filled: false, width: 2);
        }
        // scroll position
        if (TotalRows > VisibleRows)
        {
            float h = Size.Y * VisibleRows / TotalRows, y = (Size.Y - h) * _scroll / (TotalRows - VisibleRows);
            DrawRect(new Rect2(Size.X - 3, y, 3, h), new Color(Neon.Gold, 0.8f));
        }
        if (_e.Pick == EditorView.PickState.LeverTile)
            DrawRect(new Rect2(0, 0, Size.X, Size.Y), Neon.Gold, filled: false, width: 2);
    }
}
