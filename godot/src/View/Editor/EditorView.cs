using System;
using System.Collections.Generic;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>A copied map area (tiles and objects) or a single object; positions relative to the origin.</summary>
public sealed class Clip
{
    /// <summary>Size in tiles; 0 for an object-only clip.</summary>
    public int W, H;
    public byte[] Tiles;
    public readonly List<DocObject> Objects = new();
    public bool HasTiles => Tiles != null;
}

/// <summary>
/// The level editor, after PeterME.exe (Peter Morphose Editor), redesigned: a top bar (file, undo, test run),
/// a tool strip, the map with zoom and minimap, a resizable tile/object dock below it, a tabbed inspector on the
/// right (selection, level, scripts) and a status bar. Additions of the port: tools (brush, rectangle, fill,
/// eraser, select; Ctrl+click picks up), copy and paste of map areas, context menus, draggable ceiling and lava lines,
/// undo/redo, autosave, a script editor with highlighting and checks, and on the web download/upload of levels.
/// </summary>
public partial class EditorView : Control
{
    /// <summary>Which palette tab is shown.</summary>
    public enum EditMode { Tiles, Objects }
    public enum Tool { Brush, Rect, Fill, Eraser, Select, Object }
    public enum PickState { None, LeverPosition, LeverTile, Paste }

    public const int NoSelection = -2, PlayerSelection = -1;
    /// <summary>
    /// Minimum logical size of the editor (see App.EditorResolution); wider or taller windows give the map,
    /// the dock and the inspector more room.
    /// </summary>
    public const int ScreenW = 960, ScreenH = 720;

    /// <summary>Back to the main menu.</summary>
    public event Action Closed;
    /// <summary>Test run: level file contents and a display name.</summary>
    public event Action<byte[], string> PlayRequested;

    public LevelDoc Doc { get; private set; }
    public EditMode Mode { get; private set; } = EditMode.Tiles;
    public Tool CurrentTool { get; private set; } = Tool.Brush;
    public PickState Pick { get; private set; }
    public byte CurrentTile { get; private set; } = 0x91;
    public int CurrentObject { get; private set; } = ObjectId.StarFirst;
    public int Selected { get; private set; } = NoSelection;
    /// <summary>Selected map area in tiles (select tool), for copy, cut, delete and fill.</summary>
    public Rect2I? Region { get; private set; }
    /// <summary>Top and left edge of the map view in world pixels.</summary>
    public float Camera { get; private set; }
    public float CameraX { get; private set; }
    public float Zoom => _zoom;
    public bool ShowBoxes => _showBoxes;
    public bool ShowGrid => _showGrid;
    /// <summary>Lever target shown in the target list.</summary>
    public int LeverTargetIndex { get; private set; }
    /// <summary>Copied area or object (kept while the editor is closed).</summary>
    public static Clip Clipboard { get; private set; }

    // layout and view settings, kept for the session
    static float _zoom = 1;
    static bool _showBoxes, _showGrid = true;
    static float _dockH = 200, _panelW = 310;

    string _path;
    bool _dirty, _autosaveDirty;
    double _autosaveTimer;
    Vector2I _pickPosition;
    int _pickIndex = -1;
    readonly List<LevelDoc> _undo = new(), _redo = new();
    /// <summary>Open dialogs, innermost last (a nested dialog must be the child of the open one).</summary>
    readonly List<Window> _dialogs = new();
    int OpenDialogs => _dialogs.Count;
    bool _uploadPending;

    Theme _theme;
    MapCanvas _map;
    Palette _palette;
    MiniMap _mini;

    public DocObject SelectedObject => Selected >= 0 && Selected < Doc.Objects.Count ? Doc.Objects[Selected] : null;
    public LeverData SelectedLever => SelectedObject is { } o && IsLever(o.Id) ? LeverData.Parse(o.Extra) : null;
    static bool IsLever(int id) => id is >= ObjectId.LeverPressed and <= ObjectId.LeverRight;
    static bool IsEnemy(int id) => id is >= ObjectId.FirstEnemy and <= ObjectId.LastEnemy;
    static bool IsCollectible(int id) => id is >= ObjectId.Key and <= ObjectId.LastCollectible;
    static bool IsNamed(int id) => id is ObjectId.Prisoner or ObjectId.FortuneCookie;
    public static bool IsTileTool(Tool t) => t is Tool.Brush or Tool.Rect or Tool.Fill or Tool.Eraser;

    // ---------- names ----------

    public static string TileName(byte id) =>
        $"{TileNames.Get(id)} · #{id:X2} · {(Tile.IsSolid(id) ? "fest" : id >= 0xE0 ? "Spezialteil" : "Hintergrund")}";

    public static string ObjectGroup(int id) => id switch
    {
        <= ObjectId.BlastPeter => "Spieler",
        <= ObjectId.LastEnemy => "Gegner",
        < ObjectId.Key => "Andere Objekte",
        <= ObjectId.LastCollectible => "Einsammelbare Objekte",
        _ => "Effekte",
    };

    public static string ObjectName(int id) => $"{ObjectCatalog.Get(id).Name} (#{id:X2}, {ObjectGroup(id)})";

    static readonly (Tool Tool, string Name, Key Key, string Tip)[] Tools =
    {
        (Tool.Brush, "Pinsel", Key.B, "Teile setzen, ziehen malt"),
        (Tool.Rect, "Rechteck", Key.R, "Rechteck mit dem Teil füllen (ziehen)"),
        (Tool.Fill, "Füllen", Key.F, "Zusammenhängende gleiche Teile ersetzen"),
        (Tool.Eraser, "Radierer", Key.E, "Teile entfernen, ziehen radiert"),
        (Tool.Select, "Auswahl", Key.V, "Objekte wählen und verschieben, Bereich aufziehen (Kopieren/Einfügen); Q hebt jede Auswahl auf"),
        (Tool.Object, "Objekte", Key.O, "Objekte setzen (Umschalt: auf den Boden)"),
    };

    // ---------- setup ----------

    public override void _Ready()
    {
        Size = new Vector2(ScreenW, ScreenH);
        _theme = EditorTheme.Create();
        Theme = _theme;
        MouseFilter = MouseFilterEnum.Stop;

        _bg = new ColorRect { Color = EditorTheme.Bg, MouseFilter = MouseFilterEnum.Ignore };
        AddChild(_bg);
        BuildTopBar();
        BuildToolStrip();

        _map = new MapCanvas(this);
        _mini = new MiniMap(this);
        AddChild(_map);
        AddChild(_mini);
        BuildDock();
        BuildPanel();
        BuildStatusBar();
        _dockSplit = Splitter(true, p => { _dockH = Size.Y - 2 * Pad - StatusH - p.Y - SplitW / 2f; Layout(); }, () => { _dockH = 200; Layout(); });
        _panelSplit = Splitter(false, p => { _panelW = Size.X - 6 - p.X - SplitW / 2f; Layout(); }, () => { _panelW = 310; Layout(); });
        BuildToast();

        if (Doc == null) Open(LevelDoc.New(), null);
        SetStatus("Willkommen im Editor. F1 zeigt die Steuerung, Rechtsklick auf Objekte öffnet ihr Menü.");
        Layout();
        SetTool(CurrentTool);
        CallDeferred(nameof(OfferRecovery));
    }

    public override void _Notification(int what)
    {
        if (what == NotificationResized) Layout();
    }

    // ---------- layout ----------

    const int Pad = 6, TopH = 32, RailW = 58, StatusH = 28, MiniW = 40, SplitW = 8, MinMapH = 160, MinDockH = 90;
    ColorRect _bg;
    Control _topBar, _toolStrip, _dockSplit, _panelSplit;
    Panel _dockCard, _statusCard, _railCard;
    HBoxContainer _dockHeader, _statusRow;
    TabContainer _tabs;

    /// <summary>Places all parts for the current window size, dock height and inspector width.</summary>
    void Layout()
    {
        if (_tabs == null || _map == null) return;
        var s = Size;
        _bg.Size = s;
        _panelW = Math.Clamp(_panelW, 280, Math.Max(280, s.X - 520));
        float panelX = s.X - Pad - _panelW;
        float bodyY = Pad + TopH + Pad;
        float centerX = Pad + RailW + Pad, centerR = panelX - SplitW;
        float bottom = s.Y - Pad - StatusH - Pad;
        _dockH = Math.Clamp(_dockH, MinDockH, Math.Max(MinDockH, bottom - bodyY - MinMapH - SplitW));

        _topBar.Position = new Vector2(Pad, Pad);
        _topBar.Size = new Vector2(s.X - 2 * Pad, TopH);
        _railCard.Position = new Vector2(Pad, bodyY);
        _railCard.Size = new Vector2(RailW, bottom - bodyY);
        _toolStrip.Position = new Vector2(Pad, bodyY + 8);
        _toolStrip.Size = new Vector2(RailW, 0);

        float mapBottom = bottom - _dockH - SplitW;
        _map.Position = new Vector2(centerX, bodyY);
        _map.Size = new Vector2(centerR - centerX - MiniW - Pad, mapBottom - bodyY);
        _mini.Position = new Vector2(centerR - MiniW, bodyY);
        _mini.Size = new Vector2(MiniW, mapBottom - bodyY);
        _dockSplit.Position = new Vector2(centerX, mapBottom);
        _dockSplit.Size = new Vector2(centerR - centerX, SplitW);

        float dockY = mapBottom + SplitW;
        _dockCard.Position = new Vector2(centerX, dockY);
        _dockCard.Size = new Vector2(centerR - centerX, _dockH);
        _dockHeader.Position = new Vector2(centerX + 6, dockY + 4);
        _dockHeader.Size = new Vector2(centerR - centerX - 12, 28);
        _palette.Position = new Vector2(centerX + 4, dockY + 36);
        _palette.Size = new Vector2(centerR - centerX - 8, _dockH - 40);

        _panelSplit.Position = new Vector2(panelX - SplitW, bodyY);
        _panelSplit.Size = new Vector2(SplitW, bottom - bodyY);
        _tabs.Position = new Vector2(panelX, Pad + TopH + Pad);
        _tabs.Size = new Vector2(_panelW, bottom - (Pad + TopH + Pad));

        _statusCard.Position = new Vector2(Pad, s.Y - Pad - StatusH);
        _statusCard.Size = new Vector2(s.X - 2 * Pad, StatusH);
        _statusRow.Position = new Vector2(Pad + 8, s.Y - Pad - StatusH);
        _statusRow.Size = new Vector2(s.X - 2 * Pad - 16, StatusH);

        _toast.Position = new Vector2(_map.Position.X + (_map.Size.X - _toast.Size.X) / 2, _map.Position.Y + 10);
        ApplyZoom(_zoom, null);
        _dockSplit.QueueRedraw();
        _panelSplit.QueueRedraw();
    }

    /// <summary>A drag bar; double click resets.</summary>
    Control Splitter(bool horizontal, Action<Vector2> drag, Action reset)
    {
        var c = new Control
        {
            MouseDefaultCursorShape = horizontal ? CursorShape.Vsplit : CursorShape.Hsplit,
            TooltipText = horizontal ? "Ziehen: Leiste größer/kleiner · Doppelklick: Standard" : "Ziehen: Seitenleiste breiter/schmaler · Doppelklick: Standard",
        };
        bool dragging = false, hover = false;
        c.MouseEntered += () => { hover = true; c.QueueRedraw(); };
        c.MouseExited += () => { hover = false; c.QueueRedraw(); };
        c.GuiInput += e =>
        {
            switch (e)
            {
                case InputEventMouseButton { ButtonIndex: MouseButton.Left, DoubleClick: true }:
                    dragging = false;
                    reset();
                    break;
                case InputEventMouseButton { ButtonIndex: MouseButton.Left } b:
                    dragging = b.Pressed;
                    break;
                case InputEventMouseMotion when dragging:
                    drag(GetLocalMousePosition());
                    break;
                default:
                    return;
            }
            c.QueueRedraw();
            c.AcceptEvent();
        };
        c.Draw += () =>
        {
            var col = dragging ? Neon.Glow : hover ? Neon.PanelLine : Neon.PanelLineDim;
            var sz = c.Size;
            if (horizontal)
            {
                c.DrawRect(new Rect2(sz.X / 2 - 20, sz.Y / 2 - 1.5f, 40, 3), col);
            }
            else c.DrawRect(new Rect2(sz.X / 2 - 1.5f, sz.Y / 2 - 20, 3, 40), col);
        };
        AddChild(c);
        return c;
    }

    // ---------- top bar, tool strip, status bar ----------

    Label _fileLabel, _status, _hover, _zoomLabel;
    readonly Dictionary<Tool, Button> _toolButtons = new();
    Button _undoButton, _redoButton;
    CheckBox _gridCheck, _boxesCheck;

    static Button ToolButton(string text, string tip, Action action)
    {
        var b = new Button { Text = text, TooltipText = tip, FocusMode = FocusModeEnum.None, CustomMinimumSize = new Vector2(0, 28) };
        if (action != null) b.Pressed += action;
        return b;
    }

    /// <summary>A small icon in front of a button's text (or alone).</summary>
    static Button WithIcon(Button b, Texture2D icon)
    {
        b.Icon = icon;
        b.AddThemeConstantOverride("icon_max_width", 18);
        b.AddThemeColorOverride("icon_normal_color", Neon.Text);
        b.AddThemeColorOverride("icon_hover_color", Neon.Cream);
        b.AddThemeColorOverride("icon_disabled_color", Neon.PanelLine);
        return b;
    }

    static Control Spacer(float w) => new() { CustomMinimumSize = new Vector2(w, 0), MouseFilter = MouseFilterEnum.Ignore };
    static Control Expand() => new() { SizeFlagsHorizontal = SizeFlags.ExpandFill, MouseFilter = MouseFilterEnum.Ignore };

    void BuildTopBar()
    {
        var bar = new HBoxContainer();
        bar.AddThemeConstantOverride("separation", 4);
        _topBar = bar;
        AddChild(bar);
        Button menu = null;
        menu = ToolButton("Menü", "Neu, Laden, Speichern, Import/Export, Hilfe, Hauptmenü", () => MainMenu(menu));
        WithIcon(menu, EditorIcons.Menu);
        bar.AddChild(menu);
        bar.AddChild(new VSeparator());
        _undoButton = WithIcon(ToolButton("", "Rückgängig (Strg+Z)", Undo), EditorIcons.Undo);
        _redoButton = WithIcon(ToolButton("", "Wiederholen (Strg+Y)", Redo), EditorIcons.Redo);
        _undoButton.CustomMinimumSize = _redoButton.CustomMinimumSize = new Vector2(34, 28);
        bar.AddChild(_undoButton);
        bar.AddChild(_redoButton);
        bar.AddChild(new VSeparator());
        _fileLabel = new Label { ClipText = true, SizeFlagsHorizontal = SizeFlags.ExpandFill, VerticalAlignment = VerticalAlignment.Center };
        _fileLabel.AddThemeColorOverride("font_color", Neon.Cream);
        bar.AddChild(_fileLabel);
        var play = ToolButton(" Spielen  ", "Level testen (F9; Umschalt+F9 ab Mausposition)", () => Play(false));
        EditorTheme.Accent(play);
        WithIcon(play, EditorIcons.Play);
        foreach (var c in new[] { "icon_normal_color", "icon_hover_color", "icon_pressed_color", "icon_hover_pressed_color" })
            play.AddThemeColorOverride(c, Neon.Ink);
        bar.AddChild(play);
    }

    void BuildToolStrip()
    {
        // tool rail on the left, like in image editors: round icon buttons
        _railCard = new Panel { MouseFilter = MouseFilterEnum.Ignore };
        AddChild(_railCard);
        var strip = new VBoxContainer { Alignment = BoxContainer.AlignmentMode.Begin };
        strip.AddThemeConstantOverride("separation", 6);
        _toolStrip = strip;
        AddChild(strip);
        var group = new ButtonGroup();
        foreach (var (tool, name, key, tip) in Tools)
        {
            var b = Fab(ToolIcon(tool), $"{name} ({key}): {tip}", () => SetTool(tool));
            b.ToggleMode = true;
            b.ButtonGroup = group;
            if (tool == Tool.Select) strip.AddChild(new HSeparator());
            strip.AddChild(b);
            _toolButtons[tool] = b;
        }
        strip.AddChild(new HSeparator());

        // snapping of objects to the middle of their tile
        _snapButton = Fab(EditorIcons.Snap, "Einrasten an/aus (S): Objekte beim Setzen und Ziehen in die Mitte ihres Teils rücken (Alt beim Ziehen: frei)", null);
        _snapButton.ToggleMode = true;
        _snapButton.ButtonPressed = _snapOn;
        _snapButton.Toggled += on => SetSnap(on);
        strip.AddChild(_snapButton);
        _snapAxis = Fab(null, "", () =>
        {
            _snapAxisMode = _snapAxisMode == SnapMode.Both ? SnapMode.X : _snapAxisMode + 1;
            UpdateSnapAxis();
            SetStatus("Einrasten: " + SnapAxisName);
        }, small: true);
        strip.AddChild(_snapAxis);
        UpdateSnapAxis();
    }

    static Texture2D ToolIcon(Tool t) => t switch
    {
        Tool.Brush => EditorIcons.Brush,
        Tool.Rect => EditorIcons.Rect,
        Tool.Fill => EditorIcons.Fill,
        Tool.Eraser => EditorIcons.Eraser,
        Tool.Select => EditorIcons.Select,
        _ => EditorIcons.Objects,
    };

    /// <summary>A round icon button (floating action button style); selected or on: filled with the accent colour.</summary>
    static Button Fab(Texture2D icon, string tip, Action action, bool small = false)
    {
        int size = small ? 34 : 44, pad = small ? 9 : 11;
        var b = new Button
        {
            Icon = icon, TooltipText = tip, FocusMode = FocusModeEnum.None, ExpandIcon = true,
            IconAlignment = HorizontalAlignment.Center, CustomMinimumSize = new Vector2(size, size),
            SizeFlagsHorizontal = SizeFlags.ShrinkCenter,
        };
        StyleBoxFlat Round(Color c, Color? border = null) => EditorTheme.Box(c, border, 1, pad, pad, size / 2);
        b.AddThemeStyleboxOverride("normal", Round(EditorTheme.Raised));
        b.AddThemeStyleboxOverride("hover", Round(EditorTheme.HoverBg, Neon.PanelLine));
        b.AddThemeStyleboxOverride("pressed", Round(Neon.Glow));
        b.AddThemeStyleboxOverride("hover_pressed", Round(Neon.Gold));
        b.AddThemeStyleboxOverride("disabled", Round(EditorTheme.Surface));
        b.AddThemeColorOverride("icon_normal_color", Neon.Text);
        b.AddThemeColorOverride("icon_hover_color", Neon.Cream);
        b.AddThemeColorOverride("icon_pressed_color", Neon.Ink);
        b.AddThemeColorOverride("icon_hover_pressed_color", Neon.Ink);
        b.AddThemeColorOverride("icon_focus_color", Neon.Text);
        b.AddThemeColorOverride("icon_disabled_color", Neon.PanelLine);
        if (action != null) b.Pressed += action;
        return b;
    }

    Button _snapButton, _snapAxis;

    string SnapAxisName => _snapAxisMode switch { SnapMode.X => "waagrecht", SnapMode.Y => "senkrecht", _ => "waagrecht und senkrecht" };

    void UpdateSnapAxis()
    {
        _snapAxis.Icon = _snapAxisMode switch { SnapMode.X => EditorIcons.SnapX, SnapMode.Y => EditorIcons.SnapY, _ => EditorIcons.SnapBoth };
        _snapAxis.TooltipText = $"Einrasten: {SnapAxisName} (Klick wechselt)";
        _snapAxis.Disabled = !_snapOn;
    }

    void SetSnap(bool on)
    {
        _snapOn = on;
        _snapButton.SetPressedNoSignal(on);
        UpdateSnapAxis();
        SetStatus(on ? $"Einrasten an: Objekte rücken in die Mitte ihres Teils ({SnapAxisName})." : "Einrasten aus: Objekte werden pixelgenau gesetzt.");
    }

    void BuildStatusBar()
    {
        _statusCard = new Panel { MouseFilter = MouseFilterEnum.Ignore };
        AddChild(_statusCard);
        var row = new HBoxContainer();
        row.AddThemeConstantOverride("separation", 6);
        _statusRow = row;
        AddChild(row);
        _status = new Label { ClipText = true, SizeFlagsHorizontal = SizeFlags.ExpandFill, SizeFlagsStretchRatio = 1.2f, VerticalAlignment = VerticalAlignment.Center };
        _status.AddThemeColorOverride("font_color", Neon.Cream);
        _hover = new Label { ClipText = true, SizeFlagsHorizontal = SizeFlags.ExpandFill, HorizontalAlignment = HorizontalAlignment.Right, VerticalAlignment = VerticalAlignment.Center };
        _hover.AddThemeColorOverride("font_color", Neon.Hint);
        row.AddChild(_status);
        row.AddChild(_hover);
        row.AddChild(new VSeparator());
        _gridCheck = Check("Raster", _showGrid);
        _gridCheck.TooltipText = "Raster anzeigen (Strg+G)";
        _gridCheck.Toggled += on => { _showGrid = on; _map.QueueRedraw(); };
        _boxesCheck = Check("Kontrollboxen", _showBoxes);
        _boxesCheck.TooltipText = "Kollisionsboxen der Objekte anzeigen (Strg+B)";
        _boxesCheck.Toggled += on => { _showBoxes = on; _map.QueueRedraw(); };
        row.AddChild(_gridCheck);
        row.AddChild(_boxesCheck);
        row.AddChild(new VSeparator());
        Button Small(string t, string tip, Action a)
        {
            var b = ToolButton(t, tip, a);
            b.CustomMinimumSize = new Vector2(26, 22);
            b.SizeFlagsVertical = SizeFlags.ShrinkCenter;
            return b;
        }
        row.AddChild(Small("-", "Verkleinern (-, Strg+Mausrad)", () => StepZoom(-1, null)));
        _zoomLabel = new Label { CustomMinimumSize = new Vector2(48, 0), HorizontalAlignment = HorizontalAlignment.Center, VerticalAlignment = VerticalAlignment.Center };
        row.AddChild(_zoomLabel);
        row.AddChild(Small("+", "Vergrößern (+, Strg+Mausrad)", () => StepZoom(1, null)));
        row.AddChild(Small("Einpassen", "Kartenbreite einpassen", FitZoom));
    }

    // ---------- toast ----------

    PanelContainer _toast;
    Label _toastLabel;
    Tween _toastTween;

    void BuildToast()
    {
        _toast = new PanelContainer { MouseFilter = MouseFilterEnum.Ignore, Visible = false, ZIndex = 5 };
        var style = EditorTheme.Box(new Color(0.11f, 0.04f, 0.02f, 0.95f), Neon.Glow, 1, 14, 6, 8);
        _toast.AddThemeStyleboxOverride("panel", style);
        _toastLabel = new Label { HorizontalAlignment = HorizontalAlignment.Center };
        _toastLabel.AddThemeColorOverride("font_color", Neon.Cream);
        _toast.AddChild(_toastLabel);
        AddChild(_toast);
    }

    /// <summary>A short notice over the map (saved, copied, errors), also shown in the status bar.</summary>
    public void Toast(string text)
    {
        SetStatus(text);
        if (_toast == null) return;
        _toastTween?.Kill();
        _toastLabel.Text = text;
        _toast.Visible = true;
        _toast.Modulate = Colors.White;
        _toast.ResetSize();
        _toast.Position = new Vector2(_map.Position.X + (_map.Size.X - _toast.Size.X) / 2, _map.Position.Y + 10);
        _toastTween = CreateTween();
        _toastTween.TweenInterval(1.6);
        _toastTween.TweenProperty(_toast, "modulate:a", 0f, 0.5);
        _toastTween.TweenCallback(Callable.From(() => _toast.Visible = false));
    }

    // ---------- zoom ----------

    static readonly float[] ZoomSteps = { 0.5f, 0.67f, 0.75f, 1f, 1.25f, 1.5f, 2f, 2.5f, 3f, 4f };

    void StepZoom(int dir, Vector2? anchor)
    {
        int i = Array.FindIndex(ZoomSteps, z => z >= _zoom - 0.001f);
        if (i < 0) i = ZoomSteps.Length - 1;
        if (dir < 0 && ZoomSteps[i] >= _zoom - 0.001f) i--;
        else if (dir > 0 && ZoomSteps[i] <= _zoom + 0.001f) i++;
        ApplyZoom(ZoomSteps[Math.Clamp(i, 0, ZoomSteps.Length - 1)], anchor);
    }

    public void ApplyZoomStep(int dir, Vector2 anchor) => StepZoom(dir, anchor);

    void FitZoom() => ApplyZoom(Math.Max(0.5f, _map.Size.X / MapCanvas.W), null);

    /// <summary>Sets the zoom, keeping the world point under <paramref name="anchor"/> (map coordinates) in place.</summary>
    public void ApplyZoom(float z, Vector2? anchor)
    {
        z = Math.Clamp(z, 0.5f, 4f);
        var a = anchor ?? new Vector2(_map.Size.X / 2, _map.Size.Y / 2);
        var world = _map.ToWorld(a);
        _zoom = z;
        MapCanvas.H = (int)Math.Ceiling(_map.Size.Y / z);
        var after = _map.ToWorld(a);
        CameraX += world.X - after.X;
        ScrollTo(Camera + world.Y - after.Y);
        if (_zoomLabel != null) _zoomLabel.Text = Mathf.RoundToInt(z * 100) + " %";
        _mini.QueueRedraw();
    }

    public void ScrollTo(float top)
    {
        Camera = Mathf.Round(Math.Clamp(top, 0, Math.Max(0, Level.HeightPx - MapCanvas.H)));
        float maxX = Math.Max(0, MapCanvas.W - (_map?.Size.X ?? MapCanvas.W) / _zoom);
        CameraX = Math.Clamp(CameraX, 0, maxX);
        _map?.QueueRedraw();
        _mini?.QueueRedraw();
    }

    public void ScrollBy(float d) => ScrollTo(Camera + d);

    public void ScrollXBy(float d)
    {
        CameraX += d;
        ScrollTo(Camera);
    }

    // ---------- status ----------

    public void SetStatus(string s) { if (_status != null) _status.Text = s; }

    public void HoverText(string s) { if (_hover != null) _hover.Text = s ?? ""; }

    /// <summary>Hover info for a map position (null: mouse left the map).</summary>
    public void Hover(Vector2I? world)
    {
        if (world is not { } w) { HoverText(null); return; }
        int tx = w.X / Tile.Size, ty = w.Y / Tile.Size;
        var s = $"Zeile {ty}, Spalte {tx} · {w.X:X3}|{w.Y:X4} · {TileName(Doc[tx, ty])}";
        int obj = ObjectAt(w);
        if (obj >= 0) s = ObjectCatalog.Get(Doc.Objects[obj].Id).Name + " · " + s;
        else if (obj == PlayerSelection) s = "Spielerstart · " + s;
        var script = Doc.RowScripts[ty];
        if (script.Length > 0) s = "Skript · " + s;
        HoverText(s);
    }

    // ---------- autosave ----------

    const string AutosaveFile = "user://editor_autosave.pml", AutosaveMeta = "user://editor_autosave.txt";

    void Autosave()
    {
        _autosaveDirty = false;
        try
        {
            using var f = FileAccess.Open(AutosaveFile, FileAccess.ModeFlags.Write);
            f?.StoreBuffer(Doc.Save());
            using var m = FileAccess.Open(AutosaveMeta, FileAccess.ModeFlags.Write);
            m?.StoreString(_path ?? "");
        }
        catch (Exception ex) when (ex is System.IO.IOException or UnauthorizedAccessException)
        {
            GD.PushWarning("Autosave failed: " + ex.Message);
        }
    }

    static void ClearAutosave()
    {
        if (FileAccess.FileExists(AutosaveFile)) DirAccess.RemoveAbsolute(AutosaveFile);
        if (FileAccess.FileExists(AutosaveMeta)) DirAccess.RemoveAbsolute(AutosaveMeta);
    }

    /// <summary>After a crash or a closed tab: offer the automatically saved level.</summary>
    void OfferRecovery()
    {
        if (!FileAccess.FileExists(AutosaveFile)) return;
        var data = FileAccess.GetFileAsBytes(AutosaveFile);
        var path = FileAccess.FileExists(AutosaveMeta) ? FileAccess.GetFileAsString(AutosaveMeta).Trim() : "";
        LevelDoc doc;
        try { doc = LevelDoc.Load(data); }
        catch (Exception ex) when (ex is System.IO.IOException or FormatException or ArgumentException) { ClearAutosave(); return; }
        var name = path.Length > 0 ? System.IO.Path.GetFileName(path) : "ein neues Level";
        var dlg = Dialog("Wiederherstellen", new Label { Text = $"Es gibt ungespeicherte Änderungen an {name} („{doc.Title}“).\nWiederherstellen?" }, "Wiederherstellen");
        ((ConfirmationDialog)dlg).CancelButtonText = "Verwerfen";
        dlg.Confirmed += () =>
        {
            Open(doc, path.Length > 0 ? path : null);
            _dirty = true;
            UpdateFileLabel();
            Toast("Wiederhergestellt – bitte speichern.");
        };
        dlg.Canceled += ClearAutosave;
        dlg.PopupCentered();
    }

    // ---------- keyboard ----------

    public override void _UnhandledKeyInput(InputEvent ev)
    {
        if (!Visible || OpenDialogs > 0 || ev is not InputEventKey { Pressed: true } k) return;
        if ((k.CtrlPressed || k.MetaPressed) && !k.Echo)
        {
            if (Shortcut(k)) GetViewport().SetInputAsHandled();
            return;
        }
        bool handled = true;
        int step = k.ShiftPressed ? 8 : 1;
        switch (k.Keycode)
        {
            case Key.Up when SelectionCanNudge: Nudge(0, -step); break;
            case Key.Down when SelectionCanNudge: Nudge(0, step); break;
            case Key.Left when SelectionCanNudge: Nudge(-step, 0); break;
            case Key.Right when SelectionCanNudge: Nudge(step, 0); break;
            case Key.Up: ScrollBy(-Tile.Size); break;
            case Key.Down: ScrollBy(Tile.Size); break;
            case Key.Left: ScrollXBy(-Tile.Size); break;
            case Key.Right: ScrollXBy(Tile.Size); break;
            case Key.Pageup: ScrollBy(-MapCanvas.H + Tile.Size); break;
            case Key.Pagedown: ScrollBy(MapCanvas.H - Tile.Size); break;
            case Key.Home: ScrollTo(Doc.LevelTop * Tile.Size - Tile.Size * 2); break;
            case Key.End: ScrollTo(Level.HeightPx); break;
            case Key.Plus or Key.KpAdd or Key.Equal when !k.Echo: StepZoom(1, null); break;
            case Key.Minus or Key.KpSubtract when !k.Echo: StepZoom(-1, null); break;
            case Key.Tab when !k.Echo: ShowPaletteTab(Mode == EditMode.Tiles ? EditMode.Objects : EditMode.Tiles); break;
            case Key.F1 when !k.Echo: ShowHelp(); break;
            case Key.F9 when !k.Echo: Play(k.ShiftPressed); break;
            case Key.Delete or Key.Backspace when !k.Echo:
                if (Region != null) ClearRegion();
                else DeleteSelected();
                break;
            case Key.Q when !k.Echo: ResetSelection(); break;
            case Key.S when !k.Echo: SetSnap(!_snapOn); break;
            case Key.Escape when !k.Echo:
                if (Pick != PickState.None) CancelPick();
                else if (Region != null) SetRegion(null);
                else if (Selected != NoSelection) Select(NoSelection);
                else ConfirmDiscard(() => Closed?.Invoke());
                break;
            default:
                handled = false;
                if (!k.Echo && !k.AltPressed && Array.FindIndex(Tools, t => t.Key == k.Keycode) is var ti and >= 0)
                {
                    SetTool(Tools[ti].Tool);
                    handled = true;
                }
                break;
        }
        if (handled) GetViewport().SetInputAsHandled();
    }

    /// <summary>Q: nothing selected, nothing to paste, select tool (clicks no longer change the map).</summary>
    void ResetSelection()
    {
        if (Pick != PickState.None) CancelPick(quiet: true);
        Region = null;
        Selected = NoSelection;
        SetTool(Tool.Select);
        SetStatus("Auswahl zurückgesetzt (Q).");
    }

    bool SelectionCanNudge => Selected != NoSelection && Pick == PickState.None;

    void Nudge(int dx, int dy)
    {
        Checkpoint();
        if (SelectedObject is { } o) { o.X = Math.Clamp(o.X + dx, 0, Level.WidthPx - 1); o.Y = Math.Clamp(o.Y + dy, 0, Level.HeightPx - 1); }
        else if (Selected == PlayerSelection)
        {
            Doc.PlayerX = Math.Clamp(Doc.PlayerX + dx, 0, Level.WidthPx - 1);
            Doc.PlayerY = Math.Clamp(Doc.PlayerY + dy, 0, Level.HeightPx - 1);
        }
        SelectionMoved();
    }

    /// <summary>Ctrl shortcuts: the original's menus (Datei / Anderes) plus undo, clipboard and view.</summary>
    bool Shortcut(InputEventKey k)
    {
        switch (k.Keycode)
        {
            case Key.N: FileAction(FileItem.New); break;
            case Key.O: FileAction(FileItem.Open); break;
            case Key.S: FileAction(k.ShiftPressed ? FileItem.SaveAs : FileItem.Save); break;
            case Key.Q: FileAction(FileItem.Back); break;
            case Key.I: ShowTab(TabLevel); FocusField(_titleEdit); break;
            case Key.A: ShowTab(TabLevel); FocusField(_authorEdit); break;
            case Key.Z when k.ShiftPressed: Redo(); break;
            case Key.Z: Undo(); break;
            case Key.Y: Redo(); break;
            case Key.B: _boxesCheck.ButtonPressed = !_boxesCheck.ButtonPressed; break;
            case Key.G: _gridCheck.ButtonPressed = !_gridCheck.ButtonPressed; break;
            case Key.X when k.ShiftPressed: EditTimer(10); break;
            case Key.C: Copy(); break;
            case Key.X: Cut(); break;
            case Key.V: StartPaste(); break;
            case Key.D: Duplicate(); break;
            case Key.Plus or Key.KpAdd or Key.Equal: StepZoom(1, null); break;
            case Key.Minus or Key.KpSubtract: StepZoom(-1, null); break;
            case >= Key.Key0 and <= Key.Key9: EditTimer((int)(k.Keycode - Key.Key0)); break;
            case >= Key.Kp0 and <= Key.Kp9: EditTimer((int)(k.Keycode - Key.Kp0)); break;
            default: return false;
        }
        return true;
    }

    public override void _Process(double delta)
    {
        if (!Visible) return;
        _map.QueueRedraw();
        _palette.QueueRedraw(); // blinking selection
        if (_uploadPending && WebFiles.PollUpload() is { } up)
        {
            _uploadPending = false;
            TryOpenBytes(up.Data, null, up.Name);
        }
        _autosaveTimer += delta;
        if (_autosaveTimer >= 20)
        {
            _autosaveTimer = 0;
            if (_dirty && _autosaveDirty) Autosave();
        }
        _undoButton.Disabled = _undo.Count == 0;
        _redoButton.Disabled = _redo.Count == 0;
    }

    // ---------- document ----------

    void Open(LevelDoc doc, string path)
    {
        GetViewport()?.GuiReleaseFocus(); // commit a field of the old level first
        Doc = doc;
        _path = path;
        _dirty = false;
        _undo.Clear();
        _redo.Clear();
        Pick = PickState.None;
        Selected = NoSelection;
        Region = null;
        Sprites.ApplyCustomTiles(doc.CustomTiles);
        ScrollTo(doc.PlayerY - MapCanvas.H / 2f);
        _mini?.InvalidateColors();
        _palette?.Rebuild();
        RefreshAll();
    }

    void RefreshAll()
    {
        RefreshProps();
        RefreshLevel();
        RefreshScripts();
        UpdateFileLabel();
    }

    void UpdateFileLabel()
    {
        if (_fileLabel == null) return;
        var name = _path == null ? "Neues Level" : System.IO.Path.GetFileName(_path);
        _fileLabel.Text = (_dirty ? "* " : "") + name + (Doc != null ? "  ·  " + Doc.Title : "");
        _fileLabel.AddThemeColorOverride("font_color", _dirty ? Neon.Gold : Neon.Cream);
        _fileLabel.TooltipText = _dirty ? "Ungespeicherte Änderungen" : "Gespeichert";
    }

    /// <summary>Remembers the state before a change (for undo) and marks the level as changed.</summary>
    public void Checkpoint()
    {
        _undo.Add(Doc.Clone());
        if (_undo.Count > 200) _undo.RemoveAt(0);
        _redo.Clear();
        MarkDirty();
    }

    void MarkDirty()
    {
        bool was = _dirty;
        _dirty = _autosaveDirty = true;
        if (!was) UpdateFileLabel();
    }

    void Undo()
    {
        if (_undo.Count == 0) { SetStatus("Nichts rückgängig zu machen."); return; }
        _redo.Add(Doc);
        Restore(_undo[^1]);
        _undo.RemoveAt(_undo.Count - 1);
        SetStatus("Rückgängig gemacht.");
    }

    void Redo()
    {
        if (_redo.Count == 0) { SetStatus("Nichts zu wiederholen."); return; }
        _undo.Add(Doc);
        Restore(_redo[^1]);
        _redo.RemoveAt(_redo.Count - 1);
        SetStatus("Wiederholt.");
    }

    void Restore(LevelDoc d)
    {
        GetViewport().GuiReleaseFocus();
        Doc = d;
        _dirty = _autosaveDirty = true;
        if (Selected >= Doc.Objects.Count) Selected = NoSelection;
        Pick = PickState.None;
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        _mini.InvalidateColors();
        _palette.Rebuild();
        RefreshAll();
    }

    // ---------- tools ----------

    public void SetTool(Tool t)
    {
        if (Pick is PickState.LeverPosition or PickState.LeverTile or PickState.Paste) CancelPick(quiet: true);
        CurrentTool = t;
        foreach (var (tool, b) in _toolButtons) b.SetPressedNoSignal(tool == t);
        if (t != Tool.Select) Region = null;
        if (IsTileTool(t)) { ShowPaletteTab(EditMode.Tiles); Selected = NoSelection; }
        else if (t == Tool.Object) ShowPaletteTab(EditMode.Objects);
        RefreshProps();
        SetStatus(Tools.First(x => x.Tool == t) is var info ? $"{info.Name}: {info.Tip}" : "");
    }

    public void ShowPaletteTab(EditMode m)
    {
        Mode = m;
        _tabTiles?.SetPressedNoSignal(m == EditMode.Tiles);
        _tabObjects?.SetPressedNoSignal(m == EditMode.Objects);
        _palette?.Rebuild();
    }

    // ---------- tiles ----------

    public void SetTile(Vector2I cell, byte tile)
    {
        if (!Level.InBounds(cell.X, cell.Y) || Doc[cell.X, cell.Y] == tile) return;
        Doc[cell.X, cell.Y] = tile;
        MarkDirty();
        _mini.Invalidate();
    }

    /// <summary>Fills a rectangle of tiles (rectangle tool, area fill).</summary>
    /// <summary>Rectangle tool: only the outline instead of a filled rectangle (Shift while dragging swaps).</summary>
    public static bool RectOutline { get; set; }

    public static bool OnRectBorder(Rect2I r, int x, int y) =>
        x == r.Position.X || y == r.Position.Y || x == r.End.X - 1 || y == r.End.Y - 1;

    public void FillRect(Rect2I r, byte tile, bool outline = false)
    {
        Checkpoint();
        for (int y = r.Position.Y; y < r.End.Y; y++)
        for (int x = r.Position.X; x < r.End.X; x++)
            if (!outline || OnRectBorder(r, x, y)) SetTile(new Vector2I(x, y), tile);
        SetStatus($"{r.Size.X}×{r.Size.Y} {(outline ? "Rahmen" : "Teile")} gesetzt.");
    }

    /// <summary>Flood fill: replaces the connected tiles equal to the one at <paramref name="start"/>.</summary>
    public void FloodFill(Vector2I start, byte tile)
    {
        if (!Level.InBounds(start.X, start.Y)) return;
        byte from = Doc[start.X, start.Y];
        if (from == tile) return;
        Checkpoint();
        var stack = new Stack<Vector2I>();
        stack.Push(start);
        int n = 0;
        while (stack.Count > 0)
        {
            var c = stack.Pop();
            if (!Level.InBounds(c.X, c.Y) || Doc[c.X, c.Y] != from) continue;
            Doc[c.X, c.Y] = tile;
            n++;
            stack.Push(c + Vector2I.Left);
            stack.Push(c + Vector2I.Right);
            stack.Push(c + Vector2I.Up);
            stack.Push(c + Vector2I.Down);
        }
        _mini.Invalidate();
        SetStatus($"{n} Teile ersetzt.");
    }

    public void PickTile(byte tile)
    {
        CurrentTile = tile;
        ShowPaletteTab(EditMode.Tiles);
        _palette.Reveal();
        RefreshProps();
        SetStatus("Aufgenommen: " + TileName(tile));
    }

    public void PaletteTile(byte tile)
    {
        if (Pick == PickState.LeverTile) { SetLeverTile(tile); return; }
        CurrentTile = tile;
        if (!IsTileTool(CurrentTool) || CurrentTool == Tool.Eraser) SetTool(Tool.Brush);
        RefreshProps();
        SetStatus("Ausgewählt: " + TileName(tile));
    }

    public void PaletteObject(int id)
    {
        CurrentObject = id;
        if (CurrentTool != Tool.Object) SetTool(Tool.Object);
        else RefreshProps();
        SetStatus("Ausgewählt: " + ObjectName(id));
    }

    public void EditTilePixels(byte id)
    {
        var painter = new TilePainter();
        painter.LoadFrom(Sprites.TilesImage, id);
        var picker = new ColorPickerButton { Color = Colors.White, CustomMinimumSize = new Vector2(96, 28), EditAlpha = false };
        picker.ColorChanged += c => painter.Brush = c;
        painter.ColorPicked += c => { if (c != TilePainter.Transparent) picker.Color = c; };
        var transparent = new Button { Text = "Transparent" };
        transparent.Pressed += () => painter.Brush = TilePainter.Transparent;
        var original = new Button { Text = "Original laden", TooltipText = "Das Teil aus dem Thema laden" };
        original.Pressed += () => painter.LoadFrom(Sprites.BaseTiles, id);
        var tools = new VBoxContainer();
        tools.AddThemeConstantOverride("separation", 6);
        tools.AddChild(new Label { Text = "Farbe" });
        tools.AddChild(picker);
        tools.AddChild(transparent);
        tools.AddChild(original);
        tools.AddChild(Hint("Links malen, rechts Farbe aufnehmen."));
        var row = new HBoxContainer();
        row.AddThemeConstantOverride("separation", 12);
        row.AddChild(painter);
        row.AddChild(tools);
        var dlg = Dialog($"Kartenteil #{id:X2} bearbeiten", row, "Übernehmen");
        dlg.Confirmed += () =>
        {
            Checkpoint();
            var hex = painter.ToHex();
            if (IsOriginal(id, hex)) Doc.CustomTiles.Remove(id);
            else Doc.CustomTiles[id] = hex;
            AppliedCustomTiles();
            Toast(Doc.CustomTiles.ContainsKey(id) ? $"Kartenteil #{id:X2} geändert." : $"Kartenteil #{id:X2} ist wieder original.");
        };
        dlg.PopupCentered();
    }

    public void ResetTile(byte id)
    {
        if (!Doc.CustomTiles.ContainsKey(id)) return;
        Checkpoint();
        Doc.CustomTiles.Remove(id);
        AppliedCustomTiles();
        Toast($"Kartenteil #{id:X2} ist wieder original.");
    }

    void AppliedCustomTiles()
    {
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        _mini.InvalidateColors();
        _palette.Rebuild();
        RefreshProps();
    }

    static bool IsOriginal(byte id, string hex)
    {
        var p = new TilePainter();
        p.LoadFrom(Sprites.BaseTiles, id);
        bool same = p.ToHex() == hex;
        p.Free();
        return same;
    }

    // ---------- level lines ----------

    /// <summary>The ceiling or the lava start was dragged on the map.</summary>
    public void LevelLinesChanged()
    {
        MarkDirty();
        _mini.QueueRedraw();
        RefreshLevel();
    }

    public void SetCeiling(int row) { Checkpoint(); Doc.LevelTop = Math.Clamp(row, 0, Level.Rows - 1); LevelLinesChanged(); SetStatus($"Leveldecke: Zeile {Doc.LevelTop}"); }
    public void SetLavaStart(int row) { Checkpoint(); Doc.LavaPos = Math.Clamp(row, 0, Level.Rows); LevelLinesChanged(); SetStatus($"Lava-Start: Zeile {Doc.LavaPos}"); }

    // ---------- objects ----------

    /// <summary>Snapping of objects to the middle of their tile (status bar), kept for the session.</summary>
    public enum SnapMode { Off, X, Y, Both }
    static bool _snapOn = true;
    static SnapMode _snapAxisMode = SnapMode.Both;
    static SnapMode CurrentSnap => _snapOn ? _snapAxisMode : SnapMode.Off;

    /// <summary>
    /// The position snapped to the middle of its tile in x and/or y (setting in the status bar);
    /// holding Alt places freely. <paramref name="keepY"/>: y is decided elsewhere (on the ground).
    /// </summary>
    public static Vector2I SnapObject(Vector2I p, bool keepY = false) => SnapObject(p, CurrentSnap, keepY);

    static Vector2I SnapObject(Vector2I p, SnapMode mode, bool keepY)
    {
        if (mode == SnapMode.Off || Input.IsKeyPressed(Key.Alt)) return p;
        const int half = Tile.Size / 2;
        int x = mode is SnapMode.X or SnapMode.Both ? p.X / Tile.Size * Tile.Size + half : p.X;
        int y = !keepY && mode is SnapMode.Y or SnapMode.Both ? p.Y / Tile.Size * Tile.Size + half : p.Y;
        return new Vector2I(Math.Clamp(x, 0, Level.WidthPx - 1), Math.Clamp(y, 0, Level.HeightPx - 1));
    }

    /// <summary>Context menu: centres the selected object in its tile (both axes).</summary>
    void SnapSelected()
    {
        Checkpoint();
        if (SelectedObject is { } o)
        {
            var v = SnapObject(new Vector2I(o.X, o.Y), SnapMode.Both, false);
            (o.X, o.Y) = (v.X, v.Y);
        }
        else if (Selected == PlayerSelection)
        {
            var v = SnapObject(new Vector2I(Doc.PlayerX, Doc.PlayerY), SnapMode.Both, false);
            (Doc.PlayerX, Doc.PlayerY) = (v.X, v.Y);
        }
        SelectionMoved();
    }

    public void PlaceObject(Vector2I world, bool ground)
    {
        int id = CurrentObject;
        world = SnapObject(world, keepY: ground);
        int y = ground ? Doc.GroundY(id, world.X, world.Y) : world.Y;
        Checkpoint();
        if (id <= ObjectId.BlastPeter)
        {
            Doc.PlayerX = world.X;
            Doc.PlayerY = y;
            Doc.PlayerId = id;
            Select(PlayerSelection);
            SetStatus("Startposition des Spielers gesetzt.");
            return;
        }
        Doc.Objects.Add(new DocObject { Id = id, X = world.X, Y = y });
        Select(Doc.Objects.Count - 1);
    }

    /// <summary>Topmost object under a world pixel: Peter first, then the objects from the last drawn.</summary>
    public int ObjectAt(Vector2I w)
    {
        static bool Hit(int x, int y, Vector2I p) => p.X >= x - 12 && p.X < x + 12 && p.Y >= y - 12 && p.Y < y + 12;
        if (Hit(Doc.PlayerX, Doc.PlayerY, w)) return PlayerSelection;
        for (int i = Doc.Objects.Count - 1; i >= 0; i--)
            if (Doc.Objects[i].Id < ObjectId.FirstThing && Hit(Doc.Objects[i].X, Doc.Objects[i].Y, w)) return i;
        for (int i = Doc.Objects.Count - 1; i >= 0; i--)
            if (Hit(Doc.Objects[i].X, Doc.Objects[i].Y, w)) return i;
        return NoSelection;
    }

    public void Select(int index)
    {
        Selected = index;
        if (index != NoSelection) Region = null;
        LeverTargetIndex = 0;
        if (Pick != PickState.None && Pick != PickState.Paste) Pick = PickState.None;
        if (index != NoSelection) ShowTab(TabSelection);
        RefreshProps();
        if (SelectedObject is { } o) SetStatus($"Objekt {Selected}: " + ObjectName(o.Id));
        else if (index == PlayerSelection) SetStatus("Spielerstart: " + ObjectName(Doc.PlayerId));
    }

    public void DeleteAt(Vector2I world)
    {
        int i = ObjectAt(world);
        if (i >= 0) { Selected = i; DeleteSelected(); }
    }

    void DeleteSelected()
    {
        if (SelectedObject is not { } o) return;
        Checkpoint();
        Doc.Objects.RemoveAt(Selected);
        SetStatus(ObjectCatalog.Get(o.Id).Name + " gelöscht.");
        Select(NoSelection);
        UpdateStats();
    }

    void ToGround()
    {
        Checkpoint();
        if (SelectedObject is { } o) o.Y = Doc.GroundY(o.Id, o.X, o.Y);
        else if (Selected == PlayerSelection) Doc.PlayerY = Doc.GroundY(Doc.PlayerId, Doc.PlayerX, Doc.PlayerY);
        SelectionMoved();
    }

    /// <summary>The selected object moved on the map: update the position fields.</summary>
    public void SelectionMoved()
    {
        MarkDirty();
        if (_xSpin == null || !IsInstanceValid(_xSpin)) return;
        if (SelectedObject is { } o) { _xSpin.SetValueNoSignal(o.X); _ySpin.SetValueNoSignal(o.Y); }
        else if (Selected == PlayerSelection) { _xSpin.SetValueNoSignal(Doc.PlayerX); _ySpin.SetValueNoSignal(Doc.PlayerY); }
    }

    // ---------- area selection and clipboard ----------

    public void SetRegion(Rect2I? r)
    {
        Region = r is { } v && v.Size.X > 0 && v.Size.Y > 0 ? v : null;
        if (Region != null) { Selected = NoSelection; ShowTab(TabSelection); }
        RefreshProps();
        if (Region is { } g) SetStatus($"Bereich {g.Size.X}×{g.Size.Y} ab Spalte {g.Position.X}, Zeile {g.Position.Y} · Strg+C kopiert, Entf leert");
    }

    public static bool InRegion(Rect2I r, DocObject o) =>
        o.X >= r.Position.X * Tile.Size && o.X < r.End.X * Tile.Size && o.Y >= r.Position.Y * Tile.Size && o.Y < r.End.Y * Tile.Size;

    Clip CopyRegion(Rect2I r)
    {
        var clip = new Clip { W = r.Size.X, H = r.Size.Y, Tiles = new byte[r.Size.X * r.Size.Y] };
        for (int y = 0; y < r.Size.Y; y++)
        for (int x = 0; x < r.Size.X; x++)
            clip.Tiles[y * r.Size.X + x] = Doc[r.Position.X + x, r.Position.Y + y];
        foreach (var o in Doc.Objects.Where(o => InRegion(r, o)))
        {
            var c = o.Clone();
            c.X -= r.Position.X * Tile.Size;
            c.Y -= r.Position.Y * Tile.Size;
            clip.Objects.Add(c);
        }
        return clip;
    }

    void Copy()
    {
        if (Region is { } r)
        {
            Clipboard = CopyRegion(r);
            Toast($"Bereich kopiert ({r.Size.X}×{r.Size.Y}, {Clipboard.Objects.Count} Objekte).");
        }
        else if (SelectedObject is { } o)
        {
            var clip = new Clip();
            var c = o.Clone();
            c.X = c.Y = 0;
            clip.Objects.Add(c);
            Clipboard = clip;
            Toast(ObjectCatalog.Get(o.Id).Name + " kopiert.");
        }
        else SetStatus("Zum Kopieren ein Objekt wählen oder mit der Auswahl (V) einen Bereich aufziehen.");
    }

    void Cut()
    {
        if (Region is { } r)
        {
            Clipboard = CopyRegion(r);
            ClearRegion();
            Toast("Bereich ausgeschnitten.");
        }
        else if (SelectedObject != null)
        {
            Copy();
            DeleteSelected();
        }
    }

    /// <summary>Deletes the tiles and objects in the selected area.</summary>
    void ClearRegion()
    {
        if (Region is not { } r) return;
        Checkpoint();
        for (int y = r.Position.Y; y < r.End.Y; y++)
        for (int x = r.Position.X; x < r.End.X; x++)
            Doc[x, y] = Tile.Empty;
        int n = Doc.Objects.RemoveAll(o => InRegion(r, o));
        Selected = NoSelection;
        _mini.Invalidate();
        SetStatus($"Bereich geleert ({n} Objekte gelöscht).");
        RefreshProps();
        UpdateStats();
    }

    /// <summary>
    /// Moves the selected area by <paramref name="d"/> tiles: its tiles (the old place becomes empty) and all
    /// objects in it, or only the objects.
    /// </summary>
    public void MoveRegion(Vector2I d, bool onlyObjects)
    {
        if (Region is not { } r || d == Vector2I.Zero) return;
        var to = new Rect2I(r.Position + d, r.Size);
        if (to.Position.X < 0 || to.Position.Y < 0 || to.End.X > Level.Cols || to.End.Y > Level.Rows)
        {
            SetStatus("Der Bereich passt dort nicht in die Karte.");
            return;
        }
        Checkpoint();
        var moved = Doc.Objects.Where(o => InRegion(r, o)).ToList();
        if (!onlyObjects)
        {
            var clip = CopyRegion(r);
            for (int y = r.Position.Y; y < r.End.Y; y++)
            for (int x = r.Position.X; x < r.End.X; x++)
                Doc[x, y] = Tile.Empty;
            for (int y = 0; y < r.Size.Y; y++)
            for (int x = 0; x < r.Size.X; x++)
                Doc[to.Position.X + x, to.Position.Y + y] = clip.Tiles[y * r.Size.X + x];
            _mini.Invalidate();
        }
        foreach (var o in moved)
        {
            o.X += d.X * Tile.Size;
            o.Y += d.Y * Tile.Size;
        }
        Region = to;
        RefreshProps();
        var what = onlyObjects ? $"{moved.Count} Objekte" : $"Bereich mit {moved.Count} Objekten";
        SetStatus($"{what} verschoben ({d.X} Spalten, {d.Y} Zeilen).");
    }

    void Duplicate()
    {
        if (SelectedObject is not { } o) { Copy(); StartPaste(); return; }
        Checkpoint();
        var c = o.Clone();
        c.X = Math.Min(Level.WidthPx - 1, c.X + Tile.Size);
        Doc.Objects.Add(c);
        Select(Doc.Objects.Count - 1);
        SetStatus("Dupliziert: " + ObjectCatalog.Get(c.Id).Name);
    }

    void StartPaste()
    {
        if (Clipboard == null) { SetStatus("Die Zwischenablage ist leer."); return; }
        Pick = PickState.Paste;
        SetStatus("Klicke in die Karte, um einzufügen (Umschalt+Klick: mehrmals, Esc: abbrechen).");
        RefreshProps();
    }

    /// <summary>Paste anchor: the tile under the mouse for areas, the pixel for single objects.</summary>
    public static Vector2I PasteOrigin(Vector2I world) =>
        Clipboard is { HasTiles: true } ? new Vector2I(world.X / Tile.Size * Tile.Size, world.Y / Tile.Size * Tile.Size) : SnapObject(world);

    public void PasteAt(Vector2I world, bool keepPasting)
    {
        var clip = Clipboard;
        if (clip == null) return;
        var origin = PasteOrigin(world);
        Checkpoint();
        if (clip.HasTiles)
        {
            int cx = origin.X / Tile.Size, cy = origin.Y / Tile.Size;
            for (int y = 0; y < clip.H; y++)
            for (int x = 0; x < clip.W; x++)
                if (Level.InBounds(cx + x, cy + y)) Doc[cx + x, cy + y] = clip.Tiles[y * clip.W + x];
            _mini.Invalidate();
        }
        foreach (var o in clip.Objects)
        {
            var c = o.Clone();
            c.X += origin.X;
            c.Y += origin.Y;
            if (c.X >= 0 && c.X < Level.WidthPx && c.Y >= 0 && c.Y < Level.HeightPx) Doc.Objects.Add(c);
        }
        if (!keepPasting)
        {
            Pick = PickState.None;
            if (clip.HasTiles)
            {
                CurrentTool = Tool.Select;
                foreach (var (tool, b) in _toolButtons) b.SetPressedNoSignal(tool == Tool.Select);
                Region = new Rect2I(origin.X / Tile.Size, origin.Y / Tile.Size, clip.W, clip.H);
            }
            else if (clip.Objects.Count == 1) Selected = Doc.Objects.Count - 1;
        }
        RefreshProps();
        UpdateStats();
        SetStatus("Eingefügt.");
    }

    // ---------- levers ----------

    void StartLeverTarget(int index)
    {
        if (SelectedLever is not { } lever) return;
        if (index < 0 && lever.Targets.Count >= LevelDoc.MaxLeverTargets)
        {
            Toast($"Hebel können maximal {LevelDoc.MaxLeverTargets} Ziele haben.");
            return;
        }
        _pickIndex = index;
        if (index < 0)
        {
            Pick = PickState.LeverPosition;
            SetStatus("Klicke in die Karte, um das Hebelziel zu platzieren (Esc bricht ab).");
        }
        else
        {
            Pick = PickState.LeverTile;
            SetStatus("Wähle unten das Zielteil aus.");
        }
        ShowPaletteTab(Pick == PickState.LeverTile ? EditMode.Tiles : Mode);
        RefreshProps();
    }

    public void SetLeverPosition(Vector2I cell)
    {
        _pickPosition = cell;
        Pick = PickState.LeverTile;
        CurrentTile = Doc[cell.X, cell.Y];
        ShowPaletteTab(EditMode.Tiles);
        _palette.Reveal();
        SetStatus("Wähle unten das Zielteil aus (das Teil, das der Hebel dorthin setzt).");
        RefreshProps();
    }

    void SetLeverTile(byte tile)
    {
        var o = SelectedObject;
        var lever = SelectedLever;
        if (o == null || lever == null) { CancelPick(); return; }
        Checkpoint();
        lever.Script = null;
        if (_pickIndex >= 0 && _pickIndex < lever.Targets.Count)
            lever.Targets[_pickIndex] = lever.Targets[_pickIndex] with { Tile = tile };
        else
        {
            lever.Targets.Add(new LeverData.Target(_pickPosition.X, _pickPosition.Y, tile));
            _pickIndex = lever.Targets.Count - 1;
        }
        o.Extra = lever.ToString();
        LeverTargetIndex = _pickIndex;
        Pick = PickState.None;
        SetStatus($"Hebelziel {_pickIndex + 1}: Spalte {lever.Targets[_pickIndex].X}, Zeile {lever.Targets[_pickIndex].Y} » #{tile:X2}");
        if (CurrentTool == Tool.Object || CurrentTool == Tool.Select) ShowPaletteTab(CurrentTool == Tool.Object ? EditMode.Objects : Mode);
        RefreshProps();
    }

    public void CancelPick() => CancelPick(false);

    void CancelPick(bool quiet)
    {
        Pick = PickState.None;
        if (!quiet) SetStatus("Abgebrochen.");
        _palette?.Rebuild();
        RefreshProps();
    }

    void RemoveLeverTarget()
    {
        if (SelectedLever is not { } lever || LeverTargetIndex >= lever.Targets.Count) return;
        Checkpoint();
        lever.Targets.RemoveAt(LeverTargetIndex);
        SelectedObject.Extra = lever.ToString();
        LeverTargetIndex = Math.Max(0, LeverTargetIndex - 1);
        RefreshProps();
    }

    void ClearLeverTargets()
    {
        if (SelectedObject is not { } o) return;
        Checkpoint();
        o.Extra = "0";
        LeverTargetIndex = 0;
        RefreshProps();
    }

    void EditLeverScript()
    {
        if (SelectedObject is not { } o || SelectedLever is not { } lever) return;
        var note = lever.Targets.Count > 0 ? "Ein Skript ersetzt die Hebelziele." : null;
        ScriptDialog("Hebelskript", "Das Skript läuft, wenn der Hebel umgelegt wird.", lever.Script ?? "", note, "do", text =>
        {
            Checkpoint();
            o.Extra = text.Length == 0 ? "0" : "x|" + text;
            RefreshProps();
        });
    }

    // ---------- object options (inspector and context menu) ----------

    /// <summary>Enemy flags "x|y": jumps over gaps | uses doors and special tiles.</summary>
    static (bool Jumps, bool Special) EnemyFlags(DocObject o)
    {
        var parts = o.Extra.Split('|');
        return (parts.Length > 0 && parts[0] == "1", parts.Length > 1 && parts[1] == "1");
    }

    void SetEnemyFlags(DocObject o, bool jumps, bool special)
    {
        Checkpoint();
        o.Extra = (jumps ? "1" : "0") + "|" + (special ? "1" : "0");
        RefreshProps();
    }

    /// <summary>Collectible "x" or "x|Name": affected by gravity | prisoner name / fortune cookie text.</summary>
    static (bool Falls, string Name) CollectibleData(DocObject o)
    {
        int bar = o.Extra.IndexOf('|');
        return (o.Extra.Length > 0 && o.Extra[0] == '1', bar >= 0 ? o.Extra[(bar + 1)..] : "");
    }

    void SetCollectibleData(DocObject o, bool falls, string name)
    {
        var f = falls ? "1" : "0";
        var value = IsNamed(o.Id) && name.Length > 0 ? f + "|" + name.Replace("\\", "/") : f;
        if (value == o.Extra) return;
        Checkpoint();
        o.Extra = value;
        RefreshProps();
    }

    void AskName(DocObject o)
    {
        var (falls, name) = CollectibleData(o);
        var edit = new LineEdit { Text = name, CustomMinimumSize = new Vector2(320, 0), SelectAllOnFocus = true, PlaceholderText = o.Id == ObjectId.Prisoner ? "Carolin" : "" };
        var dlg = Dialog(o.Id == ObjectId.Prisoner ? "Name des Gefangenen" : "Text des Glückskekses", edit, "Übernehmen");
        dlg.RegisterTextEnter(edit);
        dlg.Confirmed += () => SetCollectibleData(o, falls, edit.Text);
        dlg.PopupCentered();
        edit.GrabFocus();
    }

    // ---------- test run ----------

    void Play(bool fromMouse)
    {
        if (fromMouse)
        {
            if (!_map.Hovered) { SetStatus("Für „Ab Mausposition spielen“ die Maus über die Karte halten."); return; }
            PlayFrom(_map.MouseWorld);
            return;
        }
        PlayRequested?.Invoke(Doc.Save(), PlayName);
    }

    string PlayName => _path != null ? System.IO.Path.GetFileName(_path) : "editor.pml";

    public void PlayFrom(Vector2I w)
    {
        var doc = Doc.Clone();
        doc.PlayerX = w.X;
        doc.PlayerY = doc.GroundY(doc.PlayerId, w.X, w.Y);
        PlayRequested?.Invoke(doc.Save(), PlayName);
    }

    /// <summary>Back from a test run: the game replaced the tile sheet with its own.</summary>
    public void Resume()
    {
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        _mini.InvalidateColors();
        _map.QueueRedraw();
        _palette.Rebuild();
    }
}
