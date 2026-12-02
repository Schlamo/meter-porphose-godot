using System;
using System.Collections.Generic;
using System.Linq;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// A copied map area (tiles and objects) or a single object; positions relative to the origin.
/// </summary>
internal sealed class Clip
{
    /// <summary>
    /// Size in tiles; 0 for an object-only clip.
    /// </summary>
    public int W { get; set; }
    public int H { get; set; }
    public byte[] Tiles { get; set; }
    /// <summary>
    /// Port tile codes of the area (same layout as <see cref="Tiles"/>).
    /// </summary>
    public byte[] Ports { get; set; }
    public List<DocObject> Objects { get; } = [];
    public bool HasTiles => Tiles != null;
}

/// <summary>
/// The level editor, after PeterME.exe (Peter Morphose Editor), redesigned: a top bar (file, undo, test run),
/// a tool strip, the map with zoom and minimap, a resizable tile/object dock below it, a tabbed inspector on the
/// right (selection, level, scripts) and a status bar. Additions of the port: tools (brush, rectangle, fill,
/// eraser, select; Ctrl+click picks up), copy and paste of map areas, context menus, draggable ceiling and lava lines,
/// undo/redo, autosave, a script editor with highlighting and checks, and on the web download/upload of levels.
/// </summary>
internal sealed partial class EditorView : Control
{
    /// <summary>
    /// Which palette tab is shown.
    /// </summary>
    public enum EditMode { Tiles, Objects }
    public enum Tool { Brush, Rect, Fill, Eraser, Select, Object }
    public enum PickState { None, LeverPosition, LeverTile, Paste }

    public const int NoSelection = -2, PlayerSelection = -1;
    /// <summary>
    /// Minimum logical size of the editor (see App.EditorResolution); wider or taller windows give the map,
    /// the dock and the inspector more room.
    /// </summary>
    public const int ScreenW = 960, ScreenH = 720;

    /// <summary>
    /// Back to the main menu.
    /// </summary>
    public event Action Closed;
    /// <summary>
    /// Test run: level file contents and a display name.
    /// </summary>
    public event Action<byte[], string> PlayRequested;

    public LevelDoc Doc { get; private set; }
    public EditMode Mode { get; private set; } = EditMode.Tiles;
    public Tool CurrentTool { get; private set; } = Tool.Brush;
    public PickState Pick { get; private set; }
    public byte CurrentTile { get; private set; } = 0x91;
    /// <summary>
    /// Selected port tile (<see cref="PortTiles"/>), 0 = an original tile; while set, <see cref="CurrentTile"/>
    /// is its base tile.
    /// </summary>
    public int CurrentPort { get; private set; }
    public int CurrentObject { get; private set; } = ObjectId.StarFirst;
    public int Selected { get; private set; } = NoSelection;
    /// <summary>
    /// Selected map area in tiles (select tool), for copy, cut, delete and fill.
    /// </summary>
    public Rect2I? Region { get; private set; }
    /// <summary>
    /// Top and left edge of the map view in world pixels.
    /// </summary>
    public float Camera { get; private set; }
    public float CameraX { get; private set; }
    public float Zoom => ZoomLevel;
    public bool ShowBoxes => BoxesVisible;
    public bool ShowGrid => GridVisible;
    /// <summary>
    /// Lever target shown in the target list.
    /// </summary>
    public int LeverTargetIndex { get; private set; }
    /// <summary>
    /// Copied area or object (kept while the editor is closed).
    /// </summary>
    public static Clip Clipboard { get; private set; }

    // layout and view settings, kept for the session
    static float ZoomLevel { get; set; } = 1;
    static bool BoxesVisible { get; set; }
    static bool GridVisible { get; set; } = true;
    static float DockH { get; set; } = 200;
    static float PanelW { get; set; } = 310;

    string FilePath { get; set; }
    bool Dirty { get; set; }
    bool AutosaveDirty { get; set; }
    double AutosaveTimer { get; set; }
    Vector2I PickPosition { get; set; }
    int PickIndex { get; set; } = -1;
    List<LevelDoc> UndoStack { get; } = [];
    List<LevelDoc> RedoStack { get; } = [];
    // Open dialogs, innermost last (a nested dialog must be the child of the open one).
    List<Window> DialogStack { get; } = [];
    int OpenDialogs => DialogStack.Count;
    bool UploadPending { get; set; }

    Theme UiTheme { get; set; }
    MapCanvas Map { get; set; }
    Palette PaletteView { get; set; }
    MiniMap Mini { get; set; }

    public DocObject SelectedObject => Selected >= 0 && Selected < Doc.Objects.Count ? Doc.Objects[Selected] : null;
    public LeverData SelectedLever => SelectedObject is { } o && IsLever(o.Id) ? LeverData.Parse(o.Extra) : null;
    static bool IsLever(int id) => id is >= ObjectId.LeverPressed and <= ObjectId.LeverRight;
    static bool IsEnemy(int id) => id is >= ObjectId.FirstEnemy and <= ObjectId.LastEnemy;
    static bool IsCollectible(int id) => id is >= ObjectId.Key and <= ObjectId.LastCollectible;
    static bool IsNamed(int id) => id is ObjectId.Prisoner or ObjectId.FortuneCookie;
    public static bool IsTileTool(Tool t) => t is Tool.Brush or Tool.Rect or Tool.Fill or Tool.Eraser;

    // ---------- names ----------

    public static string TileName(byte id) =>
        $"{TileNames.Get(id)} · #{id:X2} · {Localization.Tr(Tile.IsSolid(id) ? "fest" : id >= 0xE0 ? "Spezialteil" : "Hintergrund")}";

    public static string ObjectGroup(int id) => id switch
    {
        <= ObjectId.BlastPeter => "Spieler",
        <= ObjectId.LastEnemy => "Gegner",
        < ObjectId.Key => "Andere Objekte",
        <= ObjectId.LastCollectible => "Einsammelbare Objekte",
        >= ObjectId.FirstAdded and <= ObjectId.LastAdded => "Neue Objekte",
        _ => "Effekte",
    };

    public static string ObjectName(int id) => $"{Localization.Tr(ObjectCatalog.Get(id).Name)} (#{id:X2}, {Localization.Tr(ObjectGroup(id))})";

    static (Tool Tool, string Name, Key Key, string Tip)[] Tools { get; } =
    [
        (Tool.Brush, "Pinsel", Key.B, "Teile setzen, ziehen malt"),
        (Tool.Rect, "Rechteck", Key.R, "Rechteck mit dem Teil füllen (ziehen)"),
        (Tool.Fill, "Füllen", Key.F, "Zusammenhängende gleiche Teile ersetzen"),
        (Tool.Eraser, "Radierer", Key.E, "Teile entfernen, ziehen radiert"),
        (Tool.Select, "Auswahl", Key.V, "Objekte wählen und verschieben, Bereich aufziehen (Kopieren/Einfügen); Q hebt jede Auswahl auf"),
        (Tool.Object, "Objekte", Key.O, "Objekte setzen (Umschalt: auf den Boden)"),
    ];

    // ---------- setup ----------

    public override void _Ready()
    {
        Size = new Vector2(ScreenW, ScreenH);
        UiTheme = EditorTheme.Create();
        Theme = UiTheme;
        MouseFilter = MouseFilterEnum.Stop;

        Background = new ColorRect { Color = EditorTheme.Bg, MouseFilter = MouseFilterEnum.Ignore };
        AddChild(Background);
        BuildTopBar();
        BuildToolStrip();

        Map = new MapCanvas(this);
        Mini = new MiniMap(this);
        AddChild(Map);
        AddChild(Mini);
        BuildDock();
        BuildPanel();
        BuildStatusBar();
        DockSplit = Splitter(true, p => { DockH = Size.Y - 2 * Pad - StatusH - p.Y - SplitW / 2f; Layout(); }, () => { DockH = 200; Layout(); });
        PanelSplit = Splitter(false, p => { PanelW = Size.X - 6 - p.X - SplitW / 2f; Layout(); }, () => { PanelW = 310; Layout(); });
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
    ColorRect Background { get; set; }
    Control TopBar { get; set; }
    Control ToolStrip { get; set; }
    Control DockSplit { get; set; }
    Control PanelSplit { get; set; }
    Panel DockCard { get; set; }
    Panel StatusCard { get; set; }
    Panel RailCard { get; set; }
    HBoxContainer DockHeader { get; set; }
    HBoxContainer StatusRow { get; set; }
    TabContainer Tabs { get; set; }

    // Places all parts for the current window size, dock height and inspector width.
    void Layout()
    {
        if (Tabs == null || Map == null) return;
        var s = Size;
        Background.Size = s;
        PanelW = Math.Clamp(PanelW, 280, Math.Max(280, s.X - 520));
        float panelX = s.X - Pad - PanelW;
        float bodyY = Pad + TopH + Pad;
        float centerX = Pad + RailW + Pad, centerR = panelX - SplitW;
        float bottom = s.Y - Pad - StatusH - Pad;
        DockH = Math.Clamp(DockH, MinDockH, Math.Max(MinDockH, bottom - bodyY - MinMapH - SplitW));

        TopBar.Position = new Vector2(Pad, Pad);
        TopBar.Size = new Vector2(s.X - 2 * Pad, TopH);
        RailCard.Position = new Vector2(Pad, bodyY);
        RailCard.Size = new Vector2(RailW, bottom - bodyY);
        ToolStrip.Position = new Vector2(Pad, bodyY + 8);
        ToolStrip.Size = new Vector2(RailW, 0);

        float mapBottom = bottom - DockH - SplitW;
        Map.Position = new Vector2(centerX, bodyY);
        Map.Size = new Vector2(centerR - centerX - MiniW - Pad, mapBottom - bodyY);
        Mini.Position = new Vector2(centerR - MiniW, bodyY);
        Mini.Size = new Vector2(MiniW, mapBottom - bodyY);
        DockSplit.Position = new Vector2(centerX, mapBottom);
        DockSplit.Size = new Vector2(centerR - centerX, SplitW);

        float dockY = mapBottom + SplitW;
        DockCard.Position = new Vector2(centerX, dockY);
        DockCard.Size = new Vector2(centerR - centerX, DockH);
        DockHeader.Position = new Vector2(centerX + 6, dockY + 4);
        DockHeader.Size = new Vector2(centerR - centerX - 12, 28);
        PaletteView.Position = new Vector2(centerX + 4, dockY + 36);
        PaletteView.Size = new Vector2(centerR - centerX - 8, DockH - 40);

        PanelSplit.Position = new Vector2(panelX - SplitW, bodyY);
        PanelSplit.Size = new Vector2(SplitW, bottom - bodyY);
        Tabs.Position = new Vector2(panelX, Pad + TopH + Pad);
        Tabs.Size = new Vector2(PanelW, bottom - (Pad + TopH + Pad));

        StatusCard.Position = new Vector2(Pad, s.Y - Pad - StatusH);
        StatusCard.Size = new Vector2(s.X - 2 * Pad, StatusH);
        StatusRow.Position = new Vector2(Pad + 8, s.Y - Pad - StatusH);
        StatusRow.Size = new Vector2(s.X - 2 * Pad - 16, StatusH);

        ToastPanel.Position = new Vector2(Map.Position.X + (Map.Size.X - ToastPanel.Size.X) / 2, Map.Position.Y + 10);
        bool atBottom = Camera >= Level.HeightPx - MapCanvas.H;
        ApplyZoom(ZoomLevel, null);
        if (atBottom) ScrollTo(Level.HeightPx); // a new map height must not lift the view off the ground
        DockSplit.QueueRedraw();
        PanelSplit.QueueRedraw();
    }

    // A drag bar; double click resets.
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

    Label FileLabel { get; set; }
    Label Status { get; set; }
    Label HoverLabel { get; set; }
    Label ZoomLabel { get; set; }
    Dictionary<Tool, Button> ToolButtons { get; } = [];
    Button UndoButton { get; set; }
    Button RedoButton { get; set; }
    CheckBox GridCheck { get; set; }
    CheckBox BoxesCheck { get; set; }

    static Button ToolButton(string text, string tip, Action action)
    {
        var b = new Button { Text = text, TooltipText = tip, FocusMode = FocusModeEnum.None, CustomMinimumSize = new Vector2(0, 28) };
        if (action != null) b.Pressed += action;
        return b;
    }

    // A small icon in front of a button's text (or alone).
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
        TopBar = bar;
        AddChild(bar);
        Button menu = null;
        menu = ToolButton("Menü", "Neu, Laden, Speichern, Import/Export, Hilfe, Hauptmenü", () => MainMenu(menu));
        WithIcon(menu, EditorIcons.Menu);
        bar.AddChild(menu);
        bar.AddChild(new VSeparator());
        UndoButton = WithIcon(ToolButton("", "Rückgängig (Strg+Z)", Undo), EditorIcons.Undo);
        RedoButton = WithIcon(ToolButton("", "Wiederholen (Strg+Y)", Redo), EditorIcons.Redo);
        UndoButton.CustomMinimumSize = RedoButton.CustomMinimumSize = new Vector2(34, 28);
        bar.AddChild(UndoButton);
        bar.AddChild(RedoButton);
        bar.AddChild(new VSeparator());
        FileLabel = new Label { ClipText = true, SizeFlagsHorizontal = SizeFlags.ExpandFill, VerticalAlignment = VerticalAlignment.Center };
        FileLabel.AddThemeColorOverride("font_color", Neon.Cream);
        bar.AddChild(FileLabel);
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
        RailCard = new Panel { MouseFilter = MouseFilterEnum.Ignore };
        AddChild(RailCard);
        var strip = new VBoxContainer { Alignment = BoxContainer.AlignmentMode.Begin };
        strip.AddThemeConstantOverride("separation", 6);
        ToolStrip = strip;
        AddChild(strip);
        var group = new ButtonGroup();
        foreach (var (tool, name, key, tip) in Tools)
        {
            var b = Fab(ToolIcon(tool), $"{Tr(name)} ({key}): {Tr(tip)}", () => SetTool(tool));
            b.ToggleMode = true;
            b.ButtonGroup = group;
            if (tool == Tool.Select) strip.AddChild(new HSeparator());
            strip.AddChild(b);
            ToolButtons[tool] = b;
        }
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

    // A round icon button (floating action button style); selected or on: filled with the accent colour.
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

    CheckBox SnapCheck { get; set; }
    OptionButton SnapAxis { get; set; }

    string SnapAxisName => SnapAxisMode switch { SnapMode.X => "waagrecht", SnapMode.Y => "senkrecht", _ => "waagrecht und senkrecht" };

    // Opt-in snapping of objects to the middle of their tile: checkbox and direction in the status bar.
    void BuildSnapControls(HBoxContainer row)
    {
        SnapCheck = Check("Objekte einrasten", SnapOn);
        SnapCheck.TooltipText = "Objekte beim Setzen und Ziehen in die Mitte ihres Teils rücken (Taste S; Strg oder Alt beim Ziehen: frei)";
        SnapCheck.Toggled += SetSnap;
        row.AddChild(SnapCheck);
        SnapAxis = new OptionButton { FocusMode = FocusModeEnum.None, TooltipText = "Richtung, in der Objekte einrasten", Disabled = !SnapOn };
        SnapAxis.AddItem("waagrecht", (int)SnapMode.X);
        SnapAxis.AddItem("senkrecht", (int)SnapMode.Y);
        SnapAxis.AddItem("beides", (int)SnapMode.Both);
        SnapAxis.Selected = SnapAxisMode - SnapMode.X;
        SnapAxis.ItemSelected += i =>
        {
            SnapAxisMode = SnapMode.X + (int)i;
            SetStatus(string.Format(Tr("Einrasten: {0}"), Tr(SnapAxisName)));
        };
        row.AddChild(SnapAxis);
    }

    void SetSnap(bool on)
    {
        SnapOn = on;
        SnapCheck.SetPressedNoSignal(on);
        SnapAxis.Disabled = !on;
        SetStatus(on ? string.Format(Tr("Einrasten an: Objekte rücken in die Mitte ihres Teils ({0})."), Tr(SnapAxisName)) : Tr("Einrasten aus: Objekte werden pixelgenau gesetzt."));
    }

    void BuildStatusBar()
    {
        StatusCard = new Panel { MouseFilter = MouseFilterEnum.Ignore };
        AddChild(StatusCard);
        var row = new HBoxContainer();
        row.AddThemeConstantOverride("separation", 6);
        StatusRow = row;
        AddChild(row);
        Status = new Label { ClipText = true, SizeFlagsHorizontal = SizeFlags.ExpandFill, SizeFlagsStretchRatio = 1.2f, VerticalAlignment = VerticalAlignment.Center };
        Status.AddThemeColorOverride("font_color", Neon.Cream);
        // never cut off: the status text on the left gives way
        HoverLabel = new Label { SizeFlagsHorizontal = SizeFlags.ExpandFill, HorizontalAlignment = HorizontalAlignment.Right, VerticalAlignment = VerticalAlignment.Center };
        foreach (var label in new[] { Status, HoverLabel }) label.AddThemeFontSizeOverride("font_size", EditorTheme.SmallSize);
        HoverLabel.AddThemeColorOverride("font_color", Neon.Hint);
        row.AddChild(Status);
        row.AddChild(HoverLabel);
        row.AddChild(new VSeparator());
        GridCheck = Check("Raster", GridVisible);
        GridCheck.TooltipText = "Raster anzeigen (Strg+G)";
        GridCheck.Toggled += on => { GridVisible = on; Map.QueueRedraw(); };
        BoxesCheck = Check("Kontrollboxen", BoxesVisible);
        BoxesCheck.TooltipText = "Kollisionsboxen der Objekte anzeigen (Strg+B)";
        BoxesCheck.Toggled += on => { BoxesVisible = on; Map.QueueRedraw(); };
        row.AddChild(GridCheck);
        row.AddChild(BoxesCheck);
        BuildSnapControls(row);
        row.AddChild(new VSeparator());
        Button Small(string t, string tip, Action a)
        {
            var b = ToolButton(t, tip, a);
            b.CustomMinimumSize = new Vector2(26, 22);
            b.SizeFlagsVertical = SizeFlags.ShrinkCenter;
            return b;
        }
        row.AddChild(Small("-", "Verkleinern (-, Strg+Mausrad)", () => StepZoom(-1, null)));
        ZoomLabel = new Label { CustomMinimumSize = new Vector2(48, 0), HorizontalAlignment = HorizontalAlignment.Center, VerticalAlignment = VerticalAlignment.Center };
        row.AddChild(ZoomLabel);
        row.AddChild(Small("+", "Vergrößern (+, Strg+Mausrad)", () => StepZoom(1, null)));
        row.AddChild(Small("Einpassen", "Kartenbreite einpassen", FitZoom));
    }

    // ---------- toast ----------

    PanelContainer ToastPanel { get; set; }
    Label ToastLabel { get; set; }
    Tween ToastTween { get; set; }

    void BuildToast()
    {
        ToastPanel = new PanelContainer { MouseFilter = MouseFilterEnum.Ignore, Visible = false, ZIndex = 5 };
        var style = EditorTheme.Box(new Color(0.11f, 0.04f, 0.02f, 0.95f), Neon.Glow, 1, 14, 6, 8);
        ToastPanel.AddThemeStyleboxOverride("panel", style);
        ToastLabel = new Label { HorizontalAlignment = HorizontalAlignment.Center };
        ToastLabel.AddThemeColorOverride("font_color", Neon.Cream);
        ToastPanel.AddChild(ToastLabel);
        AddChild(ToastPanel);
    }

    /// <summary>
    /// A short notice over the map (saved, copied, errors), also shown in the status bar.
    /// </summary>
    public void Toast(string text)
    {
        SetStatus(text);
        if (ToastPanel == null) return;
        ToastTween?.Kill();
        ToastLabel.Text = text;
        ToastPanel.Visible = true;
        ToastPanel.Modulate = Colors.White;
        ToastPanel.ResetSize();
        ToastPanel.Position = new Vector2(Map.Position.X + (Map.Size.X - ToastPanel.Size.X) / 2, Map.Position.Y + 10);
        ToastTween = CreateTween();
        ToastTween.TweenInterval(1.6);
        ToastTween.TweenProperty(ToastPanel, "modulate:a", 0f, 0.5);
        ToastTween.TweenCallback(Callable.From(() => ToastPanel.Visible = false));
    }

    // ---------- zoom ----------

    static float[] ZoomSteps { get; } = [0.5f, 0.67f, 0.75f, 1f, 1.25f, 1.5f, 2f, 2.5f, 3f, 4f];

    void StepZoom(int dir, Vector2? anchor)
    {
        int i = Array.FindIndex(ZoomSteps, z => z >= ZoomLevel - 0.001f);
        if (i < 0) i = ZoomSteps.Length - 1;
        if (dir < 0 && ZoomSteps[i] >= ZoomLevel - 0.001f) i--;
        else if (dir > 0 && ZoomSteps[i] <= ZoomLevel + 0.001f) i++;
        ApplyZoom(ZoomSteps[Math.Clamp(i, 0, ZoomSteps.Length - 1)], anchor);
    }

    public void ApplyZoomStep(int dir, Vector2 anchor) => StepZoom(dir, anchor);

    void FitZoom() => ApplyZoom(Math.Max(0.5f, Map.Size.X / MapCanvas.W), null);

    /// <summary>
    /// Sets the zoom, keeping the world point under <paramref name="anchor"/> (map coordinates) in place.
    /// </summary>
    public void ApplyZoom(float z, Vector2? anchor)
    {
        z = Math.Clamp(z, 0.5f, 4f);
        var a = anchor ?? new Vector2(Map.Size.X / 2, Map.Size.Y / 2);
        var world = Map.ToWorld(a);
        ZoomLevel = z;
        MapCanvas.H = (int)Math.Ceiling(Map.Size.Y / z);
        var after = Map.ToWorld(a);
        CameraX += world.X - after.X;
        ScrollTo(Camera + world.Y - after.Y);
        if (ZoomLabel != null) ZoomLabel.Text = Mathf.RoundToInt(z * 100) + " %";
        Mini.QueueRedraw();
    }

    public void ScrollTo(float top)
    {
        Camera = Mathf.Round(Math.Clamp(top, 0, Math.Max(0, Level.HeightPx - MapCanvas.H)));
        float maxX = Math.Max(0, MapCanvas.W - (Map?.Size.X ?? MapCanvas.W) / ZoomLevel);
        CameraX = Math.Clamp(CameraX, 0, maxX);
        Map?.QueueRedraw();
        Mini?.QueueRedraw();
    }

    public void ScrollBy(float d) => ScrollTo(Camera + d);

    public void ScrollXBy(float d)
    {
        CameraX += d;
        ScrollTo(Camera);
    }

    // ---------- status ----------

    public void SetStatus(string s) { if (Status != null) Status.Text = s; }

    public void HoverText(string s) { if (HoverLabel != null) HoverLabel.Text = s ?? ""; }

    /// <summary>
    /// Hover info for a map position (null: mouse left the map).
    /// </summary>
    public void Hover(Vector2I? world)
    {
        if (world is not { } w) { HoverText(null); return; }
        int tx = w.X / Tile.Size, ty = w.Y / Tile.Size;
        var s = string.Format(Tr("Zeile {0}, Spalte {1}"), ty, tx) + $" · {w.X:X3}|{w.Y:X4} · {(Doc.PortTile(tx, ty) is var port and not 0 ? PortTileName(port) : TileName(Doc[tx, ty]))}";
        int obj = ObjectAt(w);
        if (obj >= 0) s = Tr(ObjectCatalog.Get(Doc.Objects[obj].Id).Name) + " · " + s;
        else if (obj == PlayerSelection) s = Tr("Spielerstart") + " · " + s;
        var script = Doc.RowScripts[ty];
        if (script.Length > 0) s = Tr("Skript") + " · " + s;
        HoverText(s);
    }

    // ---------- autosave ----------

    const string AutosaveFile = "user://editor_autosave.pml", AutosaveMeta = "user://editor_autosave.txt";

    void Autosave()
    {
        AutosaveDirty = false;
        try
        {
            using var f = FileAccess.Open(AutosaveFile, FileAccess.ModeFlags.Write);
            f?.StoreBuffer(Doc.Save());
            using var m = FileAccess.Open(AutosaveMeta, FileAccess.ModeFlags.Write);
            m?.StoreString(FilePath ?? "");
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

    // After a crash or a closed tab: offer the automatically saved level.
    void OfferRecovery()
    {
        if (!FileAccess.FileExists(AutosaveFile)) return;
        var data = FileAccess.GetFileAsBytes(AutosaveFile);
        var path = FileAccess.FileExists(AutosaveMeta) ? FileAccess.GetFileAsString(AutosaveMeta).Trim() : "";
        LevelDoc doc;
        try { doc = LevelDoc.Load(data); }
        catch (Exception ex) when (ex is System.IO.IOException or FormatException or ArgumentException) { ClearAutosave(); return; }
        var name = path.Length > 0 ? System.IO.Path.GetFileName(path) : "ein neues Level";
        var dlg = Dialog("Wiederherstellen", new Label { Text = string.Format(Tr("Es gibt ungespeicherte Änderungen an {0} („{1}“).\nWiederherstellen?"), name, doc.Title) }, "Wiederherstellen");
        ((ConfirmationDialog)dlg).CancelButtonText = "Verwerfen";
        dlg.Confirmed += () =>
        {
            Open(doc, path.Length > 0 ? path : null);
            Dirty = true;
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
            case Key.S when !k.Echo: SetSnap(!SnapOn); break;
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

    // Q: nothing selected, nothing to paste, select tool (clicks no longer change the map).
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

    // Ctrl shortcuts: the original's menus (Datei / Anderes) plus undo, clipboard and view.
    bool Shortcut(InputEventKey k)
    {
        switch (k.Keycode)
        {
            case Key.N: FileAction(FileItem.New); break;
            case Key.O: FileAction(FileItem.Open); break;
            case Key.S: FileAction(k.ShiftPressed ? FileItem.SaveAs : FileItem.Save); break;
            case Key.Q: FileAction(FileItem.Back); break;
            case Key.I: ShowTab(TabLevel); FocusField(TitleEdit); break;
            case Key.A: ShowTab(TabLevel); FocusField(AuthorEdit); break;
            case Key.Z when k.ShiftPressed: Redo(); break;
            case Key.Z: Undo(); break;
            case Key.Y: Redo(); break;
            case Key.B: BoxesCheck.ButtonPressed = !BoxesCheck.ButtonPressed; break;
            case Key.G: GridCheck.ButtonPressed = !GridCheck.ButtonPressed; break;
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
        Map.QueueRedraw();
        PaletteView.QueueRedraw(); // blinking selection
        if (UploadPending && WebFiles.PollUpload() is { } up)
        {
            UploadPending = false;
            TryOpenBytes(up.Data, null, up.Name);
        }
        AutosaveTimer += delta;
        if (AutosaveTimer >= 20)
        {
            AutosaveTimer = 0;
            if (Dirty && AutosaveDirty) Autosave();
        }
        UndoButton.Disabled = UndoStack.Count == 0;
        RedoButton.Disabled = RedoStack.Count == 0;
    }

    // ---------- document ----------

    void Open(LevelDoc doc, string path)
    {
        GetViewport()?.GuiReleaseFocus(); // commit a field of the old level first
        Doc = doc;
        FilePath = path;
        Dirty = false;
        UndoStack.Clear();
        RedoStack.Clear();
        Pick = PickState.None;
        Selected = NoSelection;
        Region = null;
        Sprites.ApplyCustomTiles(doc.CustomTiles);
        // the very bottom, unless the player starts above that view
        ScrollTo(doc.PlayerY >= Level.HeightPx - MapCanvas.H ? Level.HeightPx : doc.PlayerY - MapCanvas.H / 2f);
        Mini?.InvalidateColors();
        PaletteView?.Rebuild();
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
        if (FileLabel == null) return;
        var name = FilePath == null ? "Neues Level" : System.IO.Path.GetFileName(FilePath);
        FileLabel.Text = (Dirty ? "* " : "") + name + (Doc != null ? "  ·  " + Doc.Title : "");
        FileLabel.AddThemeColorOverride("font_color", Dirty ? Neon.Gold : Neon.Cream);
        FileLabel.TooltipText = Dirty ? "Ungespeicherte Änderungen" : "Gespeichert";
    }

    /// <summary>
    /// Remembers the state before a change (for undo) and marks the level as changed.
    /// </summary>
    public void Checkpoint()
    {
        UndoStack.Add(Doc.Clone());
        if (UndoStack.Count > 200) UndoStack.RemoveAt(0);
        RedoStack.Clear();
        MarkDirty();
    }

    void MarkDirty()
    {
        bool was = Dirty;
        Dirty = AutosaveDirty = true;
        if (!was) UpdateFileLabel();
    }

    void Undo()
    {
        if (UndoStack.Count == 0) { SetStatus("Nichts rückgängig zu machen."); return; }
        RedoStack.Add(Doc);
        Restore(UndoStack[^1]);
        UndoStack.RemoveAt(UndoStack.Count - 1);
        SetStatus("Rückgängig gemacht.");
    }

    void Redo()
    {
        if (RedoStack.Count == 0) { SetStatus("Nichts zu wiederholen."); return; }
        UndoStack.Add(Doc);
        Restore(RedoStack[^1]);
        RedoStack.RemoveAt(RedoStack.Count - 1);
        SetStatus("Wiederholt.");
    }

    void Restore(LevelDoc d)
    {
        GetViewport().GuiReleaseFocus();
        Doc = d;
        Dirty = AutosaveDirty = true;
        if (Selected >= Doc.Objects.Count) Selected = NoSelection;
        Pick = PickState.None;
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        Mini.InvalidateColors();
        PaletteView.Rebuild();
        RefreshAll();
    }

    // ---------- tools ----------

    public void SetTool(Tool t)
    {
        if (Pick is PickState.LeverPosition or PickState.LeverTile or PickState.Paste) CancelPick(quiet: true);
        CurrentTool = t;
        foreach (var (tool, b) in ToolButtons) b.SetPressedNoSignal(tool == t);
        if (t != Tool.Select) Region = null;
        if (IsTileTool(t)) { ShowPaletteTab(EditMode.Tiles); Selected = NoSelection; }
        else if (t == Tool.Object) ShowPaletteTab(EditMode.Objects);
        RefreshProps();
        SetStatus(Tools.First(x => x.Tool == t) is var info ? $"{Tr(info.Name)}: {Tr(info.Tip)}" : "");
    }

    public void ShowPaletteTab(EditMode m)
    {
        Mode = m;
        TabTiles?.SetPressedNoSignal(m == EditMode.Tiles);
        TabObjects?.SetPressedNoSignal(m == EditMode.Objects);
        PaletteView?.Rebuild();
    }

    // ---------- tiles ----------

    /// <summary>
    /// Sets a tile; the selected tile is set with its port picture if it has one.
    /// </summary>
    public void SetTile(Vector2I cell, byte tile)
    {
        if (!Level.InBounds(cell.X, cell.Y)) return;
        int port = PortFor(tile);
        if (Doc[cell.X, cell.Y] == tile && Doc.PortTile(cell.X, cell.Y) == port) return;
        if (port != 0) Doc.SetPortTile(cell.X, cell.Y, port);
        else Doc.SetTile(cell.X, cell.Y, tile);
        MarkDirty();
        Mini.Invalidate();
    }

    // The port tile that goes with a tile being set: the selected one when the selected tile is set.
    int PortFor(byte tile) => tile == CurrentTile ? CurrentPort : 0;

    /// <summary>
    /// Rectangle tool: only the outline instead of a filled rectangle (Shift while dragging swaps).
    /// </summary>
    public static bool RectOutline { get; set; }

    /// <summary>
    /// Whether the cell (<paramref name="x"/>, <paramref name="y"/>) lies on the edge of <paramref name="r"/>.
    /// </summary>
    public static bool OnRectBorder(Rect2I r, int x, int y) =>
        x == r.Position.X || y == r.Position.Y || x == r.End.X - 1 || y == r.End.Y - 1;

    /// <summary>
    /// Fills a rectangle of tiles (rectangle tool, area fill), or only its outline.
    /// </summary>
    public void FillRect(Rect2I r, byte tile, bool outline = false)
    {
        Checkpoint();
        for (int y = r.Position.Y; y < r.End.Y; y++)
        for (int x = r.Position.X; x < r.End.X; x++)
            if (!outline || OnRectBorder(r, x, y)) SetTile(new Vector2I(x, y), tile);
        SetStatus(string.Format(Tr(outline ? "{0}×{1} Rahmen gesetzt." : "{0}×{1} Teile gesetzt."), r.Size.X, r.Size.Y));
    }

    /// <summary>
    /// Flood fill: replaces the connected tiles equal to the one at <paramref name="start"/>.
    /// </summary>
    public void FloodFill(Vector2I start, byte tile)
    {
        if (!Level.InBounds(start.X, start.Y)) return;
        byte from = Doc[start.X, start.Y];
        int fromPort = Doc.PortTile(start.X, start.Y), port = PortFor(tile);
        if (from == tile && fromPort == port) return;
        Checkpoint();
        var stack = new Stack<Vector2I>();
        stack.Push(start);
        int n = 0;
        while (stack.Count > 0)
        {
            var c = stack.Pop();
            if (!Level.InBounds(c.X, c.Y) || Doc[c.X, c.Y] != from || Doc.PortTile(c.X, c.Y) != fromPort) continue;
            if (port != 0) Doc.SetPortTile(c.X, c.Y, port);
            else Doc.SetTile(c.X, c.Y, tile);
            n++;
            stack.Push(c + Vector2I.Left);
            stack.Push(c + Vector2I.Right);
            stack.Push(c + Vector2I.Up);
            stack.Push(c + Vector2I.Down);
        }
        Mini.Invalidate();
        SetStatus(string.Format(Tr("{0} Teile ersetzt."), n));
    }

    /// <summary>
    /// Pipette: takes the tile of a cell, with its port picture if it has one.
    /// </summary>
    public void PickCell(Vector2I cell)
    {
        CurrentTile = Doc[cell.X, cell.Y];
        CurrentPort = Doc.PortTile(cell.X, cell.Y);
        ShowPaletteTab(EditMode.Tiles);
        PaletteView.Reveal();
        RefreshProps();
        SetStatus(string.Format(Tr("Aufgenommen: {0}"), CurrentTileName));
    }

    /// <summary>
    /// Name of the selected tile (original or port tile).
    /// </summary>
    public string CurrentTileName => CurrentPort != 0 ? PortTileName(CurrentPort) : TileName(CurrentTile);

    /// <summary>
    /// Code of the selected tile: #00–#FF, port tiles #101 and up.
    /// </summary>
    public string CurrentCode => CurrentPort != 0 ? PortCode(CurrentPort) : $"#{CurrentTile:X2}";

    /// <summary>
    /// Code of what is drawn on a cell.
    /// </summary>
    public string CellCode(int x, int y) => Doc.PortTile(x, y) is var p and not 0 ? PortCode(p) : $"#{Doc[x, y]:X2}";

    /// <summary>
    /// Code of a port tile: a 1 before its number (#101, #102, …), so it never clashes with #00–#FF.
    /// </summary>
    public static string PortCode(int code) => $"#1{code:X2}";

    /// <summary>
    /// Name of a port tile for the palette and the panel.
    /// </summary>
    public static string PortTileName(int code)
    {
        var def = PortTiles.Get(code);
        var name = def.Name != null ? Localization.Tr(def.Name) : string.Format(Localization.Tr("{0}, vereist"), TileNames.Get(def.Base));
        return $"{name} · {PortCode(code)} · {Localization.Tr("neues Teil")}";
    }

    public void PaletteTile(byte tile)
    {
        if (Pick == PickState.LeverTile) { SetLeverTile(tile); return; }
        CurrentTile = tile;
        CurrentPort = 0;
        if (!IsTileTool(CurrentTool) || CurrentTool == Tool.Eraser) SetTool(Tool.Brush);
        RefreshProps();
        SetStatus(string.Format(Tr("Ausgewählt: {0}"), TileName(tile)));
    }

    /// <summary>
    /// A port tile was chosen in the palette.
    /// </summary>
    public void PalettePort(int code)
    {
        if (Pick == PickState.LeverTile) return; // levers swap original tiles only
        CurrentTile = PortTiles.Get(code).Base;
        CurrentPort = code;
        if (!IsTileTool(CurrentTool) || CurrentTool == Tool.Eraser) SetTool(Tool.Brush);
        RefreshProps();
        SetStatus(string.Format(Tr("Ausgewählt: {0}"), PortTileName(code)));
    }

    public void PaletteObject(int id)
    {
        CurrentObject = id;
        if (CurrentTool != Tool.Object) SetTool(Tool.Object);
        else RefreshProps();
        SetStatus(string.Format(Tr("Ausgewählt: {0}"), ObjectName(id)));
    }

    public void ResetTile(byte id)
    {
        if (!Doc.CustomTiles.ContainsKey(id)) return;
        Checkpoint();
        Doc.CustomTiles.Remove(id);
        AppliedCustomTiles();
        Toast(string.Format(Tr("Kartenteil #{0:X2} ist wieder original."), id));
    }

    void AppliedCustomTiles()
    {
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        Mini.InvalidateColors();
        PaletteView.Rebuild();
        RefreshProps();
    }

    // ---------- level lines ----------

    /// <summary>
    /// The ceiling or the lava start was dragged on the map.
    /// </summary>
    public void LevelLinesChanged()
    {
        MarkDirty();
        Mini.QueueRedraw();
        RefreshLevel();
    }

    public void SetCeiling(int row) { Checkpoint(); Doc.LevelTop = Math.Clamp(row, 0, Level.Rows - 1); LevelLinesChanged(); SetStatus(string.Format(Tr("Leveldecke: Zeile {0}"), Doc.LevelTop)); }
    public void SetLavaStart(int row) { Checkpoint(); Doc.LavaPos = Math.Clamp(row, 0, Level.Rows); LevelLinesChanged(); SetStatus(string.Format(Tr("Lava-Start: Zeile {0}"), Doc.LavaPos)); }

    // ---------- objects ----------

    /// <summary>
    /// Snapping of objects to the middle of their tile (opt-in checkbox in the status bar), kept for the session.
    /// </summary>
    public enum SnapMode { Off, X, Y, Both }
    static bool SnapOn { get; set; }
    static SnapMode SnapAxisMode { get; set; } = SnapMode.Both;
    static SnapMode CurrentSnap => SnapOn ? SnapAxisMode : SnapMode.Off;

    /// <summary>
    /// The position snapped to the middle of its tile in x and/or y (setting in the status bar);
    /// holding Alt places freely. <paramref name="keepY"/>: y is decided elsewhere (on the ground).
    /// </summary>
    public static Vector2I SnapObject(Vector2I p, bool keepY = false) => SnapObject(p, CurrentSnap, keepY);

    static Vector2I SnapObject(Vector2I p, SnapMode mode, bool keepY)
    {
        if (mode == SnapMode.Off || Input.IsKeyPressed(Key.Alt) || Input.IsKeyPressed(Key.Ctrl)) return p; // held while dragging: free
        const int half = Tile.Size / 2;
        int x = mode is SnapMode.X or SnapMode.Both ? p.X / Tile.Size * Tile.Size + half : p.X;
        int y = !keepY && mode is SnapMode.Y or SnapMode.Both ? p.Y / Tile.Size * Tile.Size + half : p.Y;
        return new Vector2I(Math.Clamp(x, 0, Level.WidthPx - 1), Math.Clamp(y, 0, Level.HeightPx - 1));
    }

    // Context menu: centres the selected object in its tile (both axes).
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

    /// <summary>
    /// Topmost object under a world pixel: Peter first, then the objects from the last drawn.
    /// </summary>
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
        if (SelectedObject is { } o) SetStatus(string.Format(Tr("Objekt {0}: {1}"), Selected, ObjectName(o.Id)));
        else if (index == PlayerSelection) SetStatus(string.Format(Tr("Spielerstart: {0}"), ObjectName(Doc.PlayerId)));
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
        SetStatus(string.Format(Tr("{0} gelöscht."), Tr(ObjectCatalog.Get(o.Id).Name)));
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

    /// <summary>
    /// The selected object moved on the map: update the position fields.
    /// </summary>
    public void SelectionMoved()
    {
        MarkDirty();
        if (XSpin == null || !IsInstanceValid(XSpin)) return;
        if (SelectedObject is { } o) { XSpin.SetValueNoSignal(o.X); YSpin.SetValueNoSignal(o.Y); }
        else if (Selected == PlayerSelection) { XSpin.SetValueNoSignal(Doc.PlayerX); YSpin.SetValueNoSignal(Doc.PlayerY); }
    }

    // ---------- area selection and clipboard ----------

    public void SetRegion(Rect2I? r)
    {
        Region = r is { } v && v.Size.X > 0 && v.Size.Y > 0 ? v : null;
        if (Region != null) { Selected = NoSelection; ShowTab(TabSelection); }
        RefreshProps();
        if (Region is { } g) SetStatus(string.Format(Tr("Bereich {0}×{1} ab Spalte {2}, Zeile {3} · Strg+C kopiert, Entf leert"), g.Size.X, g.Size.Y, g.Position.X, g.Position.Y));
    }

    public static bool InRegion(Rect2I r, DocObject o) =>
        o.X >= r.Position.X * Tile.Size && o.X < r.End.X * Tile.Size && o.Y >= r.Position.Y * Tile.Size && o.Y < r.End.Y * Tile.Size;

    // One cell of a clip (tile and port picture) into the map.
    void PutClipCell(Clip clip, int x, int y, int tx, int ty)
    {
        int i = y * clip.W + x;
        if (clip.Ports?[i] is > 0 and var port) Doc.SetPortTile(tx, ty, port);
        else Doc.SetTile(tx, ty, clip.Tiles[i]);
    }

    Clip CopyRegion(Rect2I r)
    {
        var clip = new Clip { W = r.Size.X, H = r.Size.Y, Tiles = new byte[r.Size.X * r.Size.Y], Ports = new byte[r.Size.X * r.Size.Y] };
        for (int y = 0; y < r.Size.Y; y++)
        for (int x = 0; x < r.Size.X; x++)
        {
            clip.Tiles[y * r.Size.X + x] = Doc[r.Position.X + x, r.Position.Y + y];
            clip.Ports[y * r.Size.X + x] = (byte)Doc.PortTile(r.Position.X + x, r.Position.Y + y);
        }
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
            Toast(string.Format(Tr("Bereich kopiert ({0}×{1}, {2} Objekte)."), r.Size.X, r.Size.Y, Clipboard.Objects.Count));
        }
        else if (SelectedObject is { } o)
        {
            var clip = new Clip();
            var c = o.Clone();
            c.X = c.Y = 0;
            clip.Objects.Add(c);
            Clipboard = clip;
            Toast(string.Format(Tr("{0} kopiert."), Tr(ObjectCatalog.Get(o.Id).Name)));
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

    // Deletes the tiles and objects in the selected area.
    void ClearRegion()
    {
        if (Region is not { } r) return;
        Checkpoint();
        for (int y = r.Position.Y; y < r.End.Y; y++)
        for (int x = r.Position.X; x < r.End.X; x++)
            Doc.SetTile(x, y, Tile.Empty);
        int n = Doc.Objects.RemoveAll(o => InRegion(r, o));
        Selected = NoSelection;
        Mini.Invalidate();
        SetStatus(string.Format(Tr("Bereich geleert ({0} Objekte gelöscht)."), n));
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
                Doc.SetTile(x, y, Tile.Empty);
            for (int y = 0; y < r.Size.Y; y++)
            for (int x = 0; x < r.Size.X; x++)
                PutClipCell(clip, x, y, to.Position.X + x, to.Position.Y + y);
            Mini.Invalidate();
        }
        foreach (var o in moved)
        {
            o.X += d.X * Tile.Size;
            o.Y += d.Y * Tile.Size;
        }
        Region = to;
        RefreshProps();
        SetStatus(string.Format(Tr(onlyObjects ? "{0} Objekte verschoben ({1} Spalten, {2} Zeilen)." : "Bereich mit {0} Objekten verschoben ({1} Spalten, {2} Zeilen)."),
            moved.Count, d.X, d.Y));
    }

    void Duplicate()
    {
        if (SelectedObject is not { } o) { Copy(); StartPaste(); return; }
        Checkpoint();
        var c = o.Clone();
        c.X = Math.Min(Level.WidthPx - 1, c.X + Tile.Size);
        Doc.Objects.Add(c);
        Select(Doc.Objects.Count - 1);
        SetStatus(string.Format(Tr("Dupliziert: {0}"), Tr(ObjectCatalog.Get(c.Id).Name)));
    }

    void StartPaste()
    {
        if (Clipboard == null) { SetStatus("Die Zwischenablage ist leer."); return; }
        Pick = PickState.Paste;
        SetStatus("Klicke in die Karte, um einzufügen (Umschalt+Klick: mehrmals, Esc: abbrechen).");
        RefreshProps();
    }

    /// <summary>
    /// Paste anchor: the tile under the mouse for areas, the pixel for single objects.
    /// </summary>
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
                if (Level.InBounds(cx + x, cy + y)) PutClipCell(clip, x, y, cx + x, cy + y);
            Mini.Invalidate();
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
                foreach (var (tool, b) in ToolButtons) b.SetPressedNoSignal(tool == Tool.Select);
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
            Toast(string.Format(Tr("Hebel können maximal {0} Ziele haben."), LevelDoc.MaxLeverTargets));
            return;
        }
        PickIndex = index;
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
        PickPosition = cell;
        Pick = PickState.LeverTile;
        CurrentTile = Doc[cell.X, cell.Y];
        CurrentPort = 0;
        ShowPaletteTab(EditMode.Tiles);
        PaletteView.Reveal();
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
        if (PickIndex >= 0 && PickIndex < lever.Targets.Count)
            lever.Targets[PickIndex] = lever.Targets[PickIndex] with { Tile = tile };
        else
        {
            lever.Targets.Add(new LeverData.Target(PickPosition.X, PickPosition.Y, tile));
            PickIndex = lever.Targets.Count - 1;
        }
        o.Extra = lever.ToString();
        LeverTargetIndex = PickIndex;
        Pick = PickState.None;
        SetStatus(string.Format(Tr("Hebelziel {0}: Spalte {1}, Zeile {2}"), PickIndex + 1, lever.Targets[PickIndex].X, lever.Targets[PickIndex].Y) + $" » #{tile:X2}");
        if (CurrentTool == Tool.Object || CurrentTool == Tool.Select) ShowPaletteTab(CurrentTool == Tool.Object ? EditMode.Objects : Mode);
        RefreshProps();
    }

    public void CancelPick() => CancelPick(false);

    void CancelPick(bool quiet)
    {
        Pick = PickState.None;
        if (!quiet) SetStatus("Abgebrochen.");
        PaletteView?.Rebuild();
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

    // Enemy flags "x|y": jumps over gaps | uses doors and special tiles.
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

    // Collectible "x" or "x|Name": affected by gravity | prisoner name / fortune cookie text.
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
            if (!Map.Hovered) { SetStatus("Für „Ab Mausposition spielen“ die Maus über die Karte halten."); return; }
            PlayFrom(Map.MouseWorld);
            return;
        }
        PlayRequested?.Invoke(Doc.Save(), PlayName);
    }

    string PlayName => FilePath != null ? System.IO.Path.GetFileName(FilePath) : "editor.pml";

    public void PlayFrom(Vector2I w)
    {
        var doc = Doc.Clone();
        doc.PlayerX = w.X;
        doc.PlayerY = doc.GroundY(doc.PlayerId, w.X, w.Y);
        PlayRequested?.Invoke(doc.Save(), PlayName);
    }

    /// <summary>
    /// Back from a test run: the game replaced the tile sheet with its own.
    /// </summary>
    public void Resume()
    {
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        Mini.InvalidateColors();
        Map.QueueRedraw();
        PaletteView.Rebuild();
    }
}
