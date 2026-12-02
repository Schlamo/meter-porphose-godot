using System;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The map view (PeterME's DXDraw) with zoom. Left button: the current tool (brush, rectangle, fill, eraser,
/// select/move, place objects). Ctrl+left (also Alt+left or a middle click) picks up the tile, or with
/// the objects/select tool the object, under the mouse; middle drag pans.
/// Right button: context menu of the object or tile (Ctrl+right shows the position in hex).
/// The ceiling (gold) and lava start (red) lines can be dragged. Wheel scrolls, Ctrl+wheel zooms,
/// Shift+wheel scrolls faster (one tile row per notch, four with Shift).
/// </summary>
internal sealed partial class MapCanvas(EditorView e) : Control
{
    public const int W = Level.Cols * Tile.Size;
    /// <summary>
    /// Visible height in world pixels; set by the editor's layout and zoom.
    /// </summary>
    public static int H { get; set; } = 24 * Tile.Size;

    enum Drag { None, Paint, Rect, Region, Move, MoveRegion, Ceiling, Lava, Pan }

    EditorView Host { get; } = e;
    Vector2 MousePos { get; set; }
    bool IsHovering { get; set; }
    Drag DragMode { get; set; }
    bool DragMoved { get; set; }
    Vector2I LastCell { get; set; } = new(-1, -1);
    Vector2I DragStart { get; set; }
    Vector2I DragOffset { get; set; }
    Vector2 PanMouse { get; set; }
    float PanCamera { get; set; }
    float PanCameraX { get; set; }

    public MapCanvas() : this(null) { }

    public override void _Ready()
    {
        ClipContents = true;
        MouseFilter = MouseFilterEnum.Stop;
        FocusMode = FocusModeEnum.None;
        TooltipText = " "; // enables _GetTooltip
    }

    // Objects under the mouse explain themselves.
    public override string _GetTooltip(Vector2 atPosition)
    {
        if (Host?.Doc == null || DragMode != Drag.None) return "";
        var w = ToWorld(atPosition);
        int obj = Host.ObjectAt(new Vector2I((int)w.X, (int)w.Y));
        return obj >= 0 ? ObjectHelp.Tooltip(Doc.Objects[obj].Id) : "";
    }

    LevelDoc Doc => Host.Doc;
    float Z => Host.Zoom;
    // Left edge of the map on screen (centred when the view is wider than the map).
    float OffsetX => Math.Max(0, (Size.X - W * Z) / 2);

    /// <summary>
    /// Map coordinates to world pixels (not clamped).
    /// </summary>
    public Vector2 ToWorld(Vector2 p) => new((p.X - OffsetX) / Z + Host.CameraX, p.Y / Z + Host.Camera);

    Vector2 ToScreen(Vector2 world) => new((world.X - Host.CameraX) * Z + OffsetX, (world.Y - Host.Camera) * Z);

    /// <summary>
    /// World pixel under the mouse.
    /// </summary>
    public Vector2I MouseWorld
    {
        get
        {
            var w = ToWorld(MousePos);
            return new((int)Math.Clamp(w.X, 0, W - 1), (int)Math.Clamp(w.Y, 0, Level.HeightPx - 1));
        }
    }

    public bool Hovered => IsHovering;
    static Vector2I Cell(Vector2I world) => new(world.X / Tile.Size, world.Y / Tile.Size);

    public override void _Notification(int what)
    {
        if (what == NotificationMouseExit) { IsHovering = false; Host?.Hover(null); QueueRedraw(); }
        if (what == NotificationMouseEnter) IsHovering = true;
    }

    // ---------- lines ----------

    float CeilingY => (Doc.LevelTop * Tile.Size - Host.Camera) * Z;
    float LavaY => (Doc.LavaPos * Tile.Size - Host.Camera) * Z;

    Drag LineAt(Vector2 p)
    {
        if (Host.CurrentTool == EditorView.Tool.Object || Host.Pick != EditorView.PickState.None) return Drag.None;
        if (Math.Abs(p.Y - CeilingY) <= 4) return Drag.Ceiling;
        if (Math.Abs(p.Y - LavaY) <= 4) return Drag.Lava;
        return Drag.None;
    }

    // ---------- input ----------

    public override void _GuiInput(InputEvent ev)
    {
        switch (ev)
        {
            case InputEventMouseMotion m:
                MousePos = m.Position;
                IsHovering = true;
                OnMotion(m);
                break;
            case InputEventMouseButton { Pressed: true } b:
                MousePos = b.Position;
                if (MenuBuilder.SwallowClick && b.ButtonIndex is MouseButton.Left or MouseButton.Right or MouseButton.Middle) break; // closing a menu
                OnPress(b);
                break;
            case InputEventMouseButton { Pressed: false } b:
                OnRelease(b);
                break;
            default:
                return;
        }
        AcceptEvent();
        QueueRedraw();
    }

    void OnMotion(InputEventMouseMotion m)
    {
        var world = MouseWorld;
        var cell = Cell(world);
        switch (DragMode)
        {
            case Drag.Pan:
                Host.ScrollTo(PanCamera - (m.Position.Y - PanMouse.Y) / Z);
                Host.ScrollXBy(PanCameraX - (m.Position.X - PanMouse.X) / Z - Host.CameraX);
                break;
            case Drag.Paint:
                Paint(cell);
                break;
            case Drag.Move:
                if (!DragMoved) { Host.Checkpoint(); DragMoved = true; }
                if (Host.SelectedObject is { } obj)
                {
                    var to = EditorView.SnapObject(new Vector2I(Math.Clamp(world.X - DragOffset.X, 0, Level.WidthPx - 1), Math.Clamp(world.Y - DragOffset.Y, 0, Level.HeightPx - 1)));
                    (obj.X, obj.Y) = (to.X, to.Y);
                }
                else if (Host.Selected == EditorView.PlayerSelection)
                {
                    var to = EditorView.SnapObject(new Vector2I(Math.Clamp(world.X - DragOffset.X, 0, Level.WidthPx - 1), Math.Clamp(world.Y - DragOffset.Y, 0, Level.HeightPx - 1)));
                    (Doc.PlayerX, Doc.PlayerY) = (to.X, to.Y);
                }
                Host.SelectionMoved();
                break;
            case Drag.Ceiling or Drag.Lava:
            {
                int row = Math.Clamp((int)Math.Round(ToWorld(MousePos).Y / Tile.Size), 0, Level.Rows);
                int current = DragMode == Drag.Ceiling ? Doc.LevelTop : Doc.LavaPos;
                if (row != current)
                {
                    if (!DragMoved) { Host.Checkpoint(); DragMoved = true; }
                    if (DragMode == Drag.Ceiling) Doc.LevelTop = Math.Min(row, Level.Rows - 1);
                    else Doc.LavaPos = row;
                    Host.LevelLinesChanged();
                }
                Host.SetStatus(DragMode == Drag.Ceiling ? string.Format(Tr("Leveldecke: Zeile {0}"), Doc.LevelTop) : string.Format(Tr("Lava-Start: Zeile {0}"), Doc.LavaPos));
                break;
            }
        }
        MouseDefaultCursorShape = DragMode is Drag.Ceiling or Drag.Lava || (DragMode == Drag.None && LineAt(m.Position) != Drag.None)
            ? CursorShape.Vsize
            : DragMode == Drag.Pan ? CursorShape.Drag : CursorShape.Arrow;
        if (DragMode is Drag.Rect or Drag.Region) Host.SetStatus(string.Format(Tr("{0}×{1} Teile"), Math.Abs(cell.X - DragStart.X) + 1, Math.Abs(cell.Y - DragStart.Y) + 1));
        Host.Hover(world);
    }

    void OnPress(InputEventMouseButton b)
    {
        GetViewport().GuiReleaseFocus(); // arrow keys act on the map again instead of a field
        var world = MouseWorld;
        var cell = Cell(world);
        bool shift = b.ShiftPressed, ctrl = b.CtrlPressed || b.MetaPressed, alt = b.AltPressed;
        var tool = Host.CurrentTool;
        switch (b.ButtonIndex)
        {
            case MouseButton.WheelUp when ctrl: Host.ApplyZoomStep(1, MousePos); return;
            case MouseButton.WheelDown when ctrl: Host.ApplyZoomStep(-1, MousePos); return;
            case MouseButton.WheelUp: Wheel(b, -1, shift); return;
            case MouseButton.WheelDown: Wheel(b, 1, shift); return;
            case MouseButton.WheelLeft: Host.ScrollXBy(-Tile.Size * WheelFactor(b)); return;
            case MouseButton.WheelRight: Host.ScrollXBy(Tile.Size * WheelFactor(b)); return;
            case MouseButton.Middle: StartPan(); return;

            case MouseButton.Right when ctrl:
                Host.SetStatus(string.Format(Tr("Mausklick bei #{0:X3}|{1:X4}, Tile {2} (Zeile {3:X3}, Spalte {4:X2})"), world.X, world.Y, Host.CellCode(cell.X, cell.Y), cell.Y, cell.X));
                return;
            case MouseButton.Right when Host.Pick != EditorView.PickState.None: Host.CancelPick(); return;
            case MouseButton.Right when DragMode != Drag.None: CancelDrag(); return;
            case MouseButton.Right: Host.MapContextMenu(world); return;
            case MouseButton.Left: break;
            default: return;
        }

        // left button
        switch (Host.Pick)
        {
            case EditorView.PickState.LeverPosition: Host.SetLeverPosition(cell); return;
            case EditorView.PickState.LeverTile: Host.SetStatus("Wähle unten das Zielteil aus (Rechtsklick bricht ab)."); return;
            case EditorView.PickState.Paste: Host.PasteAt(world, shift); return;
        }
        if (ctrl || alt) { PickUp(world); return; }
        if (LineAt(MousePos) is var line and not Drag.None)
        {
            DragMode = line;
            DragMoved = false;
            return;
        }
        switch (tool)
        {
            case EditorView.Tool.Brush or EditorView.Tool.Eraser:
                Host.Checkpoint();
                DragMode = Drag.Paint;
                LastCell = new Vector2I(-1, -1);
                Paint(cell);
                break;
            case EditorView.Tool.Rect:
                DragMode = Drag.Rect;
                DragStart = cell;
                break;
            case EditorView.Tool.Fill:
                Host.FloodFill(cell, Host.CurrentTile);
                break;
            case EditorView.Tool.Object:
                Host.PlaceObject(world, ground: shift);
                break;
            case EditorView.Tool.Select when Host.Region is { } region && region.HasPoint(cell):
                // drag the whole selection: tiles and objects (Shift: only the objects)
                DragMode = Drag.MoveRegion;
                DragStart = cell;
                MoveOnlyObjects = shift;
                break;
            case EditorView.Tool.Select:
                int hit = Host.ObjectAt(world);
                if (hit != EditorView.NoSelection)
                {
                    Host.Select(hit);
                    DragMode = Drag.Move;
                    DragMoved = false;
                    if (Host.SelectedObject is { } o) DragOffset = new Vector2I(world.X - o.X, world.Y - o.Y);
                    else DragOffset = new Vector2I(world.X - Doc.PlayerX, world.Y - Doc.PlayerY);
                }
                else
                {
                    Host.Select(EditorView.NoSelection);
                    Host.SetRegion(null);
                    DragMode = Drag.Region;
                    DragStart = cell;
                }
                break;
        }
    }

    void OnRelease(InputEventMouseButton b)
    {
        if (b.ButtonIndex == MouseButton.Middle && DragMode == Drag.Pan)
        {
            DragMode = Drag.None;
            if ((MousePos - PanMouse).Length() < 4) PickUp(MouseWorld); // a click, not a drag
            return;
        }
        if (b.ButtonIndex != MouseButton.Left) return;
        var cell = Cell(MouseWorld);
        switch (DragMode)
        {
            case Drag.Rect:
                Host.FillRect(DragRect(cell), Host.CurrentTile, RectOutlineNow);
                break;
            case Drag.MoveRegion:
                Host.MoveRegion(cell - DragStart, MoveOnlyObjects);
                break;
            case Drag.Region:
                Host.SetRegion(DragRect(cell));
                break;
        }
        DragMode = Drag.None;
    }

    /// <summary>
    /// Wheel amount: 1 per notch of a mouse wheel, fractions for touchpads (precise scrolling).
    /// </summary>
    public static float WheelFactor(InputEventMouseButton b) => b.Factor > 0 ? Math.Min(b.Factor, 4) : 1;

    float WheelRest { get; set; }

    // Scrolls one tile row per wheel notch (Shift: four); touchpad fractions add up.
    void Wheel(InputEventMouseButton b, int dir, bool fast)
    {
        WheelRest += dir * WheelFactor(b) * Tile.Size * (fast ? 4 : 1);
        int px = (int)WheelRest;
        if (px == 0) return;
        WheelRest -= px;
        Host.ScrollBy(px);
    }

    void CancelDrag()
    {
        DragMode = Drag.None;
        Host.SetStatus("Abgebrochen.");
    }

    // Ctrl+click or middle click (like the right click in PeterME): takes over what is under the mouse.
    // With the objects or select tool an object becomes the object to place; otherwise the tile is picked up.
    void PickUp(Vector2I world)
    {
        int hit = Host.ObjectAt(world);
        if (hit != EditorView.NoSelection && Host.CurrentTool is EditorView.Tool.Object or EditorView.Tool.Select)
        {
            Host.PaletteObject(hit == EditorView.PlayerSelection ? Math.Clamp(Doc.PlayerId, 0, ObjectId.BlastPeter) : Doc.Objects[hit].Id);
            return;
        }
        var cell = Cell(world);
        Host.PickCell(cell);
        if (!EditorView.IsTileTool(Host.CurrentTool) || Host.CurrentTool == EditorView.Tool.Eraser) Host.SetTool(EditorView.Tool.Brush);
    }

    void StartPan()
    {
        DragMode = Drag.Pan;
        PanMouse = MousePos;
        PanCamera = Host.Camera;
        PanCameraX = Host.CameraX;
    }

    Rect2I DragRect(Vector2I cell)
    {
        var a = new Vector2I(Math.Min(DragStart.X, cell.X), Math.Min(DragStart.Y, cell.Y));
        var b = new Vector2I(Math.Max(DragStart.X, cell.X), Math.Max(DragStart.Y, cell.Y));
        return new Rect2I(a, b - a + Vector2I.One);
    }

    void Paint(Vector2I cell)
    {
        if (cell == LastCell || !Level.InBounds(cell.X, cell.Y)) return;
        LastCell = cell;
        Host.SetTile(cell, Host.CurrentTool == EditorView.Tool.Eraser ? Tile.Empty : Host.CurrentTile);
    }

    // ---------- drawing ----------

    public override void _Draw()
    {
        if (Host?.Doc == null) return;
        DrawRect(new Rect2(Vector2.Zero, Size), new Color(0.03f, 0.01f, 0.01f));
        float cam = Host.Camera;
        // world x, world y − cam, scaled by the zoom
        DrawSetTransform(new Vector2(OffsetX - Host.CameraX * Z, 0), 0, new Vector2(Z, Z));
        DrawSky(cam);
        int row0 = Math.Max(0, (int)(cam / Tile.Size)), row1 = Math.Min(Level.Rows - 1, (int)((cam + H) / Tile.Size));
        for (int ty = row0; ty <= row1; ty++)
        for (int tx = 0; tx < Level.Cols; tx++)
        {
            DrawTile(this, Doc[tx, ty], Doc.PortTile(tx, ty), tx * Tile.Size, ty * Tile.Size - cam, Colors.White);
        }
        if (Host.ShowGrid)
        {
            var grid = new Color(1, 1, 1, 0.07f);
            float w = 1 / Z;
            for (int x = Tile.Size; x < W; x += Tile.Size) DrawLine(new Vector2(x, 0), new Vector2(x, H), grid, w);
            for (int ty = row0; ty <= row1 + 1; ty++) DrawLine(new Vector2(0, ty * Tile.Size - cam), new Vector2(W, ty * Tile.Size - cam), grid, w);
        }

        // objects in the game's order: things, enemies, Peter
        foreach (var o in Doc.Objects) if (o.Id >= ObjectId.FirstThing) DrawObject(this, o.Id, o.X, o.Y - cam, Colors.White, o.Extra);
        foreach (var o in Doc.Objects) if (o.Id < ObjectId.FirstThing) DrawObject(this, o.Id, o.X, o.Y - cam, Colors.White, o.Extra);
        DrawObject(this, Math.Clamp(Doc.PlayerId, 0, 4), Doc.PlayerX, Doc.PlayerY - cam, Colors.White, dir: Doc.PlayerDir);

        if (Host.ShowBoxes)
        {
            var box = new Color(0.3f, 1f, 0.9f, 0.8f);
            foreach (var o in Doc.Objects) HitBox(o.Id, o.X, o.Y - cam, box);
            HitBox(Doc.PlayerId, Doc.PlayerX, Doc.PlayerY - cam, box);
        }

        DrawMarkers(cam);
        DrawRegion(cam);
        DrawSelection(cam);
        DrawGhost(cam);
        DrawSetTransform(Vector2.Zero);
        DrawLabels(row0, row1);
        if (W * Z < Size.X)
        {
            // edges of the map when the view is wider
            DrawRect(new Rect2(OffsetX - 1, 0, 1, Size.Y), Neon.PanelLineDim);
            DrawRect(new Rect2(OffsetX + W * Z, 0, 1, Size.Y), Neon.PanelLineDim);
        }
    }

    void DrawSky(float cam)
    {
        var sky = Sprites.Sky;
        int pattern = Math.Clamp(Doc.Sky, 0, 7);
        int off = (int)(cam / 2) % sky.H;
        for (float y = -off; y < H; y += sky.H)
        for (float x = 0; x < W; x += sky.W)
            this.Blit(sky, pattern, x, y);
    }

    void HitBox(int id, int x, float y, Color c)
    {
        var d = ObjectCatalog.Get(id);
        DrawRect(new Rect2(x + d.L, y + d.T, d.W, d.H), c, filled: false, width: 1 / Z);
    }

    // Level ceiling (goal), lava start and rows with scripts (in world coordinates).
    void DrawMarkers(float cam)
    {
        float top = Doc.LevelTop * Tile.Size - cam;
        if (top > 0) DrawRect(new Rect2(0, 0, W, Math.Min(top, H)), new Color(0.03f, 0.01f, 0.01f, 0.6f));
        var lineHover = IsHovering && DragMode == Drag.None ? LineAt(MousePos) : Drag.None;
        if (top >= -2 && top <= H)
            DrawLine(new Vector2(0, top), new Vector2(W, top), Neon.Gold, (lineHover == Drag.Ceiling || DragMode == Drag.Ceiling ? 4 : 2) / Z);
        float lava = Doc.LavaPos * Tile.Size - cam;
        if (lava < H)
        {
            DrawRect(new Rect2(0, Math.Max(0, lava), W, H - Math.Max(0, lava)), new Color(Neon.Glow, 0.28f));
            if (lava >= -2) DrawLine(new Vector2(0, lava), new Vector2(W, lava), Neon.Glow, (lineHover == Drag.Lava || DragMode == Drag.Lava ? 4 : 2) / Z);
        }
    }

    // Texts drawn unscaled, so they stay readable at any zoom.
    void DrawLabels(int row0, int row1)
    {
        float right = Math.Min(Size.X, OffsetX + (W - Host.CameraX) * Z) - 8;
        float ceil = CeilingY, lava = LavaY;
        if (ceil >= -2 && ceil <= Size.Y)
            EditorTheme.OutlinedText(this, "LEVELDECKE · ZIEL (ziehen verschiebt)", new Vector2(0, ceil - 20), EditorTheme.SmallSize, Neon.Gold, right, HorizontalAlignment.Right);
        if (lava >= -2 && lava <= Size.Y)
            EditorTheme.OutlinedText(this, "LAVA-START (ziehen verschiebt)", new Vector2(0, lava + 4), EditorTheme.SmallSize, Neon.Gold, right, HorizontalAlignment.Right);
        for (int ty = row0; ty <= row1; ty++)
        {
            if (Doc.RowScripts[ty].Length == 0) continue;
            var p = ToScreen(new Vector2(0, ty * Tile.Size));
            float h = Tile.Size * Z;
            DrawRect(new Rect2(p.X, p.Y, 4, h), Neon.Gold);
            var badge = new Rect2(p.X + 4, p.Y + h / 2 - 9, 16, 18);
            DrawRect(badge, new Color(Neon.Ink, 0.9f));
            EditorTheme.Text(this, "S", badge.Position + new Vector2(4, 1), EditorTheme.SmallSize, Neon.Gold);
        }
        if (Host.SelectedLever is { } lever)
            for (int i = 0; i < lever.Targets.Count; i++)
            {
                var t = lever.Targets[i];
                var p = ToScreen(new Vector2(t.X * Tile.Size, t.Y * Tile.Size));
                EditorTheme.OutlinedText(this, (i + 1).ToString(), p + new Vector2(3, 1), EditorTheme.SmallSize, Neon.Cream);
            }
        if (IsHovering && DragMode is Drag.Rect or Drag.Region)
        {
            var r = DragRect(Cell(MouseWorld));
            EditorTheme.OutlinedText(this, $"{r.Size.X}×{r.Size.Y}", MousePos + new Vector2(14, 10), EditorTheme.SmallSize, Neon.Cream);
        }
    }

    bool MoveOnlyObjects { get; set; }

    // The rectangle tool draws an outline: the setting, swapped while Shift is held.
    static bool RectOutlineNow => EditorView.RectOutline ^ Input.IsKeyPressed(Key.Shift);

    void DrawRegion(float cam)
    {
        Rect2I? r = DragMode is Drag.Rect or Drag.Region && IsHovering ? DragRect(Cell(MouseWorld)) : Host.Region;
        if (r is not { } g) return;
        if (DragMode == Drag.MoveRegion)
        {
            var d = Cell(MouseWorld) - DragStart;
            DrawMovedRegion(g, d, cam);
            g = new Rect2I(g.Position + d, g.Size);
        }
        var rect = new Rect2(g.Position.X * Tile.Size, g.Position.Y * Tile.Size - cam, g.Size.X * Tile.Size, g.Size.Y * Tile.Size);
        bool fill = DragMode == Drag.Rect;
        if (fill && Host.CurrentTile != Tile.Empty)
        {
            bool outline = RectOutlineNow;
            var local = new Rect2I(0, 0, g.Size.X, g.Size.Y);
            for (int y = 0; y < g.Size.Y; y++)
            for (int x = 0; x < g.Size.X; x++)
                if (!outline || EditorView.OnRectBorder(local, x, y))
                    DrawTile(this, Host.CurrentTile, Host.CurrentPort, rect.Position.X + x * Tile.Size, rect.Position.Y + y * Tile.Size, Drawing.Alpha(0x80));
        }
        else if (DragMode != Drag.MoveRegion)
        {
            // mark the objects that belong to the selection
            foreach (var o in Doc.Objects)
                if (EditorView.InRegion(g, o))
                    DrawRect(new Rect2(o.X - 12, o.Y - 12 - cam, 24, 24), new Color(Neon.Gold, 0.7f), filled: false, width: 1 / Z);
        }
        DrawRect(rect, new Color(Neon.Gold, fill ? 0.08f : 0.12f));
        var c = Neon.BlinkOn ? Neon.Gold : Neon.Cream;
        DrawDashedLine(rect.Position, rect.Position + new Vector2(rect.Size.X, 0), c, 2 / Z, 6 / Z);
        DrawDashedLine(rect.Position + new Vector2(0, rect.Size.Y), rect.End, c, 2 / Z, 6 / Z);
        DrawDashedLine(rect.Position, rect.Position + new Vector2(0, rect.Size.Y), c, 2 / Z, 6 / Z);
        DrawDashedLine(rect.Position + new Vector2(rect.Size.X, 0), rect.End, c, 2 / Z, 6 / Z);
    }

    // Preview while dragging a selection: the original place dimmed, the content at its new place.
    void DrawMovedRegion(Rect2I g, Vector2I d, float cam)
    {
        var from = new Rect2(g.Position.X * Tile.Size, g.Position.Y * Tile.Size - cam, g.Size.X * Tile.Size, g.Size.Y * Tile.Size);
        if (!MoveOnlyObjects)
        {
            DrawRect(from, new Color(0, 0, 0, 0.55f));
            for (int y = 0; y < g.Size.Y; y++)
            for (int x = 0; x < g.Size.X; x++)
            {
                int tx = g.Position.X + x, ty = g.Position.Y + y;
                DrawTile(this, Doc[tx, ty], Doc.PortTile(tx, ty), (tx + d.X) * Tile.Size, (ty + d.Y) * Tile.Size - cam, Drawing.Alpha(0xC0));
            }
        }
        foreach (var o in Doc.Objects)
            if (EditorView.InRegion(g, o))
                DrawObject(this, o.Id, o.X + d.X * Tile.Size, o.Y + d.Y * Tile.Size - cam, Drawing.Alpha(0xC0), o.Extra);
    }

    void DrawSelection(float cam)
    {
        var sel = Neon.BlinkOn ? Neon.Gold : Neon.Glow;
        float w = 2 / Z;
        if (Host.SelectedObject is { } o)
        {
            DrawRect(new Rect2(o.X - 12, o.Y - 12 - cam, 24, 24), sel, filled: false, width: w);
            if (Host.SelectedLever is { } lever)
            {
                var from = new Vector2(o.X, o.Y - cam);
                for (int i = 0; i < lever.Targets.Count; i++)
                {
                    var t = lever.Targets[i];
                    var r = new Rect2(t.X * Tile.Size, t.Y * Tile.Size - cam, Tile.Size, Tile.Size);
                    this.Blit(Sprites.Tiles, t.Tile, r.Position.X, r.Position.Y, Drawing.Alpha(0xB0));
                    bool current = i == Host.LeverTargetIndex;
                    DrawRect(r, current ? sel : Neon.Glow, filled: false, width: current ? w : w / 2);
                    DrawDashedLine(from, r.GetCenter(), new Color(Neon.Gold, 0.8f), 1 / Z, 4);
                }
            }
        }
        else if (Host.Selected == EditorView.PlayerSelection)
            DrawRect(new Rect2(Doc.PlayerX - 12, Doc.PlayerY - 12 - cam, 24, 24), sel, filled: false, width: w);
    }

    // What a left click would do, under the mouse.
    void DrawGhost(float cam)
    {
        if (!IsHovering || DragMode != Drag.None) return;
        var world = MouseWorld;
        var cell = Cell(world);
        var r = new Rect2(cell.X * Tile.Size, cell.Y * Tile.Size - cam, Tile.Size, Tile.Size);
        float w = 1 / Z;
        switch (Host.Pick)
        {
            case EditorView.PickState.LeverPosition:
                DrawRect(r, Neon.Gold, filled: false, width: 2 * w);
                return;
            case EditorView.PickState.LeverTile:
                return;
            case EditorView.PickState.Paste when EditorView.Clipboard is { } clip:
            {
                var o = EditorView.PasteOrigin(world);
                if (clip.HasTiles)
                {
                    for (int y = 0; y < clip.H; y++)
                    for (int x = 0; x < clip.W; x++)
                    {
                        byte t = clip.Tiles[y * clip.W + x];
                        if (t != Tile.Empty) this.Blit(Sprites.Tiles, t, o.X + x * Tile.Size, o.Y + y * Tile.Size - cam, Drawing.Alpha(0xA0));
                    }
                    DrawRect(new Rect2(o.X, o.Y - cam, clip.W * Tile.Size, clip.H * Tile.Size), Neon.Gold, filled: false, width: 2 * w);
                }
                foreach (var d in clip.Objects) DrawObject(this, d.Id, o.X + d.X, o.Y + d.Y - cam, Drawing.Alpha(0xA0), d.Extra);
                return;
            }
        }
        if (LineAt(MousePos) != Drag.None) return;
        switch (Host.CurrentTool)
        {
            case EditorView.Tool.Brush or EditorView.Tool.Rect or EditorView.Tool.Fill:
                DrawTile(this, Host.CurrentTile, Host.CurrentPort, r.Position.X, r.Position.Y, Drawing.Alpha(0x90));
                DrawRect(r, Neon.Cream, filled: false, width: w);
                break;
            case EditorView.Tool.Eraser:
                DrawRect(r, new Color(1, 0.3f, 0.2f, 0.25f));
                DrawRect(r, new Color(1, 0.4f, 0.3f), filled: false, width: w);
                break;
            case EditorView.Tool.Object:
                bool ground = Input.IsKeyPressed(Key.Shift);
                var at = EditorView.SnapObject(world, keepY: ground);
                int y = ground ? Doc.GroundY(Host.CurrentObject, at.X, at.Y) : at.Y;
                DrawObject(this, Host.CurrentObject, at.X, y - cam, Drawing.Alpha(0x90));
                break;
            case EditorView.Tool.Select:
                int hit = Host.ObjectAt(world);
                if (hit >= 0) DrawRect(new Rect2(Doc.Objects[hit].X - 12, Doc.Objects[hit].Y - 12 - cam, 24, 24), Neon.Cream, filled: false, width: w);
                else if (hit == EditorView.PlayerSelection) DrawRect(new Rect2(Doc.PlayerX - 12, Doc.PlayerY - 12 - cam, 24, 24), Neon.Cream, filled: false, width: w);
                break;
        }
    }

    /// <summary>
    /// A tile at (x, y): its port picture when <paramref name="port"/> is set, else the original tile (nothing for empty).
    /// </summary>
    public static void DrawTile(CanvasItem c, byte tile, int port, float x, float y, Color mod)
    {
        if (port != 0) c.Blit(Sprites.Tiles, PortTiles.Pattern(port), x, y, mod);
        else if (tile != Tile.Empty) c.Blit(Sprites.Tiles, tile, x, y, mod);
    }

    /// <summary>
    /// An object's editor picture (first animation frame), centred on (x, y) like in the game. Prisoners show
    /// their name below them unless <paramref name="extra"/> is null (previews in the panel and the dock).
    /// </summary>
    public static void DrawObject(CanvasItem c, int id, float x, float y, Color mod, string extra = "", int dir = 1)
    {
        if (y < -40 || y > H + 40) return;
        if (id <= ObjectId.BlastPeter) c.Blit(Sprites.Player, (id * 2 + Math.Clamp(dir, 0, 1)) * 20, x - 11, y - 11, mod);
        else if (id <= ObjectId.LastEnemy) c.Blit(Sprites.Enemies, ((id - ObjectId.FirstEnemy) * 2 + 1) * 20, x - 11, y - 11, mod);
        else if (id >= ObjectId.FirstFire && id <= ObjectId.LastFire) c.Blit(Sprites.StuffGlow, id - ObjectId.FirstFire, x - 11, y - 11, mod); // additive in the game
        else if (id >= ObjectId.FirstFire && id < EffectId.Smoke) c.Blit(Sprites.Stuff, id - ObjectId.FirstFire, x - 11, y - 11, mod);
        else if (id is >= ObjectId.FirstAdded and <= ObjectId.LastAdded)
            c.Blit(Sprites.Extras, WorldRenderer.AddedPattern(id, "1", (int)(Time.GetTicksMsec() / 45)), x - 11, y - 11, mod);
        else
        {
            c.DrawRect(new Rect2(x - 8, y - 8, 16, 16), new Color(Neon.Glow, 0.6f * mod.A), filled: false, width: 1);
            EditorTheme.Text(c, id.ToString("X2"), new Vector2(x - 12, y - 8), 10, Neon.Cream, 24, HorizontalAlignment.Center);
        }
        if (id == ObjectId.Prisoner && extra != null)
        {
            var name = extra?.Length >= 3 ? extra[2..] : "Carolin";
            c.Text(name, x - name.Length * 9 / 2f, y + 16, (int)(0x80 * mod.A));
        }
    }
}
