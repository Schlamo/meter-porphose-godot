using System;
using System.Collections.Generic;
using System.Linq;
using System.Text.Json;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Menu state machine of PeterM.exe (main.c FUN_00470xxx keys, FUN_004711dc drawing):
/// 0 title, 1 main menu, 5/6 options pages, 10 level list, 200–207 help, 220 credits; the game itself is a GameView child.
/// </summary>
public partial class App : Node2D
{
    const int Title = 0, Main = 1, Options1 = 5, Options2 = 6, Levels = 10, Help = 200, Credits = 220;

    int _state = Title;
    int _menuSel, _optSel, _levelSel, _levelTop;
    List<LevelInfo> _levels = new();
    Dictionary<int, JsonElement[]> _screens;
    GameView _game;
    AddLayer _add;
    string _shot;

    public override void _Ready()
    {
        ObjDefs.Load(Ini.FromBytes(FileAccess.GetFileAsBytes("res://data/objects.ini")));
        Art.Load();
        Settings.Load();
        Audio.Init(this);
        _add = new AddLayer { ZIndex = 1 };
        AddChild(_add);

        var doc = JsonDocument.Parse(FileAccess.GetFileAsString("res://assets/orig/screens.json"));
        _screens = new();
        foreach (var p in doc.RootElement.EnumerateObject())
            _screens[int.Parse(p.Name)] = p.Value.EnumerateArray().ToArray();

        string level = null; Autoplay play = null;
        foreach (var a in OS.GetCmdlineUserArgs())
        {
            if (a.StartsWith("--level=")) level = a["--level=".Length..];
            if (a.StartsWith("--shot=")) _shot = a["--shot=".Length..];
            if (a.StartsWith("--play=")) play = Autoplay.Parse(a["--play=".Length..]);
            if (a.StartsWith("--menu=")) _state = int.Parse(a["--menu=".Length..]);
        }
        if (_state == Levels) ScanLevels();
        if (level != null || play != null)
            StartLevel(level ?? "res://levels/demo.pml", play);
        else if (_shot != null)
            ShotSoon();
        UpdateMusic();
    }

    async void ShotSoon()
    {
        for (int i = 0; i < 3; i++) await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        GetViewport().GetTexture().GetImage().SavePng(_shot);
        GetTree().Quit();
    }

    public override void _ExitTree() => Audio.Shutdown();

    void ScanLevels()
    {
        var root = Paths.GameDir;
        _levels = LevelInfo.Scan(new[] { System.IO.Path.Combine(root, "levels"), System.IO.Path.GetFullPath(System.IO.Path.Combine(root, "..", "Peter Morphose")) });
        _levelSel = Math.Clamp(_levelSel, 0, Math.Max(0, _levels.Count - 1));
    }

    void StartLevel(string path, Autoplay play = null)
    {
        _game = new GameView { LevelPath = path, LevelFile = System.IO.Path.GetFileName(path), Autoplay = play, ShotPath = _shot };
        _game.Exited += () => CallDeferred(nameof(EndLevel));
        AddChild(_game);
        _add.Clear();
        UpdateMusic();
        QueueRedraw();
    }

    void EndLevel()
    {
        _game?.QueueFree();
        _game = null;
        _state = Levels;
        ScanLevels();
        UpdateMusic();
        QueueRedraw();
    }

    void UpdateMusic() => Audio.Music(_game != null ? "Ritter.mid" : "Menu.mid");

    public override void _Process(double delta) => Audio.Update(delta);

    // ---------- input (main.c FUN_00470xxx) ----------

    public override void _UnhandledInput(InputEvent e)
    {
        if (_game != null) return;
        if (e is InputEventMouse m) { Mouse(m); return; }
        if (e is not InputEventKey { Pressed: true } k) return;
        var key = k.Keycode;
        bool fresh = !k.Echo;
        bool prev = key is Key.Left or Key.Up, next = key is Key.Right or Key.Down;
        bool ok = key is Key.Enter or Key.KpEnter or Key.Space;

        if (key == Key.Escape && fresh) { Back(); return; }

        switch (_state)
        {
            case Title:
                if (fresh) { _state = Main; Audio.Play("Woosh"); }
                break;
            case Main:
                if (ok && fresh) ActivateMain();
                else if (prev && _menuSel > 0) _menuSel--;
                else if (next && _menuSel < 4) _menuSel++;
                break;
            case Options1 or Options2:
                if (key == Key.Up && _optSel > 0) _optSel--;
                else if (key == Key.Down && _optSel < 4) _optSel++;
                else if (key is Key.Left or Key.Right) ChangeOption(key == Key.Right ? 1 : -1);
                break;
            case Levels:
                if (ok && fresh) { StartSelected(); return; }
                if (prev) MoveLevel(-1);
                else if (next) MoveLevel(1);
                break;
            default:
                if (IsHelp)
                {
                    if (prev && _state > Help) _state--;
                    else if (next && _state < Help + 7) _state++;
                }
                break;
        }
        QueueRedraw();
    }

    bool IsHelp => _state >= Help && _state < Help + 8;

    void Back()
    {
        if (_state is Levels or Credits || IsHelp) { Audio.Play("Wooshback"); _state = Main; }
        else if (_state is Options1 or Options2) { Audio.Play("Wooshback"); _state = Main; Settings.Save(); UpdateMusic(); }
        QueueRedraw();
    }

    void ActivateMain()
    {
        switch (_menuSel)
        {
            case 0: _state = Levels; ScanLevels(); Audio.Play("Woosh"); break;
            case 1: _state = Help; Audio.Play("Woosh"); break;
            case 2: _state = Options1; _optSel = 0; Audio.Play("Woosh"); break;
            case 3: _state = Credits; Audio.Play("Woosh"); break;
            case 4: Audio.Play("Wooshback"); GetTree().CreateTimer(0.4).Timeout += () => GetTree().Quit(); break;
        }
    }

    /// <summary>Left/right on the selected option row (dir −1 / +1), as in the original's key handler.</summary>
    void ChangeOption(int dir)
    {
        int v = dir > 0 ? 1 : 0;
        if (_state == Options1)
            switch (_optSel)
            {
                case 0: Settings.Music = v; break;
                case 1: Settings.Blood = v; break;
                case 2: Settings.ShowStatus = v; break;
                case 3: Settings.IHateFuchsia = v; break;
                case 4: if (v == 1) _state = Options2; break;
            }
        else
            switch (_optSel)
            {
                case 0: Settings.Quality = Math.Clamp(Settings.Quality + dir, 0, 2); break;
                case 1: if (dir < 0 ? Settings.Effects > 4 : Settings.Effects < 0xf6) Settings.Effects += 5 * dir; break;
                case 2: Settings.OldJumping = 1 - v; break;
                case 3: Settings.ShowTexts = v; break;
                case 4: if (v == 0) _state = Options1; break;
            }
    }

    void MoveLevel(int d)
    {
        int s = Math.Clamp(_levelSel + d, 0, Math.Max(0, _levels.Count - 1));
        _levelSel = s;
        if (_levelSel < _levelTop) _levelTop = _levelSel;
        if (_levelSel > _levelTop + 3) _levelTop = _levelSel - 3;
    }

    void StartSelected()
    {
        if (_levels.Count == 0) return;
        Audio.Play("Woosh");
        StartLevel(_levels[_levelSel].Path);
    }

    // ---------- mouse (not in the original, which hides the cursor) ----------

    static readonly int[] MainYs = { 0x14, 0x5a, 0xa0, 0xe6, 300 };
    static readonly int[] Opt1Ys = { 0x3c, 0x78, 200, 0x104 }, Opt2Ys = { 0x3c, 0x8c, 200, 0x118 };

    int MainAt(Vector2 p)
    {
        for (int i = 0; i < 5; i++)
            if (new Rect2(0x78, MainYs[i], Art.Buttons.W, Art.Buttons.H).HasPoint(p)) return i;
        return -1;
    }

    /// <summary>Option row under the mouse: 0–3 the settings, 4 = page switch line, −1 nothing.</summary>
    int OptionAt(Vector2 p)
    {
        var ys = _state == Options1 ? Opt1Ys : Opt2Ys;
        for (int i = 0; i < 4; i++) if (p.Y >= ys[i] && p.Y < ys[i] + 0x28) return i;
        return p.Y >= 0x154 && p.Y < 0x164 && p.X >= 0xdc && p.X < 0x1a4 ? 4 : -1;
    }

    int LevelAt(Vector2 p)
    {
        if (p.X >= 0x277 || p.Y >= 400) return -1;
        int i = _levelTop + (int)(p.Y / 100);
        return i < _levels.Count ? i : -1;
    }

    void Mouse(InputEventMouse e)
    {
        var p = GetLocalMousePosition();
        if (e is InputEventMouseMotion)
        {
            switch (_state)
            {
                case Main: { int i = MainAt(p); if (i >= 0) _menuSel = i; break; }
                case Options1 or Options2: { int i = OptionAt(p); if (i >= 0) _optSel = i; break; }
                case Levels:
                    if (p.X >= 0x278 && p.Y < 400 && e.ButtonMask.HasFlag(MouseButtonMask.Left)) ScrollBarTo(p.Y);
                    else { int i = LevelAt(p); if (i >= 0) _levelSel = i; }
                    break;
            }
            QueueRedraw();
            return;
        }
        if (e is not InputEventMouseButton { Pressed: true } b) return;
        bool wheelUp = b.ButtonIndex == MouseButton.WheelUp, wheelDown = b.ButtonIndex == MouseButton.WheelDown;
        bool left = b.ButtonIndex == MouseButton.Left, right = b.ButtonIndex == MouseButton.Right;

        switch (_state)
        {
            case Title:
                if (left || right) { _state = Main; Audio.Play("Woosh"); }
                break;
            case Main:
                if (left && MainAt(p) is var i and >= 0) { _menuSel = i; ActivateMain(); }
                else if (wheelUp && _menuSel > 0) _menuSel--;
                else if (wheelDown && _menuSel < 4) _menuSel++;
                break;
            case Options1 or Options2:
            {
                int row = OptionAt(p);
                if (right && row < 0) { Back(); return; }
                if (row < 0) break;
                _optSel = row;
                if (row == 4)
                {
                    if (left) _state = p.X < 0x140 ? Options1 : Options2;
                }
                else if (left || right || wheelUp || wheelDown)
                {
                    // On/off rows toggle on click; quality wraps; effects: left/wheel up = more, right/wheel down = less.
                    bool toggle = _state == Options1 || row >= 2;
                    int dir = wheelUp || left ? 1 : -1;
                    if (toggle && (left || right)) dir = IsOn(row) ? -1 : 1;
                    else if (_state == Options2 && row == 0 && left && Settings.Quality == 2) Settings.Quality = -1;
                    ChangeOption(dir);
                }
                break;
            }
            case Levels:
                if (right) { Back(); return; }
                if (wheelUp) MoveLevel(-1);
                else if (wheelDown) MoveLevel(1);
                else if (left && p.X >= 0x278 && p.Y < 400) ScrollBarTo(p.Y);
                else if (left && LevelAt(p) is var li and >= 0) { _levelSel = li; StartSelected(); return; }
                break;
            default:
                if (IsHelp)
                {
                    if ((left || wheelDown) && _state < Help + 7) _state++;
                    else if (left) Back();
                    else if (wheelUp && _state > Help) _state--;
                    else if (right) Back();
                }
                else if (left || right) Back(); // credits
                return;
        }
        QueueRedraw();
    }

    bool IsOn(int row) => _state == Options1
        ? row switch { 0 => Settings.Music, 1 => Settings.Blood, 2 => Settings.ShowStatus, _ => Settings.IHateFuchsia } != 0
        : row == 2 ? Settings.OldJumping == 0 : Settings.ShowTexts != 0;

    void ScrollBarTo(float y)
    {
        if (_levels.Count == 0) return;
        MoveLevel((int)Math.Round(Math.Clamp(y / 400f, 0, 1) * (_levels.Count - 1)) - _levelSel);
    }

    // ---------- drawing (FUN_004711dc) ----------

    static readonly Color Hilite = Color.Color8(0x96, 0x48, 0x00); // FillRectAdd $004896

    public override void _Draw()
    {
        if (_game != null) return;
        _add.Clear();
        switch (_state)
        {
            case Title:
                Art.Blit(this, Art.Title, 0, 0, 0);
                Art.Text(this, "Version: 1.01.     http://www.petermorphose.de/", 0x6d, 0x1b8);
                break;
            case Main:
                Art.Blit(this, Art.TitleDark, 0, 0, 0);
                int[] ys = { 0x14, 0x5a, 0xa0, 0xe6, 300 };
                for (int i = 0; i < 5; i++) Art.Blit(this, Art.Buttons, i * 2 + (_menuSel == i ? 1 : 0), 0x78, ys[i]);
                Art.Text(this, "Wähle mit den Pfeiltasten aus, was du tun willst und drücke Enter.", 0x17, 0x1b3);
                break;
            case Options1: DrawOptions1(); break;
            case Options2: DrawOptions2(); break;
            case Levels: DrawLevels(); break;
            default:
                if (_screens.TryGetValue(_state, out var ops)) DrawScreen(ops);
                break;
        }
    }

    void Hi(float x, float y, float w, float h = 16) => _add.Add(new Rect2(x, y, w, h), Hilite);

    static string OnOff(int v) => v != 0 ? "<ein>" : "<aus>";

    void DrawOptions1()
    {
        Art.Blit(this, Art.TitleDark, 0, 0, 0);
        Art.Text(this, "Optionsmenü (Seite 1)", 0x14, 0x14);
        Art.Text(this, "Musik", 0x14, 0x3c); Art.Text(this, OnOff(Settings.Music), 0x23f, 0x3c);
        Art.Text(this, "Schaltet die Musik ein oder aus. (Benötigt Peter-Neustart.)", 0x14, 0x50);
        if (_optSel == 0) Hi(0, 0x3c, 640);
        Art.Text(this, "Blut und Schreie", 0x14, 0x78); Art.Text(this, OnOff(Settings.Blood), 0x23f, 0x78);
        Art.Text(this, "Schaltet Blut an und aus. Viele finden, dass es nicht zum Spiel", 0x14, 0x8c);
        Art.Text(this, "passt. Aber manche können ja gar nicht ohne leben...", 0x14, 0xa0);
        if (_optSel == 1) Hi(0, 0x78, 640);
        Art.Text(this, "Positionsanzeige im Spiel", 0x14, 200); Art.Text(this, OnOff(Settings.ShowStatus), 0x23f, 200);
        Art.Text(this, "Blendet im Spiel links eine Leiste zur besseren Orientierung ein.", 0x14, 0xdc);
        if (_optSel == 2) Hi(0, 200, 640);
        Art.Text(this, "Behebung des Rosa-Ränder-Problems", 0x14, 0x104); Art.Text(this, OnOff(Settings.IHateFuchsia), 0x23f, 0x104);
        Art.Text(this, "Einschalten, wenn Grafiken in Hilfe oder Editor rosa Ränder haben.", 0x14, 0x118);
        if (_optSel == 3) Hi(0, 0x104, 640);
        Art.Text(this, "Seite 1      Seite 2", 0xe6, 0x154);
        if (_optSel == 4) Hi(0xdc, 0x154, 0x53);
        OptionsFooter();
    }

    void DrawOptions2()
    {
        Art.Blit(this, Art.TitleDark, 0, 0, 0);
        Art.Text(this, "Optionsmenü (Seite 2)", 0x14, 0x14);
        Art.Text(this, "Grafikqualität", 0x14, 0x3c);
        Art.Text(this, Settings.Quality switch { 0 => "<schlecht>", 1 => "<standard>", _ => "<sehr gut>" }, 0x212, 0x3c);
        Art.Text(this, "Ändert die Grafikqualität. Bei 'schlecht' fehlen ein paar Effekte,", 0x14, 0x50);
        Art.Text(this, "bei 'sehr gut' kommen ein paar neue (übertriebene) hinzu.", 0x14, 100);
        if (_optSel == 0) Hi(0, 0x3c, 640);
        Art.Text(this, "Effekte", 0x14, 0x8c);
        var eff = "<" + Settings.Effects + "%>";
        Art.Text(this, eff, 0x26c - eff.Length * 9, 0x8c);
        Art.Text(this, "Gibt an, wieviel Prozent der Standardeffekte erzeugt werden.", 0x14, 0xa0);
        if (_optSel == 1) Hi(0, 0x8c, 640);
        Art.Text(this, "Sprungsystem", 0x14, 200); Art.Text(this, Settings.OldJumping == 1 ? "<alt>" : "<neu>", 0x23f, 200);
        Art.Text(this, "Wer Probleme mit der alten Sprungsteuerung hat, kann versuchen, ob", 0x14, 0xdc);
        Art.Text(this, "er mit der neuen besser spielen kann.", 0x14, 0xf0);
        if (_optSel == 2) Hi(0, 200, 640);
        Art.Text(this, "Texte", 0x14, 0x118); Art.Text(this, OnOff(Settings.ShowTexts), 0x23f, 0x118);
        Art.Text(this, "Schaltet Texte bei eingesammelten Objekten ein oder aus.", 0x14, 300);
        if (_optSel == 3) Hi(0, 0x118, 640);
        Art.Text(this, "Seite 1      Seite 2", 0xe6, 0x154);
        if (_optSel == 4) Hi(0x151, 0x154, 0x53);
        OptionsFooter();
    }

    void OptionsFooter()
    {
        Art.Text(this, "Wähle mit den Pfeiltasten \"oben\" und \"unten\" aus, was du ändern willst", 3, 0x1a8);
        Art.Text(this, "und ändere den Wert mit \"links\" und \"rechts\". Zurück mit \"Escape\".", 0xc, 0x1be);
    }

    void DrawLevels()
    {
        Art.Blit(this, Art.TitleDark, 0, 0, 0);
        for (int i = 0; i < Math.Min(4, _levels.Count - _levelTop); i++)
            DrawLevelEntry(_levels[_levelTop + i], i * 100, _levelTop + i == _levelSel);
        // scroll bar
        DrawRect(new Rect2(0x277, 0, 1, 400), Color.Color8(0x10, 0x30, 0x00));
        DrawRect(new Rect2(0x278, 0, 0x10, 400), Color.Color8(0x20, 0x40, 0x00));
        if (_levels.Count > 4)
        {
            float y = Mathf.Round(_levelSel * (400f - 16f) / (_levels.Count - 1));
            Art.Stretch(this, Art.Font, 0x5f, new Rect2(0x278, y, 0x10, 0x10), 0x80);
        }
        Art.Text(this, "Wähle mit den Pfeiltasten ein Level aus und starte es mit Enter.", 0x20, 0x1a8);
        Art.Text(this, "Willst du zurück zum Hauptmenü, drücke Escape.", 0x71, 0x1be);
    }

    /// <summary>FUN_0046e10c: one 100 px entry of the level list.</summary>
    void DrawLevelEntry(LevelInfo l, int y, bool selected)
    {
        DrawRect(new Rect2(0, y, 0x277, 1), Color.Color8(0x00, 0x30, 0x00));
        int hs = Settings.Hiscore(l.File);
        Art.Text(this, l.Title + (hs < 0 ? " (noch nicht geschafft)" : $" ({hs} Punkte)"), 5, y + 7);
        Art.Text(this, l.Skill, 0x272 - Art.TextWidth(l.Skill), y + 7);
        Art.Text(this, l.Desc, 5, y + 0x1e, 0xc0);
        Art.Text(this, l.Goal, 5, y + 0x35, 0x80);
        var theme = "Thema: " + l.Theme;
        Art.Text(this, theme, 0x272 - Art.TextWidth(theme), y + 0x35, 0x80);
        Art.Text(this, "Von " + l.Author, 5, y + 0x4c, 0x80);
        DrawRect(new Rect2(0, y + 99, 0x277, 1), Color.Color8(0x00, 0x60, 0x00));
        if (selected) _add.Add(new Rect2(0, y + 1, 0x277, 0x62), Color.Color8(0x60, 0x30, 0x00));
    }

    /// <summary>Help pages and credits, converted from the decompiled draw calls (re-work/tools/menu_screens.py).</summary>
    void DrawScreen(JsonElement[] ops)
    {
        foreach (var op in ops)
        {
            switch (op.GetProperty("op").GetString())
            {
                case "img":
                    Art.Blit(this, Sheet(op), op.GetProperty("pat").GetInt32(), op.GetProperty("x").GetInt32(), op.GetProperty("y").GetInt32());
                    break;
                case "text":
                    int a = op.GetProperty("mode").GetInt32() == 0 ? 255 : op.GetProperty("a").GetInt32();
                    Art.Text(this, op.GetProperty("s").GetString(), op.GetProperty("x").GetInt32(), op.GetProperty("y").GetInt32(), a);
                    break;
                case "stretch":
                    var r = op.GetProperty("rect");
                    Art.Stretch(this, Sheet(op), op.GetProperty("pat").GetInt32(),
                        new Rect2(r[0].GetInt32(), r[1].GetInt32(), r[2].GetInt32(), r[3].GetInt32()), op.GetProperty("a").GetInt32());
                    break;
            }
        }
    }

    static Art.Sheet Sheet(JsonElement op)
    {
        int i = op.GetProperty("item").GetInt32();
        return op.GetProperty("list").GetString() == "menu"
            ? i switch { 0 => Art.Font, 1 => Art.Title, 2 => Art.TitleDark, 3 => Art.Dialogs, 4 => Art.Won, _ => Art.Buttons }
            : i switch { 0 => Art.Sky, 1 => Art.Player, 2 => Art.Enemies, 3 => Art.Stuff, 4 => Art.Effects, 5 => Art.Danger, 6 => Art.Tiles, _ => Art.Gui };
    }
}
