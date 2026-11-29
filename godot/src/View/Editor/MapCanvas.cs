using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The map view (PeterME's DXDraw) with zoom. Left button: the current tool (brush, rectangle, fill, eraser,
/// select/move, place objects). Ctrl+left (also Alt+left or a middle click) picks up the tile, or with
/// the objects/select tool the object, under the mouse; middle drag pans.
/// Right button: context menu of the object or tile (Ctrl+right shows the position in hex).
/// The ceiling (gold) and lava start (red) lines can be dragged. Wheel scrolls, Ctrl+wheel zooms,
/// Shift+wheel scrolls faster (one tile row per notch, four with Shift).
/// </summary>
public partial class MapCanvas : Control
{
    public const int W = Level.Cols * Tile.Size;
    /// <summary>Visible height in world pixels; set by the editor's layout and zoom.</summary>
    public static int H { get; set; } = 24 * Tile.Size;

    enum Drag { None, Paint, Rect, Region, Move, MoveRegion, Ceiling, Lava, Pan }

    readonly EditorView _e;
    Vector2 _mouse;
    bool _hover;
    Drag _drag;
    bool _dragMoved;
    Vector2I _lastCell = new(-1, -1), _dragStart, _dragOffset;
    Vector2 _panMouse;
    float _panCamera, _panCameraX;

    public MapCanvas() { }
    public MapCanvas(EditorView e)
    {
        _e = e;
        ClipContents = true;
        MouseFilter = MouseFilterEnum.Stop;
        FocusMode = FocusModeEnum.None;
    }

    LevelDoc Doc => _e.Doc;
    float Z => _e.Zoom;
    /// <summary>Left edge of the map on screen (centred when the view is wider than the map).</summary>
    float OffsetX => Math.Max(0, (Size.X - W * Z) / 2);

    /// <summary>Map coordinates to world pixels (not clamped).</summary>
    public Vector2 ToWorld(Vector2 p) => new((p.X - OffsetX) / Z + _e.CameraX, p.Y / Z + _e.Camera);

    Vector2 ToScreen(Vector2 world) => new((world.X - _e.CameraX) * Z + OffsetX, (world.Y - _e.Camera) * Z);

    /// <summary>World pixel under the mouse.</summary>
    public Vector2I MouseWorld
    {
        get
        {
            var w = ToWorld(_mouse);
            return new((int)Math.Clamp(w.X, 0, W - 1), (int)Math.Clamp(w.Y, 0, Level.HeightPx - 1));
        }
    }

    public bool Hovered => _hover;
    static Vector2I Cell(Vector2I world) => new(world.X / Tile.Size, world.Y / Tile.Size);

    public override void _Notification(int what)
    {
        if (what == NotificationMouseExit) { _hover = false; _e?.Hover(null); QueueRedraw(); }
        if (what == NotificationMouseEnter) _hover = true;
    }

    // ---------- lines ----------

    float CeilingY => (Doc.LevelTop * Tile.Size - _e.Camera) * Z;
    float LavaY => (Doc.LavaPos * Tile.Size - _e.Camera) * Z;

    Drag LineAt(Vector2 p)
    {
        if (_e.CurrentTool == EditorView.Tool.Object || _e.Pick != EditorView.PickState.None) return Drag.None;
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
                _mouse = m.Position;
                _hover = true;
                OnMotion(m);
                break;
            case InputEventMouseButton { Pressed: true } b:
                _mouse = b.Position;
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
        switch (_drag)
        {
            case Drag.Pan:
                _e.ScrollTo(_panCamera - (m.Position.Y - _panMouse.Y) / Z);
                _e.ScrollXBy(_panCameraX - (m.Position.X - _panMouse.X) / Z - _e.CameraX);
                break;
            case Drag.Paint:
                Paint(cell);
                break;
            case Drag.Move:
                if (!_dragMoved) { _e.Checkpoint(); _dragMoved = true; }
                if (_e.SelectedObject is { } obj)
                {
                    var to = EditorView.SnapObject(new Vector2I(Math.Clamp(world.X - _dragOffset.X, 0, Level.WidthPx - 1), Math.Clamp(world.Y - _dragOffset.Y, 0, Level.HeightPx - 1)));
                    (obj.X, obj.Y) = (to.X, to.Y);
                }
                else if (_e.Selected == EditorView.PlayerSelection)
                {
                    var to = EditorView.SnapObject(new Vector2I(Math.Clamp(world.X - _dragOffset.X, 0, Level.WidthPx - 1), Math.Clamp(world.Y - _dragOffset.Y, 0, Level.HeightPx - 1)));
                    (Doc.PlayerX, Doc.PlayerY) = (to.X, to.Y);
                }
                _e.SelectionMoved();
                break;
            case Drag.Ceiling or Drag.Lava:
            {
                int row = Math.Clamp((int)Math.Round(ToWorld(_mouse).Y / Tile.Size), 0, Level.Rows);
                int current = _drag == Drag.Ceiling ? Doc.LevelTop : Doc.LavaPos;
                if (row != current)
                {
                    if (!_dragMoved) { _e.Checkpoint(); _dragMoved = true; }
                    if (_drag == Drag.Ceiling) Doc.LevelTop = Math.Min(row, Level.Rows - 1);
                    else Doc.LavaPos = row;
                    _e.LevelLinesChanged();
                }
                _e.SetStatus(_drag == Drag.Ceiling ? $"Leveldecke: Zeile {Doc.LevelTop}" : $"Lava-Start: Zeile {Doc.LavaPos}");
                break;
            }
        }
        MouseDefaultCursorShape = _drag is Drag.Ceiling or Drag.Lava || (_drag == Drag.None && LineAt(m.Position) != Drag.None)
            ? CursorShape.Vsize
            : _drag == Drag.Pan ? CursorShape.Drag : CursorShape.Arrow;
        if (_drag is Drag.Rect or Drag.Region) _e.SetStatus($"{Math.Abs(cell.X - _dragStart.X) + 1}×{Math.Abs(cell.Y - _dragStart.Y) + 1} Teile");
        _e.Hover(world);
    }

    void OnPress(InputEventMouseButton b)
    {
        GetViewport().GuiReleaseFocus(); // arrow keys act on the map again instead of a field
        var world = MouseWorld;
        var cell = Cell(world);
        bool shift = b.ShiftPressed, ctrl = b.CtrlPressed || b.MetaPressed, alt = b.AltPressed;
        var tool = _e.CurrentTool;
        switch (b.ButtonIndex)
        {
            case MouseButton.WheelUp when ctrl: _e.ApplyZoomStep(1, _mouse); return;
            case MouseButton.WheelDown when ctrl: _e.ApplyZoomStep(-1, _mouse); return;
            case MouseButton.WheelUp: Wheel(b, -1, shift); return;
            case MouseButton.WheelDown: Wheel(b, 1, shift); return;
            case MouseButton.WheelLeft: _e.ScrollXBy(-Tile.Size * WheelFactor(b)); return;
            case MouseButton.WheelRight: _e.ScrollXBy(Tile.Size * WheelFactor(b)); return;
            case MouseButton.Middle: StartPan(); return;

            case MouseButton.Right when ctrl:
                _e.SetStatus($"Mausklick bei #{world.X:X3}|{world.Y:X4}, Tile #{Doc[cell.X, cell.Y]:X2} (Zeile {cell.Y:X3}, Spalte {cell.X:X2})");
                return;
            case MouseButton.Right when _e.Pick != EditorView.PickState.None: _e.CancelPick(); return;
            case MouseButton.Right when _drag != Drag.None: CancelDrag(); return;
            case MouseButton.Right: _e.MapContextMenu(world); return;
            case MouseButton.Left: break;
            default: return;
        }

        // left button
        switch (_e.Pick)
        {
            case EditorView.PickState.LeverPosition: _e.SetLeverPosition(cell); return;
            case EditorView.PickState.LeverTile: _e.SetStatus("Wähle unten das Zielteil aus (Rechtsklick bricht ab)."); return;
            case EditorView.PickState.Paste: _e.PasteAt(world, shift); return;
        }
        if (ctrl || alt) { PickUp(world); return; }
        if (LineAt(_mouse) is var line and not Drag.None)
        {
            _drag = line;
            _dragMoved = false;
            return;
        }
        switch (tool)
        {
            case EditorView.Tool.Brush or EditorView.Tool.Eraser:
                _e.Checkpoint();
                _drag = Drag.Paint;
                _lastCell = new Vector2I(-1, -1);
                Paint(cell);
                break;
            case EditorView.Tool.Rect:
                _drag = Drag.Rect;
                _dragStart = cell;
                break;
            case EditorView.Tool.Fill:
                _e.FloodFill(cell, _e.CurrentTile);
                break;
            case EditorView.Tool.Object:
                _e.PlaceObject(world, ground: shift);
                break;
            case EditorView.Tool.Select when _e.Region is { } region && region.HasPoint(cell):
                // drag the whole selection: tiles and objects (Shift: only the objects)
                _drag = Drag.MoveRegion;
                _dragStart = cell;
                _moveOnlyObjects = shift;
                break;
            case EditorView.Tool.Select:
                int hit = _e.ObjectAt(world);
                if (hit != EditorView.NoSelection)
                {
                    _e.Select(hit);
                    _drag = Drag.Move;
                    _dragMoved = false;
                    if (_e.SelectedObject is { } o) _dragOffset = new Vector2I(world.X - o.X, world.Y - o.Y);
                    else _dragOffset = new Vector2I(world.X - Doc.PlayerX, world.Y - Doc.PlayerY);
                }
                else
                {
                    _e.Select(EditorView.NoSelection);
                    _e.SetRegion(null);
                    _drag = Drag.Region;
                    _dragStart = cell;
                }
                break;
        }
    }

    void OnRelease(InputEventMouseButton b)
    {
        if (b.ButtonIndex == MouseButton.Middle && _drag == Drag.Pan)
        {
            _drag = Drag.None;
            if ((_mouse - _panMouse).Length() < 4) PickUp(MouseWorld); // a click, not a drag
            return;
        }
        if (b.ButtonIndex != MouseButton.Left) return;
        var cell = Cell(MouseWorld);
        switch (_drag)
        {
            case Drag.Rect:
                _e.FillRect(DragRect(cell), _e.CurrentTile, RectOutlineNow);
                break;
            case Drag.MoveRegion:
                _e.MoveRegion(cell - _dragStart, _moveOnlyObjects);
                break;
            case Drag.Region:
                _e.SetRegion(DragRect(cell));
                break;
        }
        _drag = Drag.None;
    }

    /// <summary>Wheel amount: 1 per notch of a mouse wheel, fractions for touchpads (precise scrolling).</summary>
    public static float WheelFactor(InputEventMouseButton b) => b.Factor > 0 ? Math.Min(b.Factor, 4) : 1;

    float _wheelRest;

    /// <summary>Scrolls one tile row per wheel notch (Shift: four); touchpad fractions add up.</summary>
    void Wheel(InputEventMouseButton b, int dir, bool fast)
    {
        _wheelRest += dir * WheelFactor(b) * Tile.Size * (fast ? 4 : 1);
        int px = (int)_wheelRest;
        if (px == 0) return;
        _wheelRest -= px;
        _e.ScrollBy(px);
    }

    void CancelDrag()
    {
        _drag = Drag.None;
        _e.SetStatus("Abgebrochen.");
    }

    /// <summary>
    /// Ctrl+click or middle click (like the right click in PeterME): takes over what is under the mouse.
    /// With the objects or select tool an object becomes the object to place; otherwise the tile is picked up.
    /// </summary>
    void PickUp(Vector2I world)
    {
        int hit = _e.ObjectAt(world);
        if (hit != EditorView.NoSelection && _e.CurrentTool is EditorView.Tool.Object or EditorView.Tool.Select)
        {
            _e.PaletteObject(hit == EditorView.PlayerSelection ? Math.Clamp(Doc.PlayerId, 0, ObjectId.BlastPeter) : Doc.Objects[hit].Id);
            return;
        }
        var cell = Cell(world);
        _e.PickTile(Doc[cell.X, cell.Y]);
        if (!EditorView.IsTileTool(_e.CurrentTool) || _e.CurrentTool == EditorView.Tool.Eraser) _e.SetTool(EditorView.Tool.Brush);
    }

    void StartPan()
    {
        _drag = Drag.Pan;
        _panMouse = _mouse;
        _panCamera = _e.Camera;
        _panCameraX = _e.CameraX;
    }

    Rect2I DragRect(Vector2I cell)
    {
        var a = new Vector2I(Math.Min(_dragStart.X, cell.X), Math.Min(_dragStart.Y, cell.Y));
        var b = new Vector2I(Math.Max(_dragStart.X, cell.X), Math.Max(_dragStart.Y, cell.Y));
        return new Rect2I(a, b - a + Vector2I.One);
    }

    void Paint(Vector2I cell)
    {
        if (cell == _lastCell || !Level.InBounds(cell.X, cell.Y)) return;
        _lastCell = cell;
        _e.SetTile(cell, _e.CurrentTool == EditorView.Tool.Eraser ? Tile.Empty : _e.CurrentTile);
    }

    // ---------- drawing ----------

    public override void _Draw()
    {
        if (_e?.Doc == null) return;
        DrawRect(new Rect2(Vector2.Zero, Size), new Color(0.03f, 0.01f, 0.01f));
        float cam = _e.Camera;
        // world x, world y − cam, scaled by the zoom
        DrawSetTransform(new Vector2(OffsetX - _e.CameraX * Z, 0), 0, new Vector2(Z, Z));
        DrawSky(cam);
        int row0 = Math.Max(0, (int)(cam / Tile.Size)), row1 = Math.Min(Level.Rows - 1, (int)((cam + H) / Tile.Size));
        for (int ty = row0; ty <= row1; ty++)
        for (int tx = 0; tx < Level.Cols; tx++)
        {
            byte id = Doc[tx, ty];
            if (id != Tile.Empty) this.Blit(Sprites.Tiles, id, tx * Tile.Size, ty * Tile.Size - cam);
        }
        if (_e.ShowGrid)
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

        if (_e.ShowBoxes)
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

    /// <summary>Level ceiling (goal), lava start and rows with scripts (in world coordinates).</summary>
    void DrawMarkers(float cam)
    {
        float top = Doc.LevelTop * Tile.Size - cam;
        if (top > 0) DrawRect(new Rect2(0, 0, W, Math.Min(top, H)), new Color(0.03f, 0.01f, 0.01f, 0.6f));
        var lineHover = _hover && _drag == Drag.None ? LineAt(_mouse) : Drag.None;
        if (top >= -2 && top <= H)
            DrawLine(new Vector2(0, top), new Vector2(W, top), Neon.Gold, (lineHover == Drag.Ceiling || _drag == Drag.Ceiling ? 4 : 2) / Z);
        float lava = Doc.LavaPos * Tile.Size - cam;
        if (lava < H)
        {
            DrawRect(new Rect2(0, Math.Max(0, lava), W, H - Math.Max(0, lava)), new Color(Neon.Glow, 0.28f));
            if (lava >= -2) DrawLine(new Vector2(0, lava), new Vector2(W, lava), Neon.Glow, (lineHover == Drag.Lava || _drag == Drag.Lava ? 4 : 2) / Z);
        }
    }

    /// <summary>Texts drawn unscaled, so they stay readable at any zoom.</summary>
    void DrawLabels(int row0, int row1)
    {
        float right = Math.Min(Size.X, OffsetX + (W - _e.CameraX) * Z) - 8;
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
        if (_e.SelectedLever is { } lever)
            for (int i = 0; i < lever.Targets.Count; i++)
            {
                var t = lever.Targets[i];
                var p = ToScreen(new Vector2(t.X * Tile.Size, t.Y * Tile.Size));
                EditorTheme.OutlinedText(this, (i + 1).ToString(), p + new Vector2(3, 1), EditorTheme.SmallSize, Neon.Cream);
            }
        if (_hover && _drag is Drag.Rect or Drag.Region)
        {
            var r = DragRect(Cell(MouseWorld));
            EditorTheme.OutlinedText(this, $"{r.Size.X}×{r.Size.Y}", _mouse + new Vector2(14, 10), EditorTheme.SmallSize, Neon.Cream);
        }
    }

    bool _moveOnlyObjects;

    /// <summary>The rectangle tool draws an outline: the setting, swapped while Shift is held.</summary>
    static bool RectOutlineNow => EditorView.RectOutline ^ Input.IsKeyPressed(Key.Shift);

    void DrawRegion(float cam)
    {
        Rect2I? r = _drag is Drag.Rect or Drag.Region && _hover ? DragRect(Cell(MouseWorld)) : _e.Region;
        if (r is not { } g) return;
        if (_drag == Drag.MoveRegion)
        {
            var d = Cell(MouseWorld) - _dragStart;
            DrawMovedRegion(g, d, cam);
            g = new Rect2I(g.Position + d, g.Size);
        }
        var rect = new Rect2(g.Position.X * Tile.Size, g.Position.Y * Tile.Size - cam, g.Size.X * Tile.Size, g.Size.Y * Tile.Size);
        bool fill = _drag == Drag.Rect;
        if (fill && _e.CurrentTile != Tile.Empty)
        {
            bool outline = RectOutlineNow;
            var local = new Rect2I(0, 0, g.Size.X, g.Size.Y);
            for (int y = 0; y < g.Size.Y; y++)
            for (int x = 0; x < g.Size.X; x++)
                if (!outline || EditorView.OnRectBorder(local, x, y))
                    this.Blit(Sprites.Tiles, _e.CurrentTile, rect.Position.X + x * Tile.Size, rect.Position.Y + y * Tile.Size, Drawing.Alpha(0x80));
        }
        else if (_drag != Drag.MoveRegion)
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

    /// <summary>Preview while dragging a selection: the original place dimmed, the content at its new place.</summary>
    void DrawMovedRegion(Rect2I g, Vector2I d, float cam)
    {
        var from = new Rect2(g.Position.X * Tile.Size, g.Position.Y * Tile.Size - cam, g.Size.X * Tile.Size, g.Size.Y * Tile.Size);
        if (!_moveOnlyObjects)
        {
            DrawRect(from, new Color(0, 0, 0, 0.55f));
            for (int y = 0; y < g.Size.Y; y++)
            for (int x = 0; x < g.Size.X; x++)
            {
                byte t = Doc[g.Position.X + x, g.Position.Y + y];
                if (t != Tile.Empty)
                    this.Blit(Sprites.Tiles, t, (g.Position.X + d.X + x) * Tile.Size, (g.Position.Y + d.Y + y) * Tile.Size - cam, Drawing.Alpha(0xC0));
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
        if (_e.SelectedObject is { } o)
        {
            DrawRect(new Rect2(o.X - 12, o.Y - 12 - cam, 24, 24), sel, filled: false, width: w);
            if (_e.SelectedLever is { } lever)
            {
                var from = new Vector2(o.X, o.Y - cam);
                for (int i = 0; i < lever.Targets.Count; i++)
                {
                    var t = lever.Targets[i];
                    var r = new Rect2(t.X * Tile.Size, t.Y * Tile.Size - cam, Tile.Size, Tile.Size);
                    this.Blit(Sprites.Tiles, t.Tile, r.Position.X, r.Position.Y, Drawing.Alpha(0xB0));
                    bool current = i == _e.LeverTargetIndex;
                    DrawRect(r, current ? sel : Neon.Glow, filled: false, width: current ? w : w / 2);
                    DrawDashedLine(from, r.GetCenter(), new Color(Neon.Gold, 0.8f), 1 / Z, 4);
                }
            }
        }
        else if (_e.Selected == EditorView.PlayerSelection)
            DrawRect(new Rect2(Doc.PlayerX - 12, Doc.PlayerY - 12 - cam, 24, 24), sel, filled: false, width: w);
    }

    /// <summary>What a left click would do, under the mouse.</summary>
    void DrawGhost(float cam)
    {
        if (!_hover || _drag != Drag.None) return;
        var world = MouseWorld;
        var cell = Cell(world);
        var r = new Rect2(cell.X * Tile.Size, cell.Y * Tile.Size - cam, Tile.Size, Tile.Size);
        float w = 1 / Z;
        switch (_e.Pick)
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
        if (LineAt(_mouse) != Drag.None) return;
        switch (_e.CurrentTool)
        {
            case EditorView.Tool.Brush or EditorView.Tool.Rect or EditorView.Tool.Fill:
                if (_e.CurrentTile != Tile.Empty) this.Blit(Sprites.Tiles, _e.CurrentTile, r.Position.X, r.Position.Y, Drawing.Alpha(0x90));
                DrawRect(r, Neon.Cream, filled: false, width: w);
                break;
            case EditorView.Tool.Eraser:
                DrawRect(r, new Color(1, 0.3f, 0.2f, 0.25f));
                DrawRect(r, new Color(1, 0.4f, 0.3f), filled: false, width: w);
                break;
            case EditorView.Tool.Object:
                bool ground = Input.IsKeyPressed(Key.Shift);
                var at = EditorView.SnapObject(world, keepY: ground);
                int y = ground ? Doc.GroundY(_e.CurrentObject, at.X, at.Y) : at.Y;
                DrawObject(this, _e.CurrentObject, at.X, y - cam, Drawing.Alpha(0x90));
                break;
            case EditorView.Tool.Select:
                int hit = _e.ObjectAt(world);
                if (hit >= 0) DrawRect(new Rect2(Doc.Objects[hit].X - 12, Doc.Objects[hit].Y - 12 - cam, 24, 24), Neon.Cream, filled: false, width: w);
                else if (hit == EditorView.PlayerSelection) DrawRect(new Rect2(Doc.PlayerX - 12, Doc.PlayerY - 12 - cam, 24, 24), Neon.Cream, filled: false, width: w);
                break;
        }
    }

    /// <summary>An object's editor picture (first animation frame), centred on (x, y) like in the game.</summary>
    public static void DrawObject(CanvasItem c, int id, float x, float y, Color mod, string extra = "", int dir = 1)
    {
        if (y < -40 || y > H + 40) return;
        if (id <= ObjectId.BlastPeter) c.Blit(Sprites.Player, (id * 2 + Math.Clamp(dir, 0, 1)) * 20, x - 11, y - 11, mod);
        else if (id <= ObjectId.LastEnemy) c.Blit(Sprites.Enemies, ((id - ObjectId.FirstEnemy) * 2 + 1) * 20, x - 11, y - 11, mod);
        else if (id >= ObjectId.FirstFire && id <= ObjectId.LastFire) c.Blit(Sprites.StuffGlow, id - ObjectId.FirstFire, x - 11, y - 11, mod); // additive in the game
        else if (id >= ObjectId.FirstFire && id < EffectId.Smoke) c.Blit(Sprites.Stuff, id - ObjectId.FirstFire, x - 11, y - 11, mod);
        else
        {
            c.DrawRect(new Rect2(x - 8, y - 8, 16, 16), new Color(Neon.Glow, 0.6f * mod.A), filled: false, width: 1);
            EditorTheme.Text(c, id.ToString("X2"), new Vector2(x - 12, y - 8), 10, Neon.Cream, 24, HorizontalAlignment.Center);
        }
        if (id == ObjectId.Prisoner)
        {
            var name = extra?.Length >= 3 ? extra[2..] : "Carolin";
            c.Text(name, x - name.Length * 9 / 2f, y + 16, (int)(0x80 * mod.A));
        }
    }
}
