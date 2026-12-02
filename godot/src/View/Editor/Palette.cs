using System;
using System.Collections.Generic;
using System.Linq;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The dock below the map ("Leiste"): all 256 tiles, or the placeable objects grouped like PeterME
/// (Spieler, Gegner, Andere Objekte, Einsammelbare Objekte), as a scrolling grid that fills the dock.
/// Thumbnail size and a search filter are set in the dock header. Left selects, right on a tile opens its menu.
/// </summary>
internal sealed partial class Palette(EditorView e) : Control
{
    /// <summary>
    /// Thumbnail size in pixels (dock header slider), kept for the session.
    /// </summary>
    public static int CellSize { get; set; } = 32;
    const int Gap = 2, HeadH = 22, BarW = 12;

    // Object ids by palette group.
    static (string Name, int[] Ids)[] ObjectGroups { get; } =
    [
        ("Spieler (setzt den Spielerstart)", Enumerable.Range(ObjectId.Peter, ObjectId.BlastPeter - ObjectId.Peter + 1).ToArray()),
        ("Gegner", Enumerable.Range(ObjectId.FirstEnemy, ObjectId.LastEnemy - ObjectId.FirstEnemy + 1).ToArray()),
        ("Andere Objekte", Enumerable.Range(ObjectId.FirstFire, ObjectId.Key - ObjectId.FirstFire).ToArray()),
        ("Einsammelbare Objekte", Enumerable.Range(ObjectId.Key, ObjectId.LastCollectible - ObjectId.Key + 1).ToArray()),
        ("Neue Objekte", Enumerable.Range(ObjectId.FirstAdded, ObjectId.LastAdded - ObjectId.FirstAdded + 1).ToArray()),
    ];

    /// <summary>
    /// A laid-out entry: a group heading or a tile/object cell.
    /// </summary>
    readonly record struct Entry(Rect2 Rect, int Value, string Heading);

    EditorView Host { get; } = e;
    VScrollBar Bar { get; } = new() { Step = 1 };
    List<Entry> Entries { get; } = [];
    float ContentH { get; set; }
    int Hover { get; set; } = -1;
    string FilterText { get; set; } = "";
    bool LayoutDirty { get; set; } = true;

    public Palette() : this(null) { }

    public override void _Ready()
    {
        ClipContents = true;
        MouseFilter = MouseFilterEnum.Stop;
        Bar.ValueChanged += _ => QueueRedraw();
        AddChild(Bar);
        TooltipText = " "; // enables _GetTooltip
    }

    // Palette values from here on are port tiles (value − PortBase = port tile code).
    const int PortBase = 0x100;

    public override string _GetTooltip(Vector2 atPosition)
    {
        int i = EntryAt(atPosition);
        if (i < 0) return "";
        int v = Entries[i].Value;
        return ShowsTiles ? HoverInfo(i) : ObjectHelp.Tooltip(v);
    }

    public string Filter
    {
        get => FilterText;
        set { FilterText = (value ?? "").Trim(); Rebuild(); }
    }

    bool ShowsTiles => Host.Mode == EditorView.EditMode.Tiles || Host.Pick == EditorView.PickState.LeverTile;
    float Scroll => (float)Bar.Value;

    /// <summary>
    /// Lays out the entries again (tab, filter, size or tiles changed).
    /// </summary>
    public void Rebuild()
    {
        LayoutDirty = true;
        QueueRedraw();
    }

    public override void _Notification(int what)
    {
        if (what == NotificationResized) Rebuild();
        if (what == NotificationMouseExit) { Hover = -1; Host?.HoverText(null); QueueRedraw(); }
    }

    bool Matches(int value)
    {
        if (FilterText.Length == 0) return true;
        var f = FilterText.ToLowerInvariant();
        string name = !ShowsTiles ? EditorView.ObjectName(value)
            : value >= PortBase ? EditorView.PortTileName(value - PortBase) + " eis ice neu new" : EditorView.TileName((byte)value);
        if (ShowsTiles && value < PortBase && Host.Doc.CustomTiles.ContainsKey((byte)value)) name += " eigen geändert custom";
        // original tiles #00–#FF, port tiles #101 and up (#1 + code)
        var hex = value >= PortBase ? "1" + (value - PortBase).ToString("x2") : value.ToString("x2");
        if (f.StartsWith('#')) return hex.StartsWith(f[1..]);
        return name.ToLowerInvariant().Contains(f) || (f.Length <= 3 && f.All(Uri.IsHexDigit) && hex == f.PadLeft(2, '0'));
    }

    void Layout()
    {
        LayoutDirty = false;
        Entries.Clear();
        float w = Size.X - BarW - 4, cell = CellSize;
        float x = 0, y = 0;
        void NewRow() { if (x > 0) { x = 0; y += cell + Gap; } }
        void AddCell(int v)
        {
            if (x + cell > w + 0.5f && x > 0) { x = 0; y += cell + Gap; }
            Entries.Add(new Entry(new Rect2(x, y, cell, cell), v, null));
            x += cell + Gap;
        }

        if (ShowsTiles)
        {
            for (int i = 0; i < 256; i++) if (Matches(i)) AddCell(i);
            // the port's tiles follow under their own heading (not for lever targets: levers swap original tiles)
            var ports = Enumerable.Range(PortBase + 1, PortTiles.Count).Where(v => PortTiles.Get(v - PortBase) is not null && Matches(v)).ToArray();
            if (Host.Pick != EditorView.PickState.LeverTile && ports.Length > 0)
            {
                NewRow();
                if (y > 0) y += 4;
                Entries.Add(new Entry(new Rect2(0, y, w, HeadH), -1, "Neue Teile"));
                y += HeadH;
                foreach (var v in ports) AddCell(v);
            }
        }
        else
            foreach (var (name, ids) in ObjectGroups)
            {
                var shown = ids.Where(Matches).ToArray();
                if (shown.Length == 0) continue;
                NewRow();
                if (y > 0) y += 4;
                Entries.Add(new Entry(new Rect2(0, y, w, HeadH), -1, name));
                y += HeadH;
                foreach (var id in shown) AddCell(id);
            }
        NewRow();
        ContentH = y;
        Bar.Position = new Vector2(Size.X - BarW, 0);
        Bar.Size = new Vector2(BarW, Size.Y);
        Bar.MaxValue = Math.Max(ContentH, Size.Y);
        Bar.Page = Size.Y;
        Bar.Visible = ContentH > Size.Y;
        Bar.Value = Math.Clamp(Bar.Value, 0, Math.Max(0, ContentH - Size.Y));
    }

    /// <summary>
    /// Scrolls so the selected tile or object is visible.
    /// </summary>
    public void Reveal()
    {
        if (LayoutDirty) Layout();
        int value = !ShowsTiles ? Host.CurrentObject : Host.CurrentPort != 0 ? PortBase + Host.CurrentPort : Host.CurrentTile;
        var e = Entries.FirstOrDefault(en => en.Heading == null && en.Value == value);
        if (e.Rect.Size.X == 0) return;
        if (e.Rect.Position.Y < Scroll) Bar.Value = e.Rect.Position.Y;
        else if (e.Rect.End.Y > Scroll + Size.Y) Bar.Value = e.Rect.End.Y - Size.Y;
        QueueRedraw();
    }

    int EntryAt(Vector2 p)
    {
        var q = p + new Vector2(0, Scroll);
        for (int i = 0; i < Entries.Count; i++)
            if (Entries[i].Heading == null && Entries[i].Rect.HasPoint(q)) return i;
        return -1;
    }

    public override void _GuiInput(InputEvent ev)
    {
        if (LayoutDirty) Layout();
        switch (ev)
        {
            case InputEventMouseMotion m:
                Hover = EntryAt(m.Position);
                Host.HoverText(HoverInfo(Hover));
                break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelUp }: Bar.Value -= (CellSize + Gap) * MapCanvas.WheelFactor((InputEventMouseButton)ev); break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelDown }: Bar.Value += (CellSize + Gap) * MapCanvas.WheelFactor((InputEventMouseButton)ev); break;
            case InputEventMouseButton { Pressed: true } b when !MenuBuilder.SwallowClick:
            {
                int i = EntryAt(b.Position);
                if (i < 0) break;
                int v = Entries[i].Value;
                if (ShowsTiles && v >= PortBase)
                {
                    if (b.ButtonIndex == MouseButton.Left) Host.PalettePort(v - PortBase);
                    else if (b.ButtonIndex == MouseButton.Right) Host.PalettePortMenu(v - PortBase);
                }
                else if (ShowsTiles)
                {
                    if (b.ButtonIndex == MouseButton.Left) Host.PaletteTile((byte)v);
                    else if (b.ButtonIndex == MouseButton.Right) Host.PaletteTileMenu((byte)v);
                }
                else if (b.ButtonIndex == MouseButton.Left) Host.PaletteObject(v);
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
        int v = Entries[i].Value;
        if (!ShowsTiles) return EditorView.ObjectName(v);
        if (v >= PortBase) return EditorView.PortTileName(v - PortBase);
        var s = EditorView.TileName((byte)v);
        return Host.Doc.CustomTiles.ContainsKey((byte)v) ? s + Tr(" · vom Level geändert (Rechtsklick: Original)") : s;
    }

    public override void _Draw()
    {
        if (Host?.Doc == null) return;
        if (LayoutDirty) Layout();
        DrawRect(new Rect2(Vector2.Zero, Size), new Color(0.05f, 0.02f, 0.01f));
        float top = Scroll;
        float scale = CellSize / (float)Tile.Size;
        for (int i = 0; i < Entries.Count; i++)
        {
            var e = Entries[i];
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
            if (ShowsTiles && e.Value >= PortBase)
            {
                this.Blit(Sprites.Tiles, PortTiles.Pattern(e.Value - PortBase), 0, 0);
                current = Host.Pick == EditorView.PickState.None && Host.CurrentPort == e.Value - PortBase;
            }
            else if (ShowsTiles)
            {
                if (e.Value == Tile.Empty)
                {
                    DrawLine(new Vector2(5, 5), new Vector2(19, 19), Neon.PanelLine, 1 / scale);
                    DrawLine(new Vector2(19, 5), new Vector2(5, 19), Neon.PanelLine, 1 / scale);
                }
                else this.Blit(Sprites.Tiles, e.Value, 0, 0);
                current = Host.Pick == EditorView.PickState.None && Host.CurrentPort == 0 && e.Value == Host.CurrentTile;
            }
            else
            {
                MapCanvas.DrawObject(this, e.Value, 12, 12, Colors.White, extra: null);
                current = e.Value == Host.CurrentObject;
            }
            DrawSetTransform(Vector2.Zero);
            if (ShowsTiles && e.Value < PortBase && Host.Doc.CustomTiles.ContainsKey((byte)e.Value))
                DrawColoredPolygon([new Vector2(r.End.X, r.Position.Y), new Vector2(r.End.X, r.Position.Y + 9), new Vector2(r.End.X - 9, r.Position.Y)], Neon.Gold);
            if (i == Hover) DrawRect(r.Grow(-0.5f), Neon.Cream, filled: false, width: 1);
            if (current) DrawRect(r.Grow(-1), Neon.BlinkOn ? Neon.Gold : Neon.Glow, filled: false, width: 2);
        }
        if (Entries.Count == 0)
            EditorTheme.Text(this, "Nichts gefunden.", new Vector2(8, 8), EditorTheme.FontSize, Neon.Muted);
        if (Host.Pick == EditorView.PickState.LeverTile)
            DrawRect(new Rect2(Vector2.Zero, Size), Neon.Gold, filled: false, width: 2);
    }
}
