using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The map view (PeterME's DXDraw). Mouse as in the original (Editing.txt):
/// tiles: left places (drag paints), right picks the tile under the mouse;
/// objects: left places, Shift+left places on the ground, right selects (and drags), Shift+right deletes;
/// both: Ctrl+left edits the row script, Ctrl+right shows the position in hex. Wheel scrolls, middle button pans.
/// </summary>
public partial class MapCanvas : Control
{
    public const int W = Level.Cols * Tile.Size;
    /// <summary>Visible height, a whole number of rows; set by the editor's layout (window height).</summary>
    public static int H { get; set; } = 24 * Tile.Size;

    readonly EditorView _e;
    Vector2 _mouse;
    bool _hover, _painting, _dragging, _dragMoved, _panning;
    Vector2I _lastCell = new(-1, -1);
    Vector2I _dragOffset;
    float _panCamera, _panY;

    public MapCanvas() { }
    public MapCanvas(EditorView e)
    {
        _e = e;
        ClipContents = true;
        MouseFilter = MouseFilterEnum.Stop;
        FocusMode = FocusModeEnum.None;
    }

    LevelDoc Doc => _e.Doc;

    /// <summary>World pixel under the mouse.</summary>
    public Vector2I MouseWorld => new((int)Math.Clamp(_mouse.X, 0, W - 1), (int)Math.Clamp(_mouse.Y + _e.Camera, 0, Level.HeightPx - 1));
    public bool Hovered => _hover;
    static Vector2I Cell(Vector2I world) => new(world.X / Tile.Size, world.Y / Tile.Size);

    public override void _Notification(int what)
    {
        if (what == NotificationMouseExit) { _hover = false; _e?.Hover(null); QueueRedraw(); }
        if (what == NotificationMouseEnter) _hover = true;
    }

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
                OnPress(b);
                break;
            case InputEventMouseButton { Pressed: false } b:
                if (b.ButtonIndex == MouseButton.Left) _painting = false;
                if (b.ButtonIndex == MouseButton.Right) _dragging = false;
                if (b.ButtonIndex == MouseButton.Middle) _panning = false;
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
        if (_panning) _e.ScrollTo(_panCamera - (m.Position.Y - _panY));
        else if (_painting) Paint(Cell(world));
        else if (_dragging && _e.SelectedObject is { } obj)
        {
            if (!_dragMoved) { _e.Checkpoint(); _dragMoved = true; }
            obj.X = world.X - _dragOffset.X;
            obj.Y = world.Y - _dragOffset.Y;
            _e.SelectionMoved();
        }
        else if (_dragging && _e.Selected == EditorView.PlayerSelection)
        {
            if (!_dragMoved) { _e.Checkpoint(); _dragMoved = true; }
            Doc.PlayerX = world.X - _dragOffset.X;
            Doc.PlayerY = world.Y - _dragOffset.Y;
            _e.SelectionMoved();
        }
        _e.Hover(world);
    }

    void OnPress(InputEventMouseButton b)
    {
        GetViewport().GuiReleaseFocus(); // arrow keys scroll the map again instead of changing a field
        var world = MouseWorld;
        var cell = Cell(world);
        bool shift = b.ShiftPressed, ctrl = b.CtrlPressed;
        switch (b.ButtonIndex)
        {
            case MouseButton.WheelUp: _e.ScrollBy(-Tile.Size * (shift ? 12 : 3)); break;
            case MouseButton.WheelDown: _e.ScrollBy(Tile.Size * (shift ? 12 : 3)); break;
            case MouseButton.Middle: _panning = true; _panCamera = _e.Camera; _panY = b.Position.Y; break;

            case MouseButton.Left when ctrl: _e.EditRowScript(cell.Y); break;
            case MouseButton.Left when _e.Pick == EditorView.PickState.LeverPosition: _e.SetLeverPosition(cell); break;
            case MouseButton.Left when _e.Pick == EditorView.PickState.LeverTile: _e.SetStatus("Wähle unten das Zielteil aus (Rechtsklick bricht ab)."); break;
            case MouseButton.Left when _e.Mode == EditorView.EditMode.Tiles:
                _e.Checkpoint();
                _painting = true;
                _lastCell = new Vector2I(-1, -1);
                Paint(cell);
                break;
            case MouseButton.Left: _e.PlaceObject(world, ground: shift); break;

            case MouseButton.Right when ctrl:
                _e.SetStatus($"Mausklick bei #{world.X:X3}|{world.Y:X4}, Tile #{Doc[cell.X, cell.Y]:X2} (Zeile {cell.Y:X3}, Spalte {cell.X:X2})");
                break;
            case MouseButton.Right when _e.Pick != EditorView.PickState.None: _e.CancelPick(); break;
            case MouseButton.Right when _e.Mode == EditorView.EditMode.Tiles: _e.PickTile(Doc[cell.X, cell.Y]); break;
            case MouseButton.Right when shift: _e.DeleteAt(world); break;
            case MouseButton.Right:
                _e.SelectAt(world);
                _dragging = _e.Selected != EditorView.NoSelection;
                _dragMoved = false;
                if (_e.SelectedObject is { } o) _dragOffset = new Vector2I(world.X - o.X, world.Y - o.Y);
                else if (_e.Selected == EditorView.PlayerSelection) _dragOffset = new Vector2I(world.X - Doc.PlayerX, world.Y - Doc.PlayerY);
                break;
        }
    }

    void Paint(Vector2I cell)
    {
        if (cell == _lastCell || !Level.InBounds(cell.X, cell.Y)) return;
        _lastCell = cell;
        _e.SetTile(cell, _e.CurrentTile);
    }

    // ---------- drawing ----------

    public override void _Draw()
    {
        if (_e?.Doc == null) return;
        float cam = _e.Camera;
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
            var grid = new Color(1, 1, 1, 0.08f);
            for (int x = Tile.Size; x < W; x += Tile.Size) DrawLine(new Vector2(x, 0), new Vector2(x, H), grid);
            for (int ty = row0; ty <= row1 + 1; ty++) DrawLine(new Vector2(0, ty * Tile.Size - cam), new Vector2(W, ty * Tile.Size - cam), grid);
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

        DrawMarkers(cam, row0, row1);
        DrawSelection(cam);
        DrawGhost(cam);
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
        DrawRect(new Rect2(x + d.L, y + d.T, d.W, d.H), c, filled: false, width: 1);
    }

    /// <summary>Level ceiling (goal), lava start and rows with scripts.</summary>
    void DrawMarkers(float cam, int row0, int row1)
    {
        float top = Doc.LevelTop * Tile.Size - cam;
        if (top > 0) DrawRect(new Rect2(0, 0, W, Math.Min(top, H)), new Color(0.03f, 0.01f, 0.01f, 0.6f));
        if (top >= -2 && top <= H)
        {
            DrawLine(new Vector2(0, top), new Vector2(W, top), Neon.Gold, 2);
            Neon.Right(this, Neon.Label, "LEVELDECKE · ZIEL", W - 6, top - 16, 9, Neon.Gold);
        }
        float lava = Doc.LavaPos * Tile.Size - cam;
        if (lava < H)
        {
            DrawRect(new Rect2(0, Math.Max(0, lava), W, H - Math.Max(0, lava)), new Color(Neon.Glow, 0.28f));
            if (lava >= -2)
            {
                DrawLine(new Vector2(0, lava), new Vector2(W, lava), Neon.Glow, 2);
                Neon.Right(this, Neon.Label, "LAVA-START", W - 6, lava + 2, 9, Neon.Gold);
            }
        }
        for (int ty = row0; ty <= row1; ty++)
        {
            if (Doc.RowScripts[ty].Length == 0) continue;
            float y = ty * Tile.Size - cam;
            DrawRect(new Rect2(0, y, 4, Tile.Size), Neon.Gold);
            DrawRect(new Rect2(4, y + 6, 10, 12), new Color(Neon.Ink, 0.85f));
            Neon.Draw(this, Neon.Label, "S", 6, y + 4, 9, Neon.Gold);
        }
    }

    void DrawSelection(float cam)
    {
        var sel = Neon.BlinkOn ? Neon.Gold : Neon.Glow;
        if (_e.SelectedObject is { } o)
        {
            DrawRect(new Rect2(o.X - 12, o.Y - 12 - cam, 24, 24), sel, filled: false, width: 2);
            if (_e.SelectedLever is { } lever)
            {
                var from = new Vector2(o.X, o.Y - cam);
                for (int i = 0; i < lever.Targets.Count; i++)
                {
                    var t = lever.Targets[i];
                    var r = new Rect2(t.X * Tile.Size, t.Y * Tile.Size - cam, Tile.Size, Tile.Size);
                    this.Blit(Sprites.Tiles, t.Tile, r.Position.X, r.Position.Y, Drawing.Alpha(0xB0));
                    bool current = i == _e.LeverTargetIndex;
                    DrawRect(r, current ? sel : Neon.Glow, filled: false, width: current ? 2 : 1);
                    DrawDashedLine(from, r.GetCenter(), new Color(Neon.Gold, 0.8f), 1, 4);
                    Neon.Draw(this, Neon.Label, (i + 1).ToString("X"), r.Position.X + 2, r.Position.Y + 1, 8, Neon.Cream);
                }
            }
        }
        else if (_e.Selected == EditorView.PlayerSelection)
            DrawRect(new Rect2(Doc.PlayerX - 12, Doc.PlayerY - 12 - cam, 24, 24), sel, filled: false, width: 2);
    }

    /// <summary>What a left click would place, under the mouse.</summary>
    void DrawGhost(float cam)
    {
        if (!_hover || _panning || _dragging) return;
        var world = MouseWorld;
        var cell = Cell(world);
        var r = new Rect2(cell.X * Tile.Size, cell.Y * Tile.Size - cam, Tile.Size, Tile.Size);
        if (_e.Pick == EditorView.PickState.LeverPosition)
        {
            DrawRect(r, Neon.Gold, filled: false, width: 2);
            return;
        }
        if (_e.Pick == EditorView.PickState.LeverTile) return;
        if (_e.Mode == EditorView.EditMode.Tiles)
        {
            if (_e.CurrentTile != Tile.Empty) this.Blit(Sprites.Tiles, _e.CurrentTile, r.Position.X, r.Position.Y, Drawing.Alpha(0x90));
            DrawRect(r, Neon.Cream, filled: false, width: 1);
        }
        else
        {
            int y = Input.IsKeyPressed(Key.Shift) ? Doc.GroundY(_e.CurrentObject, world.X, world.Y) : world.Y;
            DrawObject(this, _e.CurrentObject, world.X, y - cam, Drawing.Alpha(0x90));
        }
    }

    /// <summary>An object's editor picture (first animation frame), centred on (x, y) like in the game.</summary>
    public static void DrawObject(CanvasItem c, int id, float x, float y, Color mod, string extra = "", int dir = 1)
    {
        if (y < -40 || y > H + 40) return;
        if (id <= ObjectId.BlastPeter) c.Blit(Sprites.Player, (id * 2 + Math.Clamp(dir, 0, 1)) * 20, x - 11, y - 11, mod);
        else if (id <= ObjectId.LastEnemy) c.Blit(Sprites.Enemies, ((id - ObjectId.FirstEnemy) * 2 + 1) * 20, x - 11, y - 11, mod);
        else if (id >= ObjectId.FirstFire && id < EffectId.Smoke) c.Blit(Sprites.Stuff, id - ObjectId.FirstFire, x - 11, y - 11, mod);
        else
        {
            c.DrawRect(new Rect2(x - 8, y - 8, 16, 16), new Color(Neon.Glow, 0.6f * mod.A), filled: false, width: 1);
            Neon.Center(c, Neon.Label, id.ToString("X2"), x - 12, 24, y - 7, 8, Neon.Cream);
        }
        if (id == ObjectId.Prisoner)
        {
            var name = extra?.Length >= 3 ? extra[2..] : "Carolin";
            c.Text(name, x - name.Length * 9 / 2f, y + 16, (int)(0x80 * mod.A));
        }
    }
}
