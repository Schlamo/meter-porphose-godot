using System;
using System.Collections.Generic;
using System.Linq;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The level editor, after PeterME.exe (Peter Morphose Editor): map view with scroll bar, the strip of tiles or
/// objects below it, a properties panel and a status bar; menus "Datei" and "Anderes" with the same items and
/// shortcuts. Additions of the port: undo/redo, a minimap, dragging objects with the right mouse button,
/// a test run from the mouse position, and on the web download/upload of level files.
/// </summary>
public partial class EditorView : Control
{
    public enum EditMode { Tiles, Objects }
    public enum PickState { None, LeverPosition, LeverTile }

    public const int NoSelection = -2, PlayerSelection = -1;
    /// <summary>
    /// Minimum logical size of the editor (see App.EditorResolution); wider or taller windows give the map
    /// more rows and the side panel more width.
    /// </summary>
    public const int ScreenW = 960, ScreenH = 720;
    const int MapY = 32, MiniW = 36, LeftW = MapCanvas.W + 4 + MiniW, PanelX = LeftW + 6;
    static int PaletteY => MapY + MapCanvas.H + 4;
    static int StatusY => PaletteY + Palette.H + 4;

    /// <summary>Back to the main menu.</summary>
    public event Action Closed;
    /// <summary>Test run: level file contents and a display name.</summary>
    public event Action<byte[], string> PlayRequested;

    public LevelDoc Doc { get; private set; }
    public EditMode Mode { get; private set; } = EditMode.Tiles;
    public PickState Pick { get; private set; }
    public byte CurrentTile { get; private set; } = 0x91;
    public int CurrentObject { get; private set; } = ObjectId.StarFirst;
    public int Selected { get; private set; } = NoSelection;
    public float Camera { get; private set; }
    public bool ShowBoxes { get; private set; }
    public bool ShowGrid { get; private set; }
    /// <summary>Lever target shown in the target list.</summary>
    public int LeverTargetIndex { get; private set; }

    string _path;
    bool _dirty;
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
    VBoxContainer _props;
    Label _status, _hover, _fileLabel;
    Button _modeTiles, _modeObjects;

    public DocObject SelectedObject => Selected >= 0 && Selected < Doc.Objects.Count ? Doc.Objects[Selected] : null;
    public LeverData SelectedLever => SelectedObject is { } o && IsLever(o.Id) ? LeverData.Parse(o.Extra) : null;
    static bool IsLever(int id) => id is >= ObjectId.LeverPressed and <= ObjectId.LeverRight;

    // ---------- names ----------

    public static string TileName(byte id) =>
        $"Kartenteil #{id:X2} ({(Tile.IsSolid(id) ? "Fest" : "Hintergrund")}{SpecialTile(id)})";

    static string SpecialTile(byte t) => t switch
    {
        _ when Tile.IsDoorUp(t) => ", Tür nach oben",
        _ when Tile.IsDoorDown(t) => ", Tür nach unten",
        Tile.LockedUp or Tile.LockedDown => ", verschlossene Tür",
        0xFE or 0xFF => ", Zieltür",
        _ when Tile.IsWater(t) => ", Wasser",
        _ when Tile.IsKeyhole(t) => ", Schlüsselloch",
        _ when Tile.IsCrumbling(t) => ", bröckelt",
        _ when Tile.IsBlocker(t) => ", Sperre",
        _ when Tile.IsExplosive(t) => ", explosiv",
        _ when Tile.IsMorphPlate(t) => ", Verwandlungsplatte",
        _ when Tile.IsSticky(t) => ", klebrig",
        Tile.ConveyorLeft or Tile.ConveyorRight => ", Förderband",
        Tile.FloorSpikes or Tile.CeilingSpikes => ", Stacheln",
        Tile.Bouncy => ", federnd",
        >= Tile.LaunchUp and <= Tile.LaunchDown or Tile.LaunchUpAlt1 or Tile.LaunchUpAlt2 => ", Katapult",
        _ when Tile.IsPlateUp(t) || Tile.IsPlateUpLeft(t) || Tile.IsPlateUpRight(t) => ", Sprungplatte",
        _ => "",
    };

    public static string ObjectName(int id)
    {
        string group = id switch
        {
            <= ObjectId.BlastPeter => "Spieler",
            <= ObjectId.LastEnemy => "Gegner",
            < ObjectId.Key => "Andere Objekte",
            <= ObjectId.LastCollectible => "Einsammelbare Objekte",
            _ => "Effekte",
        };
        return $"{ObjectCatalog.Get(id).Name} (#{id:X2}, {group})";
    }

    // ---------- setup ----------

    public override void _Ready()
    {
        Size = new Vector2(ScreenW, ScreenH);
        _theme = EditorTheme.Create();
        Theme = _theme;
        MouseFilter = MouseFilterEnum.Stop;

        AddChild(new ColorRect { Color = EditorTheme.Bg, Size = Size, MouseFilter = MouseFilterEnum.Ignore });

        BuildToolbar();
        _map = new MapCanvas(this) { Position = new Vector2(0, MapY), Size = new Vector2(MapCanvas.W, MapCanvas.H) };
        _mini = new MiniMap(this) { Position = new Vector2(MapCanvas.W + 4, MapY), Size = new Vector2(MiniW, MapCanvas.H) };
        _palette = new Palette(this) { Position = new Vector2(0, PaletteY), Size = new Vector2(Palette.W, Palette.H) };
        AddChild(_map);
        AddChild(_mini);
        AddChild(_palette);

        _statusCard = new Panel { Position = new Vector2(0, StatusY), Size = new Vector2(LeftW, 24), MouseFilter = MouseFilterEnum.Ignore };
        AddChild(_statusCard);
        _status = new Label { Position = new Vector2(8, StatusY), Size = new Vector2(300, 24), ClipText = true, VerticalAlignment = VerticalAlignment.Center };
        _hover = new Label { Position = new Vector2(312, StatusY), Size = new Vector2(LeftW - 320, 24), ClipText = true, HorizontalAlignment = HorizontalAlignment.Right, VerticalAlignment = VerticalAlignment.Center };
        _hover.AddThemeColorOverride("font_color", Neon.Hint);
        _status.AddThemeColorOverride("font_color", Neon.Cream);
        AddChild(_status);
        AddChild(_hover);

        BuildPanel();

        if (Doc == null) Open(LevelDoc.New(), null);
        SetStatus("Willkommen im Editor. F1 zeigt die Steuerung.");
        Layout();
    }

    Panel _statusCard, _panelCard;

    public override void _Notification(int what)
    {
        if (what == NotificationResized) Layout();
    }

    /// <summary>Fits the map rows and the side panel to the current size.</summary>
    void Layout()
    {
        if (_map == null || _scroll == null) return;
        var s = Size;
        int rows = Math.Max(8, (int)((s.Y - MapY - 4 - Palette.H - 4 - 24 - 4) / Tile.Size));
        MapCanvas.H = rows * Tile.Size;
        _map.Size = new Vector2(MapCanvas.W, MapCanvas.H);
        _mini.Size = new Vector2(MiniW, MapCanvas.H);
        _palette.Position = new Vector2(0, PaletteY);
        _statusCard.Position = new Vector2(0, StatusY);
        _status.Position = new Vector2(8, StatusY);
        _hover.Position = new Vector2(312, StatusY);
        _panelCard.Size = new Vector2(s.X - PanelX - 2, s.Y - 4);
        _scroll.Size = new Vector2(s.X - PanelX - 6, s.Y - 12);
        _mini.QueueRedraw();
        ScrollTo(Camera);
    }

    static Button ToolButton(string text, string tip, Action action)
    {
        var b = new Button { Text = text, TooltipText = tip, FocusMode = FocusModeEnum.None, CustomMinimumSize = new Vector2(0, 26) };
        if (action != null) b.Pressed += action;
        return b;
    }

    static Control Spacer(float w) => new() { CustomMinimumSize = new Vector2(w, 0), MouseFilter = MouseFilterEnum.Ignore };

    /// <summary>Thin bar above the map: file actions, undo, mode and test run.</summary>
    void BuildToolbar()
    {
        var bar = new HBoxContainer { Position = new Vector2(0, 2), Size = new Vector2(LeftW, 26) };
        bar.AddThemeConstantOverride("separation", 4);
        AddChild(bar);
        bar.AddChild(ToolButton("Neu", "Neues Level (Strg+N)", () => FileAction(FileItem.New)));
        bar.AddChild(ToolButton("Laden", "Level laden (Strg+O)", () => FileAction(FileItem.Open)));
        bar.AddChild(ToolButton("Speichern", "Speichern (Strg+S)", () => FileAction(FileItem.Save)));
        bar.AddChild(Spacer(8));
        bar.AddChild(ToolButton("Rückgängig", "Strg+Z", Undo));
        bar.AddChild(ToolButton("Wiederholen", "Strg+Y", Redo));
        bar.AddChild(new Control { SizeFlagsHorizontal = SizeFlags.ExpandFill, MouseFilter = MouseFilterEnum.Ignore });

        var group = new ButtonGroup();
        _modeTiles = ToolButton("TEILE", "Kartenteile setzen (Tab wechselt)", () => SetMode(EditMode.Tiles));
        _modeObjects = ToolButton("OBJEKTE", "Objekte setzen (Tab wechselt)", () => SetMode(EditMode.Objects));
        _modeTiles.ToggleMode = _modeObjects.ToggleMode = true;
        _modeTiles.ButtonGroup = _modeObjects.ButtonGroup = group;
        _modeTiles.ButtonPressed = true;
        bar.AddChild(_modeTiles);
        bar.AddChild(_modeObjects);
        bar.AddChild(Spacer(8));
        var play = ToolButton("  SPIELEN  ", "Level testen (F9; Umschalt+F9 ab Mausposition)", () => Play(false));
        EditorTheme.Accent(play);
        bar.AddChild(play);
    }

    enum FileItem { New, Open, Save, SaveAs, Import, Export, Back }

    void FileAction(FileItem item)
    {
        if (OpenDialogs > 0) return;
        GetViewport().GuiReleaseFocus(); // commits a field being edited
        switch (item)
        {
            case FileItem.New: ConfirmDiscard(() => Open(LevelDoc.New(), null)); break;
            case FileItem.Open: ConfirmDiscard(ShowOpenDialog); break;
            case FileItem.Save: Save(); break;
            case FileItem.SaveAs: SaveAs(); break;
            case FileItem.Import: ConfirmDiscard(Import); break;
            case FileItem.Export: Export(); break;
            case FileItem.Back: ConfirmDiscard(() => Closed?.Invoke()); break;
        }
    }

    // ---------- side panel ----------

    ScrollContainer _scroll;
    VBoxContainer _timers;
    VBoxContainer _levelBox;
    Label _stats;
    LineEdit _titleEdit, _authorEdit;
    CheckBox _boxesCheck, _gridCheck;
    const float LabelW = 104;

    /// <summary>
    /// Everything that the original kept in menus and dialogs, always visible: file, selection,
    /// level settings, view options and the timer scripts.
    /// </summary>
    void BuildPanel()
    {
        _panelCard = new Panel { Position = new Vector2(PanelX, 2), Size = new Vector2(ScreenW - PanelX - 2, ScreenH - 4), MouseFilter = MouseFilterEnum.Ignore };
        AddChild(_panelCard);
        _scroll = new ScrollContainer
        {
            Position = new Vector2(PanelX + 2, 6), Size = new Vector2(ScreenW - PanelX - 6, ScreenH - 12),
            HorizontalScrollMode = ScrollContainer.ScrollMode.Disabled,
        };
        AddChild(_scroll);
        var margin = new MarginContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        foreach (var side in new[] { "left", "right" }) margin.AddThemeConstantOverride("margin_" + side, 8);
        margin.AddThemeConstantOverride("margin_right", 14); // room for the scroll bar
        _scroll.AddChild(margin);
        var col = new VBoxContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        col.AddThemeConstantOverride("separation", 4);
        margin.AddChild(col);

        // file
        var head = new HBoxContainer();
        var title = new Label { Text = "LEVELEDITOR", VerticalAlignment = VerticalAlignment.Center };
        title.AddThemeFontOverride("font", Neon.Title);
        title.AddThemeFontSizeOverride("font_size", 15);
        title.AddThemeColorOverride("font_color", Neon.Gold);
        head.AddChild(title);
        head.AddChild(new Control { SizeFlagsHorizontal = SizeFlags.ExpandFill });
        head.AddChild(ToolButton("Hilfe", "Steuerung und PMScript (F1)", ShowHelp));
        head.AddChild(ToolButton("Menü", "Zurück zum Hauptmenü (Strg+Q)", () => FileAction(FileItem.Back)));
        col.AddChild(head);
        _fileLabel = new Label { ClipText = true };
        _fileLabel.AddThemeColorOverride("font_color", Neon.Cream);
        col.AddChild(_fileLabel);
        var files = new HBoxContainer();
        files.AddThemeConstantOverride("separation", 4);
        files.AddChild(Grow(ToolButton("Speichern unter", "Strg+Umschalt+S", () => FileAction(FileItem.SaveAs))));
        files.AddChild(Grow(ToolButton(Paths.IsWeb ? "Hochladen" : "Importieren", Paths.IsWeb ? "Level-Datei vom Rechner laden" : "Level-Datei aus einem beliebigen Ordner öffnen", () => FileAction(FileItem.Import))));
        files.AddChild(Grow(ToolButton(Paths.IsWeb ? "Herunterladen" : "Exportieren", "Level als .pml-Datei speichern", () => FileAction(FileItem.Export))));
        col.AddChild(files);

        // selection / current tool
        col.AddChild(Section(_selectionTitle = new Label()));
        _props = new VBoxContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        _props.AddThemeConstantOverride("separation", 4);
        col.AddChild(_props);

        // level
        col.AddChild(Section(new Label { Text = "LEVEL" }));
        _levelBox = new VBoxContainer();
        _levelBox.AddThemeConstantOverride("separation", 4);
        col.AddChild(_levelBox);

        // view
        col.AddChild(Section(new Label { Text = "ANSICHT" }));
        _gridCheck = Check("Raster anzeigen (Strg+G)", false);
        _gridCheck.Toggled += on => { ShowGrid = on; _map.QueueRedraw(); };
        _boxesCheck = Check("Kontrollboxen anzeigen (Strg+B)", false);
        _boxesCheck.Toggled += on => { ShowBoxes = on; _map.QueueRedraw(); };
        col.AddChild(_gridCheck);
        col.AddChild(_boxesCheck);

        // timers
        col.AddChild(Section(new Label { Text = "TIMERSKRIPTE" }));
        var timerHint = Hint("Timer 0–9 laufen in jedem zehnten Bild, X in jedem Bild. Klick bearbeitet (Strg+0 … Strg+9, Strg+X).");
        col.AddChild(timerHint);
        _timers = new VBoxContainer();
        _timers.AddThemeConstantOverride("separation", 2);
        col.AddChild(_timers);
        for (int i = 0; i < LevelDoc.TimerCount; i++)
        {
            int n = i;
            var b = ToolButton("", "", () => EditTimer(n));
            b.Alignment = HorizontalAlignment.Left;
            b.ClipText = true;
            b.CustomMinimumSize = new Vector2(0, 24);
            _timers.AddChild(b);
        }
    }

    Label _selectionTitle;

    static Control Grow(Control c) { c.SizeFlagsHorizontal = SizeFlags.ExpandFill; return c; }

    /// <summary>Section heading: small gold caps with a line.</summary>
    static Control Section(Label l)
    {
        var box = new VBoxContainer();
        box.AddThemeConstantOverride("separation", 2);
        box.AddChild(new Control { CustomMinimumSize = new Vector2(0, 6) });
        l.AddThemeColorOverride("font_color", Neon.Glow);
        box.AddChild(l);
        box.AddChild(new ColorRect { Color = Neon.PanelLineDim, CustomMinimumSize = new Vector2(0, 1), MouseFilter = MouseFilterEnum.Ignore });
        return box;
    }

    static Label Hint(string s)
    {
        var l = new Label { Text = s, AutowrapMode = TextServer.AutowrapMode.WordSmart, SizeFlagsHorizontal = SizeFlags.ExpandFill, CustomMinimumSize = new Vector2(100, 0) };
        l.AddThemeColorOverride("font_color", Neon.Hint);
        return l;
    }

    /// <summary>Label column + control row of the panel.</summary>
    static HBoxContainer Field(Control parent, string label, Control control)
    {
        var r = new HBoxContainer();
        r.AddThemeConstantOverride("separation", 6);
        var l = new Label { Text = label, CustomMinimumSize = new Vector2(LabelW, 0), VerticalAlignment = VerticalAlignment.Center, ClipText = true };
        l.AddThemeColorOverride("font_color", Neon.Muted);
        r.AddChild(l);
        if (control != null) { Grow(control); r.AddChild(control); }
        parent.AddChild(r);
        return r;
    }

    void RefreshTimers()
    {
        if (_timers == null) return;
        for (int i = 0; i < LevelDoc.TimerCount; i++)
        {
            var b = (Button)_timers.GetChild(i);
            var s = Doc.TimerScripts[i];
            b.Text = (i < 10 ? i.ToString() : "X") + "  " + (s.Length == 0 ? "—" : s);
            b.TooltipText = s.Length == 0 ? "leer" : s.Replace("\\", "\n");
            b.AddThemeColorOverride("font_color", s.Length == 0 ? Neon.Muted : Neon.Text);
        }
    }

    /// <summary>Level settings ("Levelinformationen", author, lava score), applied as they are edited.</summary>
    void RefreshLevel()
    {
        if (_levelBox == null) return;
        foreach (var c in _levelBox.GetChildren()) c.QueueFree();
        var d = Doc;

        LineEdit Text(string label, Func<string> get, Action<string> set, string placeholder)
        {
            var e = new LineEdit { Text = get(), PlaceholderText = placeholder, CustomMinimumSize = new Vector2(80, 0) };
            void Commit()
            {
                if (Doc != d || e.Text == get()) return;
                Checkpoint();
                set(e.Text);
                LevelChanged();
            }
            e.TextSubmitted += _ => { Commit(); e.ReleaseFocus(); };
            e.FocusExited += Commit;
            Field(_levelBox, label, e);
            return e;
        }
        void Number(string label, int min, int max, Func<int> get, Action<int> set, string suffix = "", string tip = "")
        {
            var s = new SpinBox { MinValue = min, MaxValue = max, Value = get(), Suffix = suffix, TooltipText = tip, SelectAllOnFocus = true };
            s.ValueChanged += v =>
            {
                if (Doc != d || (int)v == get()) return;
                Checkpoint();
                set((int)v);
                LevelChanged();
            };
            Field(_levelBox, label, s).TooltipText = tip;
        }
        OptionButton Choice(string label, string[] items, Func<int> get, Action<int> set)
        {
            var o = new OptionButton { FocusMode = FocusModeEnum.None, ClipText = true };
            foreach (var it in items) o.AddItem(it);
            o.Selected = Math.Clamp(get(), 0, items.Length - 1);
            o.ItemSelected += i => { Checkpoint(); set((int)i); LevelChanged(); };
            Field(_levelBox, label, o);
            return o;
        }

        _titleEdit = Text("Name", () => d.Title, v => d.Title = v, "Kartenname");
        Text("Schwierigkeit", () => d.Skill, v => d.Skill = v, "z. B. Sehr einfach");
        Text("Beschreibung", () => d.Desc, v => d.Desc = v, "Kurze Kartenbeschreibung");
        _authorEdit = Text("Autor", () => d.Author, v => d.Author = v, "Anonym, email@adresse");
        Choice("Himmel", Enumerable.Range(0, 8).Select(i => $"Himmel {i}").ToArray(), () => d.Sky, v => d.Sky = v);
        Number("Sterne-Ziel", 0, 9999, () => d.StarsGoal, v => d.StarsGoal = v, "", "So viele Sterne braucht man an der Leveldecke.");
        Number("Leveldecke", 0, Level.Rows - 1, () => d.LevelTop, v => d.LevelTop = v, " Zeile", "Ziel des Levels (gelbe Linie)");

        var lavaHead = Hint("Lava");
        lavaHead.AddThemeColorOverride("font_color", Neon.Cream);
        _levelBox.AddChild(lavaHead);
        Choice("Anstieg", new[] { "jedes x. Bild 1 Pixel", "jedes Bild x Pixel" }, () => d.LavaMode, v => d.LavaMode = v);
        Number("x =", 0, 999, () => d.LavaSpeed, v => d.LavaSpeed = v);
        Number("Start", 0, Level.Rows, () => d.LavaPos, v => d.LavaPos = v, " Zeile", "Startzeile der Lava (rote Linie)");
        var score = Check("Punkte auf Lava geben", d.LavaScore == 1);
        score.TooltipText = "Abstand zur Lava gibt Punkte.";
        score.Toggled += on => { if (Doc != d) return; Checkpoint(); d.LavaScore = on ? 1 : 0; };
        Field(_levelBox, "", score);
        Number("Spieltempo", 5, 1000, () => d.TickMs, v => d.TickMs = v, " ms", "Länge eines Spielbilds; das Original hat 45 ms (22 Bilder pro Sekunde).");

        _stats = Hint("");
        _levelBox.AddChild(_stats);
        UpdateStats();
    }

    void LevelChanged()
    {
        _map.QueueRedraw();
        _mini.QueueRedraw();
        UpdateStats();
    }

    void UpdateStats()
    {
        if (_stats == null || !IsInstanceValid(_stats)) return;
        var (all, stuck, stars) = Doc.Stats();
        _stats.Text = $"{all} Objekte, davon stecken {stuck} fest und {stars} sind Sterne.";
    }

    void FocusField(LineEdit e)
    {
        if (e == null || !IsInstanceValid(e)) return;
        e.GrabFocus();
        e.SelectAll();
        _scroll.EnsureControlVisible(e);
    }

    /// <summary>Back from a test run: the game replaced the tile sheet with its own.</summary>
    public void Resume()
    {
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        _mini.InvalidateColors();
        _map.QueueRedraw();
        _palette.QueueRedraw();
    }

    // ---------- keyboard ----------

    public override void _UnhandledKeyInput(InputEvent ev)
    {
        if (!Visible || OpenDialogs > 0 || ev is not InputEventKey { Pressed: true } k) return;
        bool handled = true;
        if ((k.CtrlPressed || k.MetaPressed) && !k.Echo) { if (!Shortcut(k)) return; GetViewport().SetInputAsHandled(); return; }
        switch (k.Keycode)
        {
            case Key.Up: ScrollBy(-Tile.Size); break;
            case Key.Down: ScrollBy(Tile.Size); break;
            case Key.Pageup: ScrollBy(-MapCanvas.H + Tile.Size); break;
            case Key.Pagedown: ScrollBy(MapCanvas.H - Tile.Size); break;
            case Key.Home: ScrollTo(Doc.LevelTop * Tile.Size - Tile.Size * 2); break;
            case Key.End: ScrollTo(Level.HeightPx); break;
            case Key.Tab when !k.Echo: SetMode(Mode == EditMode.Tiles ? EditMode.Objects : EditMode.Tiles); break;
            case Key.F1 when !k.Echo: ShowHelp(); break;
            case Key.F9 when !k.Echo: Play(k.ShiftPressed); break;
            case Key.Delete or Key.Backspace when !k.Echo: DeleteSelected(); break;
            case Key.Escape when !k.Echo:
                if (Pick != PickState.None) CancelPick();
                else if (Selected != NoSelection) Select(NoSelection);
                else ConfirmDiscard(() => Closed?.Invoke());
                break;
            default: handled = false; break;
        }
        if (handled) GetViewport().SetInputAsHandled();
    }

    /// <summary>Ctrl shortcuts of the original menus (Datei / Anderes) plus undo, redo and grid.</summary>
    bool Shortcut(InputEventKey k)
    {
        switch (k.Keycode)
        {
            case Key.N: FileAction(FileItem.New); break;
            case Key.O: FileAction(FileItem.Open); break;
            case Key.S: FileAction(k.ShiftPressed ? FileItem.SaveAs : FileItem.Save); break;
            case Key.Q: FileAction(FileItem.Back); break;
            case Key.I: FocusField(_titleEdit); break;
            case Key.A: FocusField(_authorEdit); break;
            case Key.Z: Undo(); break;
            case Key.Y: Redo(); break;
            case Key.B: _boxesCheck.ButtonPressed = !_boxesCheck.ButtonPressed; break;
            case Key.G: _gridCheck.ButtonPressed = !_gridCheck.ButtonPressed; break;
            case Key.X: EditTimer(10); break;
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
        Sprites.ApplyCustomTiles(doc.CustomTiles);
        ScrollTo(doc.PlayerY - MapCanvas.H / 2f);
        _mini?.InvalidateColors();
        RefreshProps();
        RefreshLevel();
        RefreshTimers();
        UpdateFileLabel();
    }

    void UpdateFileLabel()
    {
        if (_fileLabel == null) return;
        var name = _path == null ? "(neu)" : System.IO.Path.GetFileName(_path);
        _fileLabel.Text = (_dirty ? "* " : "") + name;
    }

    /// <summary>Remembers the state before a change (for undo) and marks the level as changed.</summary>
    public void Checkpoint()
    {
        _undo.Add(Doc.Clone());
        if (_undo.Count > 200) _undo.RemoveAt(0);
        _redo.Clear();
        _dirty = true;
        UpdateFileLabel();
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
        _dirty = true;
        if (Selected >= Doc.Objects.Count) Selected = NoSelection;
        Pick = PickState.None;
        Sprites.ApplyCustomTiles(Doc.CustomTiles);
        _mini.InvalidateColors();
        RefreshProps();
        RefreshLevel();
        RefreshTimers();
        UpdateFileLabel();
    }

    // ---------- view ----------

    public void ScrollTo(float top)
    {
        Camera = Mathf.Round(Math.Clamp(top, 0, Level.HeightPx - MapCanvas.H));
        _map?.QueueRedraw();
        _mini?.QueueRedraw();
    }

    public void ScrollBy(float d) => ScrollTo(Camera + d);

    public void SetStatus(string s) { if (_status != null) _status.Text = s; }

    public void HoverText(string s) { if (_hover != null) _hover.Text = s ?? ""; }

    /// <summary>Hover info for a map position (null: mouse left the map).</summary>
    public void Hover(Vector2I? world)
    {
        if (world is not { } w) { HoverText(null); return; }
        int tx = w.X / Tile.Size, ty = w.Y / Tile.Size;
        var s = $"Zeile {ty} · {w.X:X3}|{w.Y:X4} · #{Doc[tx, ty]:X2} {(Tile.IsSolid(Doc[tx, ty]) ? "fest" : "")}";
        var script = Doc.RowScripts[ty];
        if (script.Length > 0) s = "Skript: " + script + " · " + s;
        HoverText(s);
    }

    void SetMode(EditMode m)
    {
        if (Pick != PickState.None) CancelPick();
        Mode = m;
        _modeTiles.SetPressedNoSignal(m == EditMode.Tiles);
        _modeObjects.SetPressedNoSignal(m == EditMode.Objects);
        if (m == EditMode.Tiles) Selected = NoSelection;
        _palette.ResetScroll();
        RefreshProps();
    }

    // ---------- tiles ----------

    public void SetTile(Vector2I cell, byte tile)
    {
        if (Doc[cell.X, cell.Y] == tile) return;
        Doc[cell.X, cell.Y] = tile;
        _dirty = true;
        _mini.Invalidate();
    }

    public void PickTile(byte tile)
    {
        CurrentTile = tile;
        _palette.Reveal();
        RefreshProps();
    }

    public void PaletteTile(byte tile)
    {
        if (Pick == PickState.LeverTile) { SetLeverTile(tile); return; }
        PickTile(tile);
    }

    public void PaletteObject(int id)
    {
        CurrentObject = id;
        if (Selected == NoSelection) RefreshProps();
        SetStatus("Ausgewählt: " + ObjectName(id));
    }

    public void EditTilePixels(byte id)
    {
        var painter = new TilePainter();
        painter.LoadFrom(Sprites.TilesImage, id);
        var picker = new ColorPickerButton { Color = Colors.White, CustomMinimumSize = new Vector2(80, 24), EditAlpha = false };
        picker.ColorChanged += c => painter.Brush = c;
        painter.ColorPicked += c => { if (c != TilePainter.Transparent) picker.Color = c; };
        var transparent = new Button { Text = "Transparent" };
        transparent.Pressed += () => painter.Brush = TilePainter.Transparent;
        var original = new Button { Text = "Original", TooltipText = "Das Teil aus dem Thema laden" };
        original.Pressed += () => painter.LoadFrom(Sprites.BaseTiles, id);
        var tools = new VBoxContainer();
        tools.AddChild(new Label { Text = "Farbe:" });
        tools.AddChild(picker);
        tools.AddChild(transparent);
        tools.AddChild(original);
        tools.AddChild(new Label { Text = "Links malen,\nrechts Farbe\naufnehmen.", Modulate = Neon.Hint });
        var row = new HBoxContainer();
        row.AddThemeConstantOverride("separation", 10);
        row.AddChild(painter);
        row.AddChild(tools);
        var dlg = Dialog($"Kartenteil #{id:X2} bearbeiten", row, "Übernehmen");
        dlg.Confirmed += () =>
        {
            Checkpoint();
            var hex = painter.ToHex();
            if (IsOriginal(id, hex)) Doc.CustomTiles.Remove(id);
            else Doc.CustomTiles[id] = hex;
            Sprites.ApplyCustomTiles(Doc.CustomTiles);
            _mini.InvalidateColors();
            SetStatus(Doc.CustomTiles.ContainsKey(id) ? $"Kartenteil #{id:X2} ist nicht mehr im Originalzustand." : $"Kartenteil #{id:X2} ist wieder original.");
            RefreshProps();
        };
        dlg.PopupCentered();
    }

    static bool IsOriginal(byte id, string hex)
    {
        var p = new TilePainter();
        p.LoadFrom(Sprites.BaseTiles, id);
        bool same = p.ToHex() == hex;
        p.Free();
        return same;
    }

    // ---------- objects ----------

    public void PlaceObject(Vector2I world, bool ground)
    {
        int id = CurrentObject;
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
    int ObjectAt(Vector2I w)
    {
        static bool Hit(int x, int y, Vector2I p) => p.X >= x - 12 && p.X < x + 12 && p.Y >= y - 12 && p.Y < y + 12;
        if (Hit(Doc.PlayerX, Doc.PlayerY, w)) return PlayerSelection;
        for (int i = Doc.Objects.Count - 1; i >= 0; i--)
            if (Doc.Objects[i].Id < ObjectId.FirstThing && Hit(Doc.Objects[i].X, Doc.Objects[i].Y, w)) return i;
        for (int i = Doc.Objects.Count - 1; i >= 0; i--)
            if (Hit(Doc.Objects[i].X, Doc.Objects[i].Y, w)) return i;
        return NoSelection;
    }

    public void SelectAt(Vector2I world) => Select(ObjectAt(world));

    void Select(int index)
    {
        Selected = index;
        LeverTargetIndex = 0;
        if (Pick != PickState.None) Pick = PickState.None;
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
    }

    /// <summary>The selected object moved on the map: update the position fields.</summary>
    public void SelectionMoved()
    {
        _dirty = true;
        UpdateFileLabel();
        if (_xSpin == null) return;
        if (SelectedObject is { } o) { _xSpin.SetValueNoSignal(o.X); _ySpin.SetValueNoSignal(o.Y); }
        else if (Selected == PlayerSelection) { _xSpin.SetValueNoSignal(Doc.PlayerX); _ySpin.SetValueNoSignal(Doc.PlayerY); }
    }

    // ---------- levers ----------

    void StartLeverTarget(int index)
    {
        if (SelectedLever is not { } lever) return;
        if (index < 0 && lever.Targets.Count >= LevelDoc.MaxLeverTargets)
        {
            SetStatus($"Hebel können maximal {LevelDoc.MaxLeverTargets} Ziele haben.");
            return;
        }
        _pickIndex = index;
        if (index < 0)
        {
            Pick = PickState.LeverPosition;
            SetStatus("Klicke in die Karte, um das Hebelziel zu platzieren.");
        }
        else
        {
            Pick = PickState.LeverTile;
            SetStatus("Wähle unten das Zielteil aus.");
        }
        _palette.ResetScroll();
    }

    public void SetLeverPosition(Vector2I cell)
    {
        _pickPosition = cell;
        Pick = PickState.LeverTile;
        CurrentTile = Doc[cell.X, cell.Y];
        _palette.Reveal();
        SetStatus("Wähle unten das Zielteil aus (das Teil, das der Hebel dorthin setzt).");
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
        SetStatus($"Hebelziel {_pickIndex + 1}: Spalte {lever.Targets[_pickIndex].X}, Zeile {lever.Targets[_pickIndex].Y} → #{tile:X2}");
        if (Mode == EditMode.Objects) _palette.ResetScroll();
        RefreshProps();
    }

    public void CancelPick()
    {
        Pick = PickState.None;
        SetStatus("Abgebrochen.");
        _palette.ResetScroll();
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

    void EditLeverScript()
    {
        if (SelectedObject is not { } o || SelectedLever is not { } lever) return;
        var note = lever.Targets.Count > 0 ? "Ein Skript ersetzt die Hebelziele." : null;
        ScriptDialog("Hebelskript", "Gib das Skript ein, das der Hebel ausführen soll.", lever.Script ?? "", note, "do", text =>
        {
            Checkpoint();
            o.Extra = text.Length == 0 ? "0" : "x|" + text;
            RefreshProps();
        });
    }

    // ---------- properties panel ----------

    SpinBox _xSpin, _ySpin;

    void RefreshProps()
    {
        if (_props == null) return;
        foreach (var c in _props.GetChildren()) c.QueueFree();
        _xSpin = _ySpin = null;
        var p = _props;

        if (Pick != PickState.None)
        {
            _selectionTitle.Text = "HEBELZIEL";
            p.AddChild(Hint(Pick == PickState.LeverPosition
                ? "Klicke in die Karte, um das Hebelziel zu platzieren."
                : "Wähle unten das Zielteil aus (das Teil, das der Hebel dorthin setzt)."));
            p.AddChild(Btn("Abbrechen (Esc)", CancelPick));
            return;
        }

        if (Mode == EditMode.Tiles || Selected == NoSelection)
        {
            _selectionTitle.Text = Mode == EditMode.Tiles ? "KARTENTEIL" : "OBJEKT SETZEN";
            if (Mode == EditMode.Tiles)
            {
                p.AddChild(Text(TileName(CurrentTile), Neon.Cream));
                if (Doc.CustomTiles.ContainsKey(CurrentTile)) p.AddChild(Hint("Dieses Teil ist nicht mehr im Originalzustand."));
                var edit = Btn("Teil bearbeiten …", () => EditTilePixels(CurrentTile), "Pixel-Editor (auch: Rechtsklick in der Leiste)");
                p.AddChild(edit);
                p.AddChild(Hint("Links setzen (ziehen malt) · Rechts nimmt das Teil auf · Strg+Links: Zeilenskript"));
            }
            else
            {
                p.AddChild(Text(ObjectName(CurrentObject), Neon.Cream));
                p.AddChild(Hint("Links setzen · Umschalt+Links auf den Boden · Rechts auswählen und ziehen · Umschalt+Rechts löschen"));
            }
            return;
        }

        if (Selected == PlayerSelection)
        {
            _selectionTitle.Text = "SPIELERSTART";
            PositionFields(p, Doc.PlayerX, Doc.PlayerY, (x, y) => { Doc.PlayerX = x; Doc.PlayerY = y; });
            var form = new OptionButton { FocusMode = FocusModeEnum.None };
            for (int i = 0; i <= ObjectId.BlastPeter; i++) form.AddItem(ObjectCatalog.Get(i).Name, i);
            form.Selected = Math.Clamp(Doc.PlayerId, 0, ObjectId.BlastPeter);
            form.ItemSelected += i => { Checkpoint(); Doc.PlayerId = (int)i; };
            Field(p, "Form", form);
            var dir = new OptionButton { FocusMode = FocusModeEnum.None };
            dir.AddItem("links", 0);
            dir.AddItem("rechts", 1);
            dir.Selected = Math.Clamp(Doc.PlayerDir, 0, 1);
            dir.ItemSelected += i => { Checkpoint(); Doc.PlayerDir = (int)i; };
            Field(p, "Blickrichtung", dir);
            Field(p, "Leben", Spin(1, 99, Doc.PlayerLife, v => Doc.PlayerLife = v));
            p.AddChild(Btn("Auf den Boden", () => { Checkpoint(); Doc.PlayerY = Doc.GroundY(Doc.PlayerId, Doc.PlayerX, Doc.PlayerY); SelectionMoved(); }));
            return;
        }

        var o = SelectedObject;
        if (o == null) return;
        _selectionTitle.Text = $"OBJEKT {Selected}";
        p.AddChild(Text($"{ObjectCatalog.Get(o.Id).Name} #{o.Id:X2}", Neon.Cream));
        PositionFields(p, o.X, o.Y, (x, y) => { o.X = x; o.Y = y; });
        var actions = new HBoxContainer();
        actions.AddThemeConstantOverride("separation", 4);
        actions.AddChild(Grow(Btn("Auf den Boden", () => { Checkpoint(); o.Y = Doc.GroundY(o.Id, o.X, o.Y); SelectionMoved(); })));
        actions.AddChild(Grow(Btn("Löschen", DeleteSelected, "Entf")));
        p.AddChild(actions);

        if (o.Id is >= ObjectId.FirstEnemy and <= ObjectId.LastEnemy)
        {
            // "x|y": jumps over gaps | uses doors and special tiles
            var parts = o.Extra.Split('|');
            bool jumps = parts.Length > 0 && parts[0] == "1", special = parts.Length > 1 && parts[1] == "1";
            var cb1 = Check("Springt über Abgründe", jumps);
            var cb2 = Check("Benutzt Türen und Spezialteile", special);
            void Apply() { Checkpoint(); o.Extra = (cb1.ButtonPressed ? "1" : "0") + "|" + (cb2.ButtonPressed ? "1" : "0"); }
            cb1.Toggled += _ => Apply();
            cb2.Toggled += _ => Apply();
            p.AddChild(cb1);
            p.AddChild(cb2);
        }
        else if (o.Id is >= ObjectId.Key and <= ObjectId.LastCollectible)
        {
            // "x" or "x|Name": affected by gravity | prisoner name / fortune cookie text
            bool named = o.Id is ObjectId.Prisoner or ObjectId.FortuneCookie;
            int bar = o.Extra.IndexOf('|');
            bool falls = o.Extra.Length > 0 && o.Extra[0] == '1';
            var name = bar >= 0 ? o.Extra[(bar + 1)..] : "";
            var cb = Check("Durch Schwerkraft beeinflusst", falls);
            p.AddChild(cb);
            LineEdit edit = null;
            if (named)
            {
                edit = new LineEdit { Text = name, PlaceholderText = o.Id == ObjectId.Prisoner ? "Carolin" : "" };
                Field(p, o.Id == ObjectId.Prisoner ? "Name" : "Text", edit);
            }
            string Value()
            {
                var f = cb.ButtonPressed ? "1" : "0";
                return named && edit.Text.Length > 0 ? f + "|" + edit.Text.Replace("\\", "/") : f;
            }
            void Apply() { if (Value() == o.Extra) return; Checkpoint(); o.Extra = Value(); }
            cb.Toggled += _ => Apply();
            if (edit != null) { edit.TextSubmitted += _ => { Apply(); edit.ReleaseFocus(); }; edit.FocusExited += Apply; }
        }
        else if (IsLever(o.Id))
        {
            var lever = SelectedLever;
            if (lever.Script != null)
            {
                p.AddChild(Hint("Skript: " + lever.Script.Replace("\\", "\n")));
                var row = new HBoxContainer();
                row.AddThemeConstantOverride("separation", 4);
                row.AddChild(Grow(Btn("Skript …", EditLeverScript)));
                row.AddChild(Grow(Btn("Ziele statt Skript", () => { Checkpoint(); o.Extra = "0"; RefreshProps(); }, "Skript entfernen, stattdessen Teile tauschen")));
                p.AddChild(row);
                return;
            }
            p.AddChild(Text($"Hebelziele ({lever.Targets.Count}/{LevelDoc.MaxLeverTargets})", Neon.Muted));
            var list = new OptionButton { FocusMode = FocusModeEnum.None };
            for (int i = 0; i < lever.Targets.Count; i++)
            {
                var t = lever.Targets[i];
                list.AddItem($"{i + 1}: Spalte {t.X}, Zeile {t.Y} → #{t.Tile:X2}", i);
            }
            if (lever.Targets.Count == 0) { list.AddItem("(keine)", -1); list.Disabled = true; }
            else list.Selected = Math.Clamp(LeverTargetIndex, 0, lever.Targets.Count - 1);
            list.ItemSelected += i =>
            {
                LeverTargetIndex = (int)i;
                var t = lever.Targets[(int)i];
                ScrollTo(t.Y * Tile.Size - MapCanvas.H / 2f);
            };
            p.AddChild(list);
            var r = new HBoxContainer();
            r.AddThemeConstantOverride("separation", 4);
            r.AddChild(Grow(Btn("+ Ziel", () => StartLeverTarget(-1), "Neues Ziel: in die Karte klicken, dann das Teil wählen")));
            var tileBtn = Btn("Teil", () => StartLeverTarget(LeverTargetIndex), "Zielteil des gewählten Ziels ändern");
            var del = Btn("Entfernen", RemoveLeverTarget);
            tileBtn.Disabled = del.Disabled = lever.Targets.Count == 0;
            r.AddChild(Grow(tileBtn));
            r.AddChild(Grow(del));
            p.AddChild(r);
            p.AddChild(Btn("Stattdessen Skript …", EditLeverScript));
        }
        else
        {
            p.AddChild(Hint(ObjectName(o.Id)));
        }
    }

    static Label Text(string s, Color? color = null)
    {
        var l = new Label { Text = s, VerticalAlignment = VerticalAlignment.Center, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(100, 0) };
        if (color is { } c) l.AddThemeColorOverride("font_color", c);
        return l;
    }

    static Button Btn(string s, Action a, string tip = null)
    {
        var b = new Button { Text = s, FocusMode = FocusModeEnum.None, TooltipText = tip ?? "", CustomMinimumSize = new Vector2(0, 24) };
        b.Pressed += a;
        return b;
    }

    static CheckBox Check(string s, bool on) => new() { Text = s, ButtonPressed = on, FocusMode = FocusModeEnum.None };

    SpinBox Spin(int min, int max, int value, Action<int> set)
    {
        var s = new SpinBox { MinValue = min, MaxValue = max, Value = value, SelectAllOnFocus = true };
        s.ValueChanged += v => { Checkpoint(); set((int)v); _map.QueueRedraw(); _mini.QueueRedraw(); };
        return s;
    }

    void PositionFields(Control parent, int x, int y, Action<int, int> set)
    {
        var row = new HBoxContainer();
        row.AddThemeConstantOverride("separation", 6);
        var lx = new Label { Text = "X", VerticalAlignment = VerticalAlignment.Center };
        var ly = new Label { Text = "Y", VerticalAlignment = VerticalAlignment.Center };
        lx.AddThemeColorOverride("font_color", Neon.Muted);
        ly.AddThemeColorOverride("font_color", Neon.Muted);
        _xSpin = Spin(0, Level.WidthPx - 1, x, v => set(v, (int)_ySpin.Value));
        _ySpin = Spin(0, Level.HeightPx - 1, y, v => set((int)_xSpin.Value, v));
        row.AddChild(lx);
        row.AddChild(Grow(_xSpin));
        row.AddChild(ly);
        row.AddChild(Grow(_ySpin));
        parent.AddChild(row);
    }

    // ---------- dialogs ----------

    AcceptDialog Dialog(string title, Control content, string ok = "OK", bool cancel = true)
    {
        AcceptDialog dlg = cancel ? new ConfirmationDialog { CancelButtonText = "Abbrechen" } : new AcceptDialog();
        dlg.Title = title;
        dlg.OkButtonText = ok;
        dlg.Theme = _theme;
        dlg.Exclusive = true;
        dlg.Transient = true;
        dlg.AddChild(content);
        Node parent = _dialogs.Count > 0 ? _dialogs[^1] : this;
        parent.AddChild(dlg);
        _dialogs.Add(dlg);
        dlg.VisibilityChanged += () =>
        {
            if (dlg.Visible) return;
            _dialogs.Remove(dlg);
            dlg.QueueFree();
        };
        return dlg;
    }

    void Message(string title, string text)
    {
        var l = new Label { Text = text, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(380, 0) };
        Dialog(title, l, cancel: false).PopupCentered();
    }

    /// <summary>
    /// Script editor: statements one per line (joined with "\" for the file), the target
    /// (<paramref name="target"/>: do, or player/lava for rows) is part of each statement.
    /// </summary>
    void ScriptDialog(string title, string prompt, string script, string note, string target, Action<string> done)
    {
        var box = new VBoxContainer { CustomMinimumSize = new Vector2(560, 0) };
        box.AddChild(new Label { Text = prompt });
        var edit = new TextEdit
        {
            Text = script.Replace("\\", "\n"),
            CustomMinimumSize = new Vector2(560, 180),
            WrapMode = TextEdit.LineWrappingMode.Boundary,
            PlaceholderText = target == "do" ? "do(always):message Hallo Welt!" : "player(always):message Hallo Welt!",
        };
        box.AddChild(edit);
        var hint = new Label
        {
            Text = (note != null ? note + "\n" : "") +
                   $"Eine Anweisung pro Zeile: {target}(bedingung):befehl parameter. Eine Zeile mit _ am Anfang hängt an die vorige an. F1: PMScript-Hilfe.",
            AutowrapMode = TextServer.AutowrapMode.WordSmart,
            CustomMinimumSize = new Vector2(560, 0),
        };
        hint.AddThemeColorOverride("font_color", Neon.Hint);
        box.AddChild(hint);
        var dlg = Dialog(title, box, "Übernehmen");
        dlg.Confirmed += () =>
        {
            var lines = edit.Text.Replace("\r", "").Split('\n').Select(l => l.Trim()).Where(l => l.Length > 0);
            done(string.Join("\\", lines));
        };
        dlg.PopupCentered();
        edit.GrabFocus();
    }

    public void EditRowScript(int row)
    {
        ScriptDialog($"Skriptereignis bei Zeile {row}", "Skriptereignis bearbeiten. Es läuft, wenn der Spieler (player) oder die Lava (lava) diese Zeile erreicht.",
            Doc.RowScripts[row], null, "player", text =>
            {
                Checkpoint();
                Doc.RowScripts[row] = text;
                SetStatus(text.Length == 0 ? $"Skript der Zeile {row} entfernt." : $"Skript der Zeile {row} gesetzt.");
            });
    }

    void EditTimer(int i)
    {
        var name = i < 10 ? i.ToString() : "X";
        ScriptDialog($"Timer-Skript {name} ändern", i < 10
                ? $"Gib das Timer-Skript ein. Timer {name} läuft in Bild {i + 1}, {i + 11}, {i + 21} … (jedes zehnte Bild)."
                : "Gib das Timer-Skript ein. Timer X läuft in jedem Bild.",
            Doc.TimerScripts[i], null, "do", text =>
            {
                Checkpoint();
                Doc.TimerScripts[i] = text;
                RefreshTimers();
            });
    }

    void ShowHelp()
    {
        var tabs = new TabContainer { CustomMinimumSize = new Vector2(580, 330) };
        tabs.AddChild(HelpPage("Steuerung", EditorHelp.Controls));
        tabs.AddChild(HelpPage("PMScript", EditorHelp.Script));
        Dialog("Hilfe zum Editor", tabs, "Schließen", cancel: false).PopupCentered();
    }

    static Control HelpPage(string name, string text)
    {
        var scroll = new ScrollContainer { Name = name, HorizontalScrollMode = ScrollContainer.ScrollMode.Disabled };
        var l = new Label { Text = text, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(550, 0) };
        scroll.AddChild(l);
        return scroll;
    }

    /// <summary>"Änderungen speichern?" before the level is replaced or the editor closed.</summary>
    void ConfirmDiscard(Action then)
    {
        if (!_dirty) { then(); return; }
        var dlg = Dialog("Peter Morphose Editor", new Label { Text = "Änderungen vorher speichern?" }, "Ja");
        dlg.AddButton("Nein", false, "no");
        dlg.Confirmed += () => Save(then);
        dlg.CustomAction += a =>
        {
            if (a != "no") return;
            dlg.Hide();
            then();
        };
        dlg.PopupCentered();
    }

    // ---------- files ----------

    static string LevelPath(string fileName) =>
        Paths.IsWeb ? Paths.UserLevelDir + "/" + fileName : System.IO.Path.Combine(Paths.UserLevelDir, fileName);

    /// <summary>Own levels are overwritten in place; originals and new levels go through "Speichern unter".</summary>
    bool CanOverwrite => _path != null && (Paths.InDir(_path, Paths.UserLevelDir) || _exported);
    bool _exported;

    void Save(Action then = null)
    {
        if (!CanOverwrite) { SaveAs(then); return; }
        if (Write(_path)) then?.Invoke();
    }

    bool Write(string path)
    {
        try
        {
            Paths.WriteBytes(path, Doc.Save());
            _path = path;
            _dirty = false;
            UpdateFileLabel();
            SetStatus("Gespeichert: " + System.IO.Path.GetFileName(path));
            return true;
        }
        catch (Exception ex) when (ex is System.IO.IOException or UnauthorizedAccessException)
        {
            Message("Fehler", "Speichern fehlgeschlagen: " + ex.Message);
            return false;
        }
    }

    /// <summary>File name from the title like the originals ("Gemütlicher Aufstieg" → "Gemuetlicher_Aufstieg").</summary>
    static string Slug(string title)
    {
        var s = (title ?? "").Replace("ä", "ae").Replace("ö", "oe").Replace("ü", "ue").Replace("Ä", "Ae").Replace("Ö", "Oe").Replace("Ü", "Ue").Replace("ß", "ss");
        s = new string(s.Select(c => char.IsAsciiLetterOrDigit(c) || c is '-' ? c : c == ' ' ? '_' : '\0').Where(c => c != '\0').ToArray());
        return s.Length == 0 ? "Neues_Level" : s;
    }

    static string CleanFileName(string s)
    {
        s = s.Trim();
        if (s.EndsWith(".pml", StringComparison.OrdinalIgnoreCase)) s = s[..^4];
        s = new string(s.Where(c => !System.IO.Path.GetInvalidFileNameChars().Contains(c) && c is not '/' and not '\\' and not ':').ToArray());
        return s.Trim();
    }

    void SaveAs(Action then = null)
    {
        var name = _path != null ? System.IO.Path.GetFileNameWithoutExtension(_path) : Slug(Doc.Title);
        var edit = new LineEdit { Text = name, CustomMinimumSize = new Vector2(360, 0), SelectAllOnFocus = true };
        var box = new VBoxContainer();
        box.AddChild(new Label { Text = "Dateiname (ohne .pml):" });
        box.AddChild(edit);
        var where = new Label
        {
            Text = Paths.IsWeb ? "Gespeichert wird im Browser. „Level herunterladen“ speichert eine Datei auf dem Rechner."
                               : "Ordner: " + Paths.UserLevelDir,
            AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(360, 0),
        };
        where.AddThemeColorOverride("font_color", Neon.Hint);
        box.AddChild(where);
        var dlg = Dialog("Speichern unter", box, "Speichern");
        dlg.RegisterTextEnter(edit);
        dlg.Confirmed += () =>
        {
            var file = CleanFileName(edit.Text);
            if (file.Length == 0) { Message("Speichern unter", "Bitte einen Dateinamen eingeben."); return; }
            var path = LevelPath(file + ".pml");
            if (Paths.Exists(path) && path != _path)
            {
                var ask = Dialog("Speichern unter", new Label { Text = "Level existiert bereits. Überschreiben?" }, "Ja");
                ((ConfirmationDialog)ask).CancelButtonText = "Nein";
                ask.Confirmed += () => { _exported = false; if (Write(path)) then?.Invoke(); };
                ask.PopupCentered();
                return;
            }
            _exported = false;
            if (Write(path)) then?.Invoke();
        };
        dlg.PopupCentered();
        edit.GrabFocus();
    }

    void ShowOpenDialog()
    {
        var levels = LevelInfo.Scan(LevelSelectScreen.LevelDirs().Distinct());
        var list = new ItemList { CustomMinimumSize = new Vector2(520, 260), SelectMode = ItemList.SelectModeEnum.Single };
        foreach (var l in levels)
        {
            bool own = Paths.InDir(l.Path, Paths.UserLevelDir);
            int i = list.AddItem($"{l.Title}   ({l.File}{(own ? ", eigenes" : "")})");
            list.SetItemTooltip(i, l.Desc);
            if (own) list.SetItemCustomFgColor(i, Neon.Gold);
        }
        if (levels.Count > 0) list.Select(0);
        var box = new VBoxContainer();
        box.AddChild(list);
        var hint = new Label { Text = "Eigene Level (gelb) werden beim Speichern überschrieben, Original-Level unter neuem Namen gespeichert." };
        hint.AutowrapMode = TextServer.AutowrapMode.WordSmart;
        hint.CustomMinimumSize = new Vector2(520, 0);
        hint.AddThemeColorOverride("font_color", Neon.Hint);
        box.AddChild(hint);
        var dlg = Dialog("Level laden", box, "Laden");
        void LoadSelected()
        {
            var sel = list.GetSelectedItems();
            if (sel.Length == 0) return;
            var l = levels[sel[0]];
            TryOpenBytes(Paths.ReadBytes(l.Path), l.Path, l.File);
        }
        dlg.Confirmed += LoadSelected;
        list.ItemActivated += _ => { dlg.Hide(); LoadSelected(); };
        if (levels.Any(l => Paths.InDir(l.Path, Paths.UserLevelDir)))
        {
            dlg.AddButton("Löschen", false, "delete");
            dlg.CustomAction += a =>
            {
                var sel = list.GetSelectedItems();
                if (a != "delete" || sel.Length == 0) return;
                var l = levels[sel[0]];
                if (!Paths.InDir(l.Path, Paths.UserLevelDir)) { SetStatus("Original-Level werden nicht gelöscht."); return; }
                var ask = Dialog("Level löschen", new Label { Text = $"„{l.Title}“ ({l.File}) wirklich löschen?" }, "Löschen");
                ask.Confirmed += () =>
                {
                    DeleteFile(l.Path);
                    list.RemoveItem(sel[0]);
                    levels.RemoveAt(sel[0]);
                    SetStatus(l.File + " gelöscht.");
                };
                ask.PopupCentered();
            };
        }
        dlg.PopupCentered();
        list.GrabFocus();
    }

    static void DeleteFile(string path)
    {
        if (path.StartsWith("user://")) DirAccess.RemoveAbsolute(path);
        else System.IO.File.Delete(path);
    }

    void TryOpenBytes(byte[] data, string path, string name)
    {
        try
        {
            var doc = LevelDoc.Load(data);
            Open(doc, path);
            SetStatus("Geladen: " + name + (path == null ? " (noch nicht gespeichert)" : ""));
            if (path == null) _dirty = true;
            UpdateFileLabel();
        }
        catch (Exception ex) when (ex is System.IO.IOException or FormatException or ArgumentException)
        {
            Message("Fehler", "Die Datei ist kein Peter-Morphose-Level: " + ex.Message);
        }
    }

    void Import()
    {
        if (Paths.IsWeb)
        {
            if (!WebFiles.Available) { Message("Hochladen", "Im Browser nicht verfügbar."); return; }
            WebFiles.StartUpload();
            _uploadPending = true;
            SetStatus("Wähle eine .pml-Datei aus …");
            return;
        }
        var fd = new FileDialog
        {
            FileMode = FileDialog.FileModeEnum.OpenFile, Access = FileDialog.AccessEnum.Filesystem, UseNativeDialog = true,
            Filters = new[] { "*.pml ; Peter-Morphose-Level" }, Title = "Level öffnen", CurrentDir = Paths.UserLevelDir,
        };
        fd.FileSelected += p =>
        {
            TryOpenBytes(System.IO.File.ReadAllBytes(p), p, System.IO.Path.GetFileName(p));
            _exported = !Paths.InDir(p, System.IO.Path.GetFullPath(System.IO.Path.Combine(Paths.GameDir, "..", "Peter Morphose")));
            fd.QueueFree();
        };
        fd.Canceled += fd.QueueFree;
        AddChild(fd);
        fd.PopupCentered(new Vector2I(600, 400));
    }

    void Export()
    {
        var name = (_path != null ? System.IO.Path.GetFileNameWithoutExtension(_path) : Slug(Doc.Title)) + ".pml";
        if (Paths.IsWeb)
        {
            if (!WebFiles.Available) { Message("Herunterladen", "Im Browser nicht verfügbar."); return; }
            WebFiles.Download(Doc.Save(), name);
            SetStatus("Heruntergeladen: " + name);
            return;
        }
        var fd = new FileDialog
        {
            FileMode = FileDialog.FileModeEnum.SaveFile, Access = FileDialog.AccessEnum.Filesystem, UseNativeDialog = true,
            Filters = new[] { "*.pml ; Peter-Morphose-Level" }, Title = "Level exportieren", CurrentFile = name, CurrentDir = Paths.UserLevelDir,
        };
        fd.FileSelected += p =>
        {
            if (!p.EndsWith(".pml", StringComparison.OrdinalIgnoreCase)) p += ".pml";
            _exported = true;
            Write(p);
            fd.QueueFree();
        };
        fd.Canceled += fd.QueueFree;
        AddChild(fd);
        fd.PopupCentered(new Vector2I(600, 400));
    }

    // ---------- test run ----------

    void Play(bool fromMouse)
    {
        var doc = Doc;
        if (fromMouse)
        {
            if (!_map.Hovered) { SetStatus("Für „Ab Mausposition spielen“ die Maus über die Karte halten."); return; }
            doc = Doc.Clone();
            var w = _map.MouseWorld;
            doc.PlayerX = w.X;
            doc.PlayerY = doc.GroundY(doc.PlayerId, w.X, w.Y);
        }
        PlayRequested?.Invoke(doc.Save(), _path != null ? System.IO.Path.GetFileName(_path) : "editor.pml");
    }
}
