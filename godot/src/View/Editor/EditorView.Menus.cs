using System;
using System.Collections.Generic;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Builds a PopupMenu whose items run actions (and frees it when it closes).
/// </summary>
internal sealed class MenuBuilder
{
    public PopupMenu Menu { get; } = new();
    Dictionary<long, Action> Actions { get; } = [];
    int Next { get; set; }
    static bool IsOpen { get; set; }
    static ulong ClosedFrame { get; set; } = ulong.MaxValue;

    /// <summary>
    /// True while a menu is open or in the very frame it closed: the click that closes a menu by clicking
    /// outside of it reaches the map in that same frame and must not also paint or place something.
    /// The next click is handled normally.
    /// </summary>
    public static bool SwallowClick => IsOpen || Engine.GetProcessFrames() == ClosedFrame;

    public MenuBuilder(Theme theme)
    {
        Menu.Theme = theme;
        Menu.IdPressed += id => { if (Actions.TryGetValue(id, out var a)) a(); };
    }

    int Add(Action a)
    {
        Actions[Next] = a;
        return Next++;
    }

    public void Header(string text) => Menu.AddSeparator(text);
    public void Separator() => Menu.AddSeparator();

    /// <summary>
    /// A picture between the items (a separator with an icon, so it is neither dimmed nor clickable).
    /// </summary>
    public void Picture(Texture2D picture)
    {
        Menu.AddSeparator();
        Menu.SetItemIcon(Menu.ItemCount - 1, picture);
    }

    public void Item(string text, Action a, Key accel = Key.None, bool disabled = false)
    {
        int id = Add(a);
        Menu.AddItem(text, id, accel);
        Menu.SetItemDisabled(Menu.GetItemIndex(id), disabled);
    }

    public void Check(string text, bool on, Action<bool> set)
    {
        int id = Add(() => set(!on));
        Menu.AddCheckItem(text, id);
        Menu.SetItemChecked(Menu.GetItemIndex(id), on);
    }

    public void Radio(string text, bool on, Action a)
    {
        int id = Add(a);
        Menu.AddRadioCheckItem(text, id);
        Menu.SetItemChecked(Menu.GetItemIndex(id), on);
    }

    public MenuBuilder Sub(string text, Theme theme)
    {
        var sub = new MenuBuilder(theme);
        Menu.AddSubmenuNodeItem(text, sub.Menu);
        return sub;
    }

    /// <summary>
    /// Opens the menu at the mouse; it frees itself when closed.
    /// </summary>
    public void PopupAtMouse(Node parent) => PopupAt(parent, (Vector2I)parent.GetViewport().GetMousePosition());

    /// <summary>
    /// Opens the menu below a button.
    /// </summary>
    public void PopupBelow(Control button)
    {
        var r = button.GetGlobalRect();
        PopupAt(button, (Vector2I)(r.Position + new Vector2(0, r.Size.Y + 2)));
    }

    /// <summary>
    /// Opens the menu in the center of the window.
    /// </summary>
    public void PopupCentered(Node parent) => Open(parent, () => Menu.PopupCentered());

    void PopupAt(Node parent, Vector2I pos) => Open(parent, () => Menu.Popup(new Rect2I(pos, Vector2I.Zero)));

    void Open(Node parent, Action show)
    {
        parent.AddChild(Menu);
        IsOpen = true;
        Menu.PopupHide += () =>
        {
            IsOpen = false;
            ClosedFrame = Engine.GetProcessFrames();
            Menu.CallDeferred(Node.MethodName.QueueFree);
        };
        show();
    }
}

/// <summary>
/// Context menus of the map (objects, the player start, empty tiles) and the palette.
/// </summary>
internal sealed partial class EditorView
{
    static Key Ctrl(Key k) => k | (Key)KeyModifierMask.MaskCtrl;

    // The "Menü" button: file actions, help and the way back to the main menu.
    void MainMenu(Button button)
    {
        if (OpenDialogs > 0) return;
        var m = new MenuBuilder(UiTheme);
        m.Header("Level");
        m.Item("Neu", () => FileAction(FileItem.New), Ctrl(Key.N));
        m.Item("Laden …", () => FileAction(FileItem.Open), Ctrl(Key.O));
        m.Item("Speichern", () => FileAction(FileItem.Save), Ctrl(Key.S));
        m.Item("Speichern als …", () => FileAction(FileItem.SaveAs), Ctrl(Key.S) | (Key)KeyModifierMask.MaskShift);
        m.Header("Datei");
        m.Item(Paths.IsWeb ? "Import (hochladen) …" : "Import …", () => FileAction(FileItem.Import));
        m.Item(Paths.IsWeb ? "Export (herunterladen)" : "Export …", () => FileAction(FileItem.Export));
        m.Separator();
        m.Item("Hilfe", ShowHelp, Key.F1);
        m.Item("Zurück zum Hauptmenü", () => FileAction(FileItem.Back), Ctrl(Key.Q));
        m.PopupBelow(button);
    }

    /// <summary>
    /// Right click on the map: the menu of the object under the mouse, or of the tile.
    /// </summary>
    public void MapContextMenu(Vector2I world)
    {
        if (OpenDialogs > 0) return;
        int hit = ObjectAt(world);
        if (hit != NoSelection)
        {
            Select(hit);
            if (hit == PlayerSelection) PlayerMenu();
            else ObjectMenu(Doc.Objects[hit]);
            return;
        }
        TileMenu(world);
    }

    void ObjectMenu(DocObject o)
    {
        var m = new MenuBuilder(UiTheme);
        m.Header($"{Tr(ObjectCatalog.Get(o.Id).Name)}  #{o.Id:X2}");
        m.Item("Eigenschaften …", () => ShowTab(TabSelection));
        m.Item("Auf den Boden setzen", ToGround);
        m.Item("Im Teil zentrieren", SnapSelected);
        m.Item("Duplizieren", Duplicate, Ctrl(Key.D));
        m.Item("Kopieren", Copy, Ctrl(Key.C));
        m.Item("Ausschneiden", Cut, Ctrl(Key.X));
        m.Item("Löschen", DeleteSelected, Key.Delete);

        if (IsEnemy(o.Id))
        {
            var (jumps, special) = EnemyFlags(o);
            m.Header("Verhalten");
            m.Check("Springt über Abgründe", jumps, on => SetEnemyFlags(o, on, special));
            m.Check("Benutzt Türen und Spezialteile", special, on => SetEnemyFlags(o, jumps, on));
        }
        else if (IsCollectible(o.Id))
        {
            var (falls, name) = CollectibleData(o);
            m.Header("Einsammelbar");
            m.Check("Durch Schwerkraft beeinflusst", falls, on => SetCollectibleData(o, on, name));
            if (IsNamed(o.Id))
                m.Item(o.Id == ObjectId.Prisoner ? string.Format(Tr("Name ändern … ({0})"), name.Length > 0 ? name : "Carolin") : Tr("Text ändern …"), () => AskName(o));
        }
        else if (IsLever(o.Id))
        {
            var lever = LeverData.Parse(o.Extra);
            m.Header(lever.Script != null ? Tr("Hebel (Skript)") : string.Format(Tr("Hebel ({0}/{1} Ziele)"), lever.Targets.Count, LevelDoc.MaxLeverTargets));
            if (lever.Script == null)
                m.Item("+ Ziel hinzufügen …", () => StartLeverTarget(-1), disabled: lever.Targets.Count >= LevelDoc.MaxLeverTargets);
            m.Item(lever.Script != null ? "Skript bearbeiten …" : "Stattdessen Skript …", EditLeverScript);
            if (lever.Script != null || lever.Targets.Count > 0)
                m.Item(lever.Script != null ? "Skript entfernen" : "Alle Ziele entfernen", ClearLeverTargets);
        }

        m.Separator();
        m.Item("Ab hier testen", () => PlayFrom(new Vector2I(o.X, o.Y)));
        m.PopupAtMouse(this);
    }

    void PlayerMenu()
    {
        var m = new MenuBuilder(UiTheme);
        m.Header("Spielerstart");
        m.Item("Eigenschaften …", () => ShowTab(TabSelection));
        m.Item("Auf den Boden setzen", ToGround);
        m.Item("Im Teil zentrieren", SnapSelected);
        var form = m.Sub("Form", UiTheme);
        for (int i = 0; i <= ObjectId.BlastPeter; i++)
        {
            int id = i;
            form.Radio(Tr(ObjectCatalog.Get(i).Name), Doc.PlayerId == i, () => { Checkpoint(); Doc.PlayerId = id; RefreshProps(); });
        }
        var dir = m.Sub("Blickrichtung", UiTheme);
        dir.Radio("links", Doc.PlayerDir == 0, () => { Checkpoint(); Doc.PlayerDir = 0; RefreshProps(); });
        dir.Radio("rechts", Doc.PlayerDir == 1, () => { Checkpoint(); Doc.PlayerDir = 1; RefreshProps(); });
        m.Separator();
        m.Item("Ab hier testen", () => PlayFrom(new Vector2I(Doc.PlayerX, Doc.PlayerY)));
        m.PopupAtMouse(this);
    }

    void TileMenu(Vector2I world)
    {
        int cx = world.X / Tile.Size, cy = world.Y / Tile.Size;
        byte tile = Doc[cx, cy];
        var m = new MenuBuilder(UiTheme);
        m.Header(string.Format(Tr("Zeile {0}, Spalte {1}"), cy, cx) + $"  ·  {CellCode(cx, cy)}");
        TilePicture(m, tile, Doc.PortTile(cx, cy));
        m.Item(string.Format(Tr("Teil {0} aufnehmen"), CellCode(cx, cy)), () => PickCell(new Vector2I(cx, cy)));
        m.Item("Zusammenhängende Teile füllen", () => FloodFill(new Vector2I(cx, cy), CurrentTile));
        m.Item(string.Format(Tr(Doc.RowScripts[cy].Length > 0 ? "Zeilenskript (Zeile {0}) bearbeiten …" : "Zeilenskript (Zeile {0}) anlegen …"), cy), () => EditRowScript(cy));
        if (Clipboard != null) m.Item("Hier einfügen", () => PasteAt(world, false), Ctrl(Key.V));
        if (Region is { } r && r.HasPoint(new Vector2I(cx, cy)))
        {
            m.Header("Bereich");
            m.Item("Kopieren", Copy, Ctrl(Key.C));
            m.Item("Ausschneiden", Cut, Ctrl(Key.X));
            m.Item("Leeren", ClearRegion, Key.Delete);
            m.Item(string.Format(Tr("Mit {0} füllen"), CurrentCode), () => FillRect(r, CurrentTile));
        }
        m.Header("Level");
        m.Item("Leveldecke hierher", () => SetCeiling(cy));
        m.Item("Lava-Start hierher", () => SetLavaStart(cy));
        m.Item("Spielerstart hierher", () =>
        {
            Checkpoint();
            Doc.PlayerX = world.X;
            Doc.PlayerY = Doc.GroundY(Doc.PlayerId, world.X, world.Y);
            Select(PlayerSelection);
        });
        m.Separator();
        m.Item("Ab hier testen", () => PlayFrom(world), Key.F9 | (Key)KeyModifierMask.MaskShift);
        m.PopupAtMouse(this);
    }

    /// <summary>
    /// Right click on a tile in the palette.
    /// </summary>
    public void PaletteTileMenu(byte id)
    {
        if (OpenDialogs > 0 || Pick != PickState.None) return;
        var m = new MenuBuilder(UiTheme);
        m.Header(TileName(id));
        TilePicture(m, id, 0);
        m.Item("Auswählen", () => PaletteTile(id));
        if (Doc.CustomTiles.ContainsKey(id)) m.Item("Auf Original zurücksetzen", () => ResetTile(id));
        m.PopupCentered(this);
    }

    /// <summary>
    /// Right click on a port tile in the palette.
    /// </summary>
    public void PalettePortMenu(int code)
    {
        if (OpenDialogs > 0 || Pick != PickState.None) return;
        var m = new MenuBuilder(UiTheme);
        m.Header(PortTileName(code));
        TilePicture(m, PortTiles.Get(code).Base, code);
        m.Item("Auswählen", () => PalettePort(code));
        m.PopupCentered(this);
    }

    // The tile in large on top of its menu (nothing for the empty tile).
    static void TilePicture(MenuBuilder m, byte tile, int port)
    {
        if (port == 0 && tile == Tile.Empty) return;
        const int Scale = 8;
        var img = Sprites.TilesImage.GetRegion((Rect2I)Sprites.Tiles.Region(port != 0 ? PortTiles.Pattern(port) : tile));
        img.Resize(Tile.Size * Scale, Tile.Size * Scale, Image.Interpolation.Nearest);
        m.Picture(ImageTexture.CreateFromImage(img));
    }
}
