using System;
using System.Linq;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The tile/object dock and the inspector tabs (Auswahl, Level, Skripte).
/// </summary>
internal sealed partial class EditorView
{
    // The eight patterns of Sky.png, in order.
    static string[] SkyNames { get; } =
        ["Sternennacht", "Dunkles Gemäuer", "Glutgestein", "Dunkler Wald", "Wald", "Blauer Himmel", "Blätterdach", "Erde"];

    const int TabSelection = 0, TabLevel = 1, TabScripts = 2;
    const float LabelW = 110;

    Button TabTiles { get; set; }
    Button TabObjects { get; set; }
    LineEdit Search { get; set; }
    VBoxContainer Props { get; set; }
    VBoxContainer LevelBox { get; set; }
    VBoxContainer Timers { get; set; }
    VBoxContainer RowScriptList { get; set; }
    ScrollContainer LevelScroll { get; set; }
    Label StatsLabel { get; set; }
    Label SelectionTitle { get; set; }
    LineEdit TitleEdit { get; set; }
    LineEdit AuthorEdit { get; set; }
    SpinBox XSpin { get; set; }
    SpinBox YSpin { get; set; }

    // ---------- dock ----------

    void BuildDock()
    {
        DockCard = new Panel { MouseFilter = MouseFilterEnum.Ignore };
        AddChild(DockCard);
        var h = new HBoxContainer();
        h.AddThemeConstantOverride("separation", 4);
        DockHeader = h;
        AddChild(h);
        var group = new ButtonGroup();
        TabTiles = ToolButton("Kartenteile", "Alle 256 Teile (Tab wechselt)", () => ShowPaletteTab(EditMode.Tiles));
        TabObjects = ToolButton("Objekte", "Spieler, Gegner, Objekte (Tab wechselt)", () => ShowPaletteTab(EditMode.Objects));
        foreach (var b in new[] { TabTiles, TabObjects }) { b.ToggleMode = true; b.ButtonGroup = group; h.AddChild(b); }
        TabTiles.ButtonPressed = true;
        h.AddChild(Spacer(8));
        Search = new LineEdit { PlaceholderText = "Suchen: Name, #Nummer, „Tür“, „eigen“ …", ClearButtonEnabled = true, CustomMinimumSize = new Vector2(150, 0), SizeFlagsHorizontal = SizeFlags.ExpandFill };
        Search.TextChanged += t => PaletteView.Filter = t;
        Search.GuiInput += e =>
        {
            if (e is InputEventKey { Pressed: true, Keycode: Key.Escape }) { Search.Text = ""; PaletteView.Filter = ""; Search.ReleaseFocus(); Search.AcceptEvent(); }
        };
        h.AddChild(Search);
        var sizeLabel = new Label { Text = "Größe", VerticalAlignment = VerticalAlignment.Center };
        sizeLabel.AddThemeColorOverride("font_color", Neon.Muted);
        h.AddChild(sizeLabel);
        var size = new HSlider
        {
            MinValue = 20, MaxValue = 56, Step = 4, Value = Palette.CellSize, CustomMinimumSize = new Vector2(90, 0),
            SizeFlagsVertical = SizeFlags.ShrinkCenter, FocusMode = FocusModeEnum.None, TooltipText = "Größe der Vorschaubilder",
        };
        size.ValueChanged += v => { Palette.CellSize = (int)v; PaletteView.Rebuild(); };
        h.AddChild(size);

        PaletteView = new Palette(this);
        AddChild(PaletteView);
    }

    // ---------- inspector ----------

    // The tabs: selection / current tool, level settings, scripts.
    void BuildPanel()
    {
        Tabs = new TabContainer { TabAlignment = TabBar.AlignmentMode.Left };
        AddChild(Tabs);

        var sel = Page("Auswahl", out _);
        SelectionTitle = new Label();
        sel.AddChild(Section(SelectionTitle));
        Props = new VBoxContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        Props.AddThemeConstantOverride("separation", 6);
        sel.AddChild(Props);

        var level = Page("Level", out var levelScroll);
        LevelScroll = levelScroll;
        LevelBox = new VBoxContainer();
        LevelBox.AddThemeConstantOverride("separation", 6);
        level.AddChild(LevelBox);

        var scripts = Page("Skripte", out _);
        scripts.AddChild(Section(new Label { Text = "TIMER" }));
        scripts.AddChild(Hint("Timer 0–9 laufen in jedem zehnten Spielbild, X in jedem. Klick bearbeitet (Strg+0 … Strg+9, Strg+Umschalt+X)."));
        Timers = new VBoxContainer();
        Timers.AddThemeConstantOverride("separation", 3);
        scripts.AddChild(Timers);
        for (int i = 0; i < LevelDoc.TimerCount; i++)
        {
            int n = i;
            var b = ToolButton("", "", () => EditTimer(n));
            b.Alignment = HorizontalAlignment.Left;
            b.ClipText = true;
            b.CustomMinimumSize = new Vector2(0, 30);
            Timers.AddChild(b);
        }
        scripts.AddChild(Section(new Label { Text = "ZEILENSKRIPTE" }));
        scripts.AddChild(Hint("Laufen, wenn der Spieler oder die Lava die Zeile erreicht. Rechtsklick in die Karte » „Zeilenskript“ legt eins an."));
        var add = new HBoxContainer();
        add.AddThemeConstantOverride("separation", 4);
        var row = new SpinBox { MinValue = 0, MaxValue = Level.Rows - 1, Value = 0, Prefix = "Zeile", SelectAllOnFocus = true };
        add.AddChild(Grow(row));
        add.AddChild(Btn("Bearbeiten …", () => EditRowScript((int)row.Value)));
        scripts.AddChild(add);
        RowScriptList = new VBoxContainer();
        RowScriptList.AddThemeConstantOverride("separation", 3);
        scripts.AddChild(RowScriptList);
    }

    // A scrolling inspector page; returns the column to fill.
    VBoxContainer Page(string name, out ScrollContainer scroll)
    {
        scroll = new ScrollContainer { Name = name, HorizontalScrollMode = ScrollContainer.ScrollMode.Disabled };
        var margin = new MarginContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        margin.AddThemeConstantOverride("margin_left", 4);
        margin.AddThemeConstantOverride("margin_right", 12); // room for the scroll bar
        margin.AddThemeConstantOverride("margin_top", 2);
        margin.AddThemeConstantOverride("margin_bottom", 8);
        scroll.AddChild(margin);
        var col = new VBoxContainer { SizeFlagsHorizontal = SizeFlags.ExpandFill };
        col.AddThemeConstantOverride("separation", 6);
        margin.AddChild(col);
        Tabs.AddChild(scroll);
        return col;
    }

    void ShowTab(int tab) { if (Tabs != null) Tabs.CurrentTab = tab; }

    static Control Grow(Control c) { c.SizeFlagsHorizontal = SizeFlags.ExpandFill; return c; }

    // Section heading: small caps with a line.
    static Control Section(Label l)
    {
        var box = new VBoxContainer();
        box.AddThemeConstantOverride("separation", 3);
        box.AddChild(new Control { CustomMinimumSize = new Vector2(0, 4) });
        l.AddThemeColorOverride("font_color", Neon.Glow);
        l.AddThemeFontSizeOverride("font_size", EditorTheme.SmallSize);
        box.AddChild(l);
        box.AddChild(new ColorRect { Color = Neon.PanelLineDim, CustomMinimumSize = new Vector2(0, 1), MouseFilter = MouseFilterEnum.Ignore });
        return box;
    }

    static Label Hint(string s)
    {
        var l = new Label { Text = s, AutowrapMode = TextServer.AutowrapMode.WordSmart, SizeFlagsHorizontal = SizeFlags.ExpandFill, CustomMinimumSize = new Vector2(100, 0) };
        l.AddThemeColorOverride("font_color", Neon.Hint);
        l.AddThemeFontSizeOverride("font_size", EditorTheme.SmallSize);
        return l;
    }

    // Label column + control row of the panel.
    static HBoxContainer Field(Control parent, string label, Control control)
    {
        var r = new HBoxContainer();
        r.AddThemeConstantOverride("separation", 8);
        var l = new Label { Text = label, CustomMinimumSize = new Vector2(LabelW, 0), VerticalAlignment = VerticalAlignment.Center, ClipText = true };
        l.AddThemeColorOverride("font_color", Neon.Muted);
        r.AddChild(l);
        if (control != null) { Grow(control); r.AddChild(control); }
        parent.AddChild(r);
        return r;
    }

    static Label Text(string s, Color? color = null)
    {
        var l = new Label { Text = s, VerticalAlignment = VerticalAlignment.Center, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(100, 0) };
        if (color is { } c) l.AddThemeColorOverride("font_color", c);
        return l;
    }

    static Button Btn(string s, Action a, string tip = null)
    {
        // buttons shrink with the panel (text cut with "…"); the tooltip keeps the full text
        var b = new Button
        {
            Text = s, FocusMode = FocusModeEnum.None, TooltipText = tip ?? s, CustomMinimumSize = new Vector2(0, 28),
            ClipText = true, TextOverrunBehavior = TextServer.OverrunBehavior.TrimEllipsis,
        };
        b.Pressed += a;
        return b;
    }

    static CheckBox Check(string s, bool on) => new() { Text = s, ButtonPressed = on, FocusMode = FocusModeEnum.None };

    static HBoxContainer Row(params Control[] items)
    {
        var r = new HBoxContainer();
        r.AddThemeConstantOverride("separation", 4);
        foreach (var c in items) r.AddChild(Grow(c));
        return r;
    }

    SpinBox Spin(int min, int max, int value, Action<int> set)
    {
        var s = new SpinBox { MinValue = min, MaxValue = max, Value = value, SelectAllOnFocus = true };
        s.ValueChanged += v => { Checkpoint(); set((int)v); Map.QueueRedraw(); Mini.QueueRedraw(); };
        return s;
    }

    void PositionFields(Control parent, int x, int y, Action<int, int> set)
    {
        XSpin = Spin(0, Level.WidthPx - 1, x, v => set(v, (int)YSpin.Value));
        YSpin = Spin(0, Level.HeightPx - 1, y, v => set((int)XSpin.Value, v));
        XSpin.Prefix = "X";
        YSpin.Prefix = "Y";
        Field(parent, "Position", Row(XSpin, YSpin));
    }

    // ---------- selection page ----------

    void RefreshProps()
    {
        if (Props == null) return;
        foreach (var c in Props.GetChildren()) c.QueueFree();
        XSpin = YSpin = null;
        var p = Props;

        switch (Pick)
        {
            case PickState.LeverPosition or PickState.LeverTile:
                SelectionTitle.Text = "HEBELZIEL";
                p.AddChild(Hint(Pick == PickState.LeverPosition
                    ? "Klicke in die Karte, um das Hebelziel zu platzieren."
                    : "Wähle unten das Zielteil aus (das Teil, das der Hebel dorthin setzt)."));
                p.AddChild(Btn("Abbrechen (Esc)", CancelPick));
                return;
            case PickState.Paste:
                SelectionTitle.Text = "EINFÜGEN";
                var clip = Clipboard;
                p.AddChild(Text(clip.HasTiles ? string.Format(Tr("Bereich {0}×{1} mit {2} Objekten"), clip.W, clip.H, clip.Objects.Count) : ObjectName(clip.Objects[0].Id), Neon.Cream));
                p.AddChild(Hint("Klicke in die Karte, um einzufügen. Umschalt+Klick fügt mehrmals ein."));
                p.AddChild(Btn("Abbrechen (Esc)", CancelPick));
                return;
        }

        if (Region is { } r)
        {
            SelectionTitle.Text = "BEREICH";
            var objs = Doc.Objects.Count(o => InRegion(r, o));
            p.AddChild(Text(string.Format(Tr("{0}×{1} Teile ab Spalte {2}, Zeile {3} · {4} Objekte"), r.Size.X, r.Size.Y, r.Position.X, r.Position.Y, objs), Neon.Cream));
            p.AddChild(Row(Btn("Kopieren", Copy, "Strg+C"), Btn("Ausschneiden", Cut, "Strg+X")));
            p.AddChild(Row(Btn("Leeren", ClearRegion, "Entf"), Btn(string.Format(Tr("Mit {0} füllen"), CurrentCode), () => FillRect(r, CurrentTile), "Den Bereich mit dem gewählten Teil füllen")));
            p.AddChild(Hint("Im Bereich ziehen verschiebt alles darin (Teile und Objekte) als Ganzes, mit Umschalt nur die Objekte."));
            p.AddChild(Btn("Auswahl aufheben (Esc)", () => SetRegion(null)));
            return;
        }

        if (Selected == PlayerSelection) { PlayerProps(p); return; }
        if (SelectedObject is { } obj) { ObjectProps(p, obj); return; }

        if (CurrentTool == Tool.Object)
        {
            SelectionTitle.Text = "OBJEKT SETZEN";
            ObjectPreview(p, CurrentObject);
            p.AddChild(Hint("Linksklick setzt, Umschalt+Linksklick setzt auf den Boden. Strg+Klick auf ein Objekt übernimmt seine Art, Rechtsklick öffnet sein Menü; mit der Auswahl (V) verschiebst du Objekte."));
            return;
        }
        if (CurrentTool == Tool.Select)
        {
            SelectionTitle.Text = "AUSWAHL";
            p.AddChild(Hint("Klicke ein Objekt an und ziehe es, oder ziehe einen Bereich auf, um ihn zu kopieren, auszuschneiden, zu leeren oder zu füllen. Pfeiltasten verschieben das gewählte Objekt (Umschalt: 8 Pixel)."));
            if (Clipboard != null) p.AddChild(Btn("Einfügen (Strg+V)", StartPaste));
            return;
        }

        SelectionTitle.Text = "KARTENTEIL";
        var tile = new HBoxContainer();
        tile.AddThemeConstantOverride("separation", 10);
        var preview = new Control { CustomMinimumSize = new Vector2(48, 48) };
        byte shown = CurrentTile;
        int shownPort = CurrentPort;
        preview.Draw += () =>
        {
            preview.DrawRect(new Rect2(0, 0, 48, 48), new Color(0, 0, 0, 0.35f));
            preview.DrawSetTransform(Vector2.Zero, 0, new Vector2(2, 2));
            MapCanvas.DrawTile(preview, shown, shownPort, 0, 0, Colors.White);
        };
        tile.AddChild(preview);
        tile.AddChild(Grow(Text(CurrentTileName, Neon.Cream)));
        p.AddChild(tile);
        if (Doc.CustomTiles.ContainsKey(CurrentTile))
        {
            // levels can bring their own version of a tile ([Tiles] in the file)
            p.AddChild(Hint("Dieses Level ändert das Aussehen des Teils."));
            p.AddChild(Btn("Original wiederherstellen", () => ResetTile(CurrentTile)));
        }
        if (CurrentTool == Tool.Rect)
        {
            var mode = new OptionButton { FocusMode = FocusModeEnum.None, FitToLongestItem = false, ClipText = true, TextOverrunBehavior = TextServer.OverrunBehavior.TrimEllipsis };
            mode.AddItem("gefüllt");
            mode.AddItem("nur Rahmen");
            mode.Selected = RectOutline ? 1 : 0;
            mode.ItemSelected += i => RectOutline = i == 1;
            Field(p, "Rechteck", mode);
        }
        p.AddChild(Hint(CurrentTool switch
        {
            Tool.Rect => "Ziehe ein Rechteck auf. Umschalt beim Ziehen wechselt zwischen gefüllt und Rahmen.",
            Tool.Fill => "Klick ersetzt alle zusammenhängenden gleichen Teile.",
            Tool.Eraser => "Klicken oder ziehen entfernt Teile.",
            _ => "Klicken oder ziehen setzt das Teil. Strg+Klick nimmt das Teil unter der Maus auf.",
        }));
    }

    void ObjectPreview(Control p, int id)
    {
        var row = new HBoxContainer();
        row.AddThemeConstantOverride("separation", 10);
        var preview = new Control { CustomMinimumSize = new Vector2(48, 48) };
        preview.Draw += () =>
        {
            preview.DrawRect(new Rect2(0, 0, 48, 48), new Color(0, 0, 0, 0.35f));
            preview.DrawSetTransform(Vector2.Zero, 0, new Vector2(2, 2));
            MapCanvas.DrawObject(preview, id, 12, 12, Colors.White, extra: null);
        };
        preview.TooltipText = ObjectHelp.Tooltip(id);
        row.AddChild(preview);
        var name = Grow(Text(ObjectName(id), Neon.Cream));
        name.TooltipText = preview.TooltipText;
        name.MouseFilter = MouseFilterEnum.Pass;
        row.AddChild(name);
        p.AddChild(row);
        if (ObjectHelp.Describe(id) is { Length: > 0 } what) p.AddChild(DescriptionBox(what));
    }

    // What the object does in the game, framed so it stands out from the settings below.
    static PanelContainer DescriptionBox(string text)
    {
        var box = new PanelContainer();
        box.AddThemeStyleboxOverride("panel", new StyleBoxFlat
        {
            BgColor = new Color(1, 1, 1, 0.05f),
            BorderColor = Neon.PanelLine,
            BorderWidthLeft = 3,
            CornerRadiusTopLeft = 4, CornerRadiusTopRight = 4, CornerRadiusBottomLeft = 4, CornerRadiusBottomRight = 4,
            ContentMarginLeft = 10, ContentMarginRight = 8, ContentMarginTop = 6, ContentMarginBottom = 6,
        });
        var l = new Label { Text = text, AutowrapMode = TextServer.AutowrapMode.WordSmart, CustomMinimumSize = new Vector2(100, 0) };
        l.AddThemeColorOverride("font_color", Neon.Cream);
        box.AddChild(l);
        return box;
    }

    void PlayerProps(Control p)
    {
        SelectionTitle.Text = "SPIELERSTART";
        ObjectPreview(p, Math.Clamp(Doc.PlayerId, 0, ObjectId.BlastPeter));
        PositionFields(p, Doc.PlayerX, Doc.PlayerY, (x, y) => { Doc.PlayerX = x; Doc.PlayerY = y; });
        var form = new OptionButton { FocusMode = FocusModeEnum.None, FitToLongestItem = false, ClipText = true, TextOverrunBehavior = TextServer.OverrunBehavior.TrimEllipsis };
        for (int i = 0; i <= ObjectId.BlastPeter; i++) form.AddItem(Tr(ObjectCatalog.Get(i).Name), i);
        form.Selected = Math.Clamp(Doc.PlayerId, 0, ObjectId.BlastPeter);
        form.ItemSelected += i => { Checkpoint(); Doc.PlayerId = (int)i; RefreshProps(); };
        Field(p, "Form", form);
        var dir = new OptionButton { FocusMode = FocusModeEnum.None, FitToLongestItem = false, ClipText = true, TextOverrunBehavior = TextServer.OverrunBehavior.TrimEllipsis };
        dir.AddItem("links", 0);
        dir.AddItem("rechts", 1);
        dir.Selected = Math.Clamp(Doc.PlayerDir, 0, 1);
        dir.ItemSelected += i => { Checkpoint(); Doc.PlayerDir = (int)i; };
        Field(p, "Blickrichtung", dir);
        Field(p, "Leben", Spin(1, 99, Doc.PlayerLife, v => Doc.PlayerLife = v));
        p.AddChild(Row(Btn("Auf den Boden", ToGround), Btn("Ab hier testen", () => PlayFrom(new Vector2I(Doc.PlayerX, Doc.PlayerY)))));
    }

    void ObjectProps(Control p, DocObject o)
    {
        SelectionTitle.Text = string.Format(Tr("OBJEKT {0}"), Selected);
        ObjectPreview(p, o.Id);
        PositionFields(p, o.X, o.Y, (x, y) => { o.X = x; o.Y = y; });
        p.AddChild(Row(Btn("Auf den Boden", ToGround), Btn("Duplizieren", Duplicate, "Strg+D"), Btn("Löschen", DeleteSelected, "Entf")));

        if (IsEnemy(o.Id))
        {
            var (jumps, special) = EnemyFlags(o);
            var cb1 = Check("Springt über Abgründe", jumps);
            var cb2 = Check("Benutzt Türen und Spezialteile", special);
            cb1.Toggled += on => SetEnemyFlags(o, on, cb2.ButtonPressed);
            cb2.Toggled += on => SetEnemyFlags(o, cb1.ButtonPressed, on);
            p.AddChild(cb1);
            p.AddChild(cb2);
        }
        else if (IsCollectible(o.Id))
        {
            var (falls, name) = CollectibleData(o);
            var cb = Check("Durch Schwerkraft beeinflusst", falls);
            p.AddChild(cb);
            LineEdit edit = null;
            if (IsNamed(o.Id))
            {
                edit = new LineEdit { Text = name, PlaceholderText = o.Id == ObjectId.Prisoner ? "Carolin" : "" };
                Field(p, o.Id == ObjectId.Prisoner ? "Name" : "Text", edit);
            }
            void Apply() => SetCollectibleData(o, cb.ButtonPressed, edit?.Text ?? "");
            cb.Toggled += _ => Apply();
            if (edit != null) { edit.TextSubmitted += _ => { Apply(); edit.ReleaseFocus(); }; edit.FocusExited += Apply; }
        }
        else if (IsLever(o.Id))
        {
            var lever = SelectedLever;
            if (lever.Script != null)
            {
                p.AddChild(Text("Skript", Neon.Muted));
                p.AddChild(ScriptPreview(lever.Script));
                p.AddChild(Row(Btn("Skript bearbeiten …", EditLeverScript), Btn("Ziele statt Skript", ClearLeverTargets, "Skript entfernen, stattdessen Teile tauschen")));
                return;
            }
            p.AddChild(Text(string.Format(Tr("Hebelziele ({0}/{1})"), lever.Targets.Count, LevelDoc.MaxLeverTargets), Neon.Muted));
            var list = new ItemList { CustomMinimumSize = new Vector2(0, Math.Clamp(lever.Targets.Count, 2, 6) * 26 + 8), SelectMode = ItemList.SelectModeEnum.Single };
            for (int i = 0; i < lever.Targets.Count; i++)
            {
                var t = lever.Targets[i];
                list.AddItem($"{i + 1}:  " + string.Format(Tr("Spalte {0}, Zeile {1}"), t.X, t.Y) + $"  »  #{t.Tile:X2}", TileIcon(t.Tile));
            }
            if (lever.Targets.Count > 0) list.Select(Math.Clamp(LeverTargetIndex, 0, lever.Targets.Count - 1));
            else list.AddItem("(keine – „+ Ziel“ legt eins an)");
            list.ItemSelected += i =>
            {
                if (i >= lever.Targets.Count) return;
                LeverTargetIndex = (int)i;
                ScrollTo(lever.Targets[(int)i].Y * Tile.Size - MapCanvas.H / 2f);
            };
            p.AddChild(list);
            var tileBtn = Btn("Teil ändern", () => StartLeverTarget(LeverTargetIndex), "Zielteil des gewählten Ziels ändern");
            var del = Btn("Entfernen", RemoveLeverTarget);
            tileBtn.Disabled = del.Disabled = lever.Targets.Count == 0;
            p.AddChild(Row(Btn("+ Ziel", () => StartLeverTarget(-1), "Neues Ziel: in die Karte klicken, dann das Teil wählen"), tileBtn, del));
            p.AddChild(Btn("Stattdessen Skript …", EditLeverScript));
        }
    }

    static Texture2D TileIcon(byte id) => new AtlasTexture { Atlas = Sprites.Tiles.Texture, Region = Sprites.Tiles.Region(id) };

    static Label ScriptPreview(string script)
    {
        var l = new Label { Text = script.Replace("\\", "\n"), AutowrapMode = TextServer.AutowrapMode.Arbitrary, CustomMinimumSize = new Vector2(100, 0) };
        l.AddThemeColorOverride("font_color", Neon.Cream);
        l.AddThemeFontSizeOverride("font_size", EditorTheme.SmallSize);
        var style = EditorTheme.Box(EditorTheme.Field, Neon.PanelLineDim, 1, 8, 6);
        l.AddThemeStyleboxOverride("normal", style);
        return l;
    }

    // ---------- level page ----------

    // Level settings ("Levelinformationen", author, lava score), applied as they are edited.
    void RefreshLevel()
    {
        if (LevelBox == null) return;
        float scroll = LevelScroll?.ScrollVertical ?? 0;
        foreach (var c in LevelBox.GetChildren()) c.QueueFree();
        var d = Doc;

        LineEdit TextField(string label, Func<string> get, Action<string> set, string placeholder)
        {
            var e = new LineEdit { Text = get(), PlaceholderText = placeholder, CustomMinimumSize = new Vector2(80, 0) };
            void Commit()
            {
                if (Doc != d || e.Text == get()) return;
                Checkpoint();
                set(e.Text);
                LevelChanged();
                UpdateFileLabel();
            }
            e.TextSubmitted += _ => { Commit(); e.ReleaseFocus(); };
            e.FocusExited += Commit;
            Field(LevelBox, label, e);
            return e;
        }
        void Number(string label, int min, int max, Func<int> get, Action<int> set, string suffix = "", string tip = "")
        {
            var s = new SpinBox { MinValue = min, MaxValue = max, Value = get(), Suffix = Tr(suffix), TooltipText = tip, SelectAllOnFocus = true };
            s.ValueChanged += v =>
            {
                if (Doc != d || (int)v == get()) return;
                Checkpoint();
                set((int)v);
                LevelChanged();
            };
            Field(LevelBox, label, s).TooltipText = tip;
        }
        void Choice(string label, string[] items, Func<int> get, Action<int> set)
        {
            var o = new OptionButton { FocusMode = FocusModeEnum.None, FitToLongestItem = false, ClipText = true, TextOverrunBehavior = TextServer.OverrunBehavior.TrimEllipsis };
            foreach (var it in items) o.AddItem(it);
            o.Selected = Math.Clamp(get(), 0, items.Length - 1);
            o.ItemSelected += i => { Checkpoint(); set((int)i); LevelChanged(); };
            Field(LevelBox, label, o);
        }

        LevelBox.AddChild(Section(new Label { Text = "INFORMATIONEN" }));
        TitleEdit = TextField("Name", () => d.Title, v => d.Title = v, "Kartenname");
        TextField("Schwierigkeit", () => d.Skill, v => d.Skill = v, "z. B. Sehr einfach");
        TextField("Beschreibung", () => d.Desc, v => d.Desc = v, "Kurze Kartenbeschreibung");
        AuthorEdit = TextField("Autor", () => d.Author, v => d.Author = v, "Anonym, email@adresse");

        LevelBox.AddChild(Section(new Label { Text = "ZIEL" }));
        Choice("Himmel", SkyNames.Select(n => Tr(n)).ToArray(), () => d.Sky, v => d.Sky = v);
        Choice("Wetter", ["Kein", "Regen", "Schnee", "Blätter"], () => d.Weather, v => d.Weather = v);
        Number("Sterne-Ziel", 0, 9999, () => d.StarsGoal, v => d.StarsGoal = v, "", "So viele Sterne braucht man an der Leveldecke.");
        Number("Leveldecke", 0, Level.Rows - 1, () => d.LevelTop, v => d.LevelTop = v, " Zeile", "Ziel des Levels (gelbe Linie, auch in der Karte ziehbar)");

        LevelBox.AddChild(Section(new Label { Text = "LAVA" }));
        Choice("Anstieg", ["jedes x. Bild 1 Pixel", "jedes Bild x Pixel"], () => d.LavaMode, v => d.LavaMode = v);
        Number("x =", 0, 999, () => d.LavaSpeed, v => d.LavaSpeed = v);
        Number("Start", 0, Level.Rows + 2000, () => d.LavaPos, v => d.LavaPos = v, " Zeile",
            "Startzeile der Lava (rote Linie, auch in der Karte ziehbar). Über 1024 startet sie unterhalb der Karte: schnelle Lava mit Vorsprung.");
        var score = Check("Punkte auf Lava geben", d.LavaScore == 1);
        score.TooltipText = "Abstand zur Lava gibt Punkte.";
        score.Toggled += on => { if (Doc != d) return; Checkpoint(); d.LavaScore = on ? 1 : 0; };
        Field(LevelBox, "", score);

        LevelBox.AddChild(Section(new Label { Text = "SPIEL" }));
        Number("Spieltempo", 5, 1000, () => d.TickMs, v => d.TickMs = v, " ms", "Länge eines Spielbilds; das Original hat 45 ms (22 Bilder pro Sekunde).");
        StatsLabel = Hint("");
        LevelBox.AddChild(StatsLabel);
        UpdateStats();
        if (LevelScroll != null) CallDeferred(nameof(RestoreLevelScroll), scroll);
    }

    void RestoreLevelScroll(float v) { if (LevelScroll != null) LevelScroll.ScrollVertical = (int)v; }

    void LevelChanged()
    {
        Map.QueueRedraw();
        Mini.QueueRedraw();
        UpdateStats();
    }

    void UpdateStats()
    {
        if (StatsLabel == null || !IsInstanceValid(StatsLabel)) return;
        var (all, stuck, stars) = Doc.Stats();
        StatsLabel.Text = string.Format(Tr("{0} Objekte, davon stecken {1} fest und {2} sind Sterne."), all, stuck, stars);
    }

    void FocusField(LineEdit e)
    {
        if (e == null || !IsInstanceValid(e)) return;
        e.GrabFocus();
        e.SelectAll();
        LevelScroll.EnsureControlVisible(e);
    }

    // ---------- scripts page ----------

    void RefreshScripts()
    {
        if (Timers == null) return;
        for (int i = 0; i < LevelDoc.TimerCount; i++)
        {
            var b = (Button)Timers.GetChild(i);
            var s = Doc.TimerScripts[i];
            int lines = s.Length == 0 ? 0 : s.Split('\\').Length;
            b.Text = $"Timer {(i < 10 ? i.ToString() : "X")}   " + (s.Length == 0 ? Tr("leer") : string.Format(Tr(lines == 1 ? "{0} Zeile" : "{0} Zeilen"), lines) + $": {s.Split('\\')[0]}");
            b.TooltipText = s.Length == 0 ? "leer – Klick legt ein Skript an" : s.Replace("\\", "\n");
            b.AddThemeColorOverride("font_color", s.Length == 0 ? Neon.Muted : Neon.Text);
        }
        foreach (var c in RowScriptList.GetChildren()) c.QueueFree();
        int count = 0;
        for (int row = 0; row < Level.Rows; row++)
        {
            var s = Doc.RowScripts[row];
            if (s.Length == 0) continue;
            count++;
            int r = row;
            var b = ToolButton(string.Format(Tr("Zeile {0}"), row) + $":  {s.Split('\\')[0]}", s.Replace("\\", "\n"), () =>
            {
                ScrollTo(r * Tile.Size - MapCanvas.H / 2f);
                EditRowScript(r);
            });
            b.Alignment = HorizontalAlignment.Left;
            b.ClipText = true;
            RowScriptList.AddChild(b);
        }
        if (count == 0) RowScriptList.AddChild(Hint("Noch keine Zeilenskripte."));
    }
}
