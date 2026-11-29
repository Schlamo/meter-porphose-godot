using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Root node: loads the assets, shows the menu screens and hosts a <see cref="GameView"/> while a level runs.
/// Command line (after "--"): --level=path, --play=autoplay, --shot=png, --menu=state.
/// </summary>
public partial class App : Node2D, IMenuHost
{
    MenuScreen _screen;
    readonly MainMenuScreen _mainMenu = new();
    readonly LevelSelectScreen _levelSelect = new();
    GameView _game;
    Editor.EditorView _editor;
    AddLayer _highlights;
    DrawLayer _crt;
    string _shotPath;
    Vector2 _layoutSize;

    public override void _Ready()
    {
        FitWindowToScreen();
        RenderingServer.SetDefaultClearColor(Color.FromHtml("#0c0402"));
        GetViewport().SizeChanged += UpdateLayout;
        ObjectCatalog.Load(Ini.FromBytes(FileAccess.GetFileAsBytes("res://data/objects.ini")));
        Sprites.Load();
        Neon.Load();
        ScreenScripts.Load();
        Audio.Init(this);
        _highlights = new AddLayer { ZIndex = 1 };
        AddChild(_highlights);
        _crt = DrawLayer.Create(c => { if (_game == null && !InEditor) Neon.Crt(c); });
        _crt.ZIndex = 2;
        AddChild(_crt);

        string level = null;
        Autoplay play = null;
        MenuScreen start = _mainMenu; // the original's title screen is left out
        string editor = null;
        foreach (var a in OS.GetCmdlineUserArgs())
        {
            if (a.StartsWith("--level=")) level = a["--level=".Length..];
            if (a.StartsWith("--shot=")) _shotPath = a["--shot=".Length..];
            if (a.StartsWith("--play=")) play = Autoplay.Parse(a["--play=".Length..]);
            if (a.StartsWith("--menu=")) start = ScreenForState(int.Parse(a["--menu=".Length..]));
            if (a.StartsWith("--editor")) editor = a.StartsWith("--editor=") ? a["--editor=".Length..] : "";
        }

        UpdateLayout();
        Show(start);
        if (editor != null)
        {
            ShowEditor();
            if (_shotPath != null) ScreenshotSoon();
        }
        else if (level != null || play != null) StartLevel(level ?? "res://levels/demo.pml", play);
        else
        {
            Audio.Music.Play("Menu.mid");
            if (_shotPath != null) ScreenshotSoon();
        }
    }

    /// <summary>
    /// The window keeps 4:3 and the largest whole-number scale of 640×480 that fits the usable screen area
    /// (minus room for the title bar); on small screens a fractional scale.
    /// </summary>
    void FitWindowToScreen()
    {
        if (Paths.IsWeb || DisplayServer.WindowGetMode() != DisplayServer.WindowMode.Windowed) return;
        var usable = DisplayServer.ScreenGetUsableRect();
        const int TitleBar = 40;
        float fit = Mathf.Min(usable.Size.X / 640f, (usable.Size.Y - TitleBar) / 480f);
        float scale = fit >= 1 ? Mathf.Floor(fit) : fit;
        var size = new Vector2I((int)(640 * scale), (int)(480 * scale));
        DisplayServer.WindowSetSize(size);
        DisplayServer.WindowSetPosition(usable.Position + (usable.Size - size) / 2 + new Vector2I(0, TitleBar / 2));
    }

    /// <summary>Original menu state numbers, for --menu.</summary>
    MenuScreen ScreenForState(int state) => state switch
    {
        1 => _mainMenu,
        5 => new OptionsScreen(0),
        6 => new OptionsScreen(1),
        10 => _levelSelect,
        >= ScreenScripts.FirstHelpPage and <= ScreenScripts.LastHelpPage => new HelpScreen(state),
        ScreenScripts.Credits => new OriginalScreen(),
        _ => _mainMenu,
    };

    async void ScreenshotSoon()
    {
        for (int i = 0; i < 3; i++) await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        GetViewport().GetTexture().GetImage().SavePng(_shotPath);
        GetTree().Quit();
    }

    public override void _ExitTree() => Audio.Music.Stop();

    public override void _Process(double delta)
    {
        Audio.Music.Update(delta);
        // the browser canvas is resized after start-up without a reliable SizeChanged signal
        if (GetViewportRect().Size != _layoutSize) UpdateLayout();
        if (_game == null && !InEditor) { QueueRedraw(); _crt.QueueRedraw(); } // blinking cursor and hints
    }

    // ---------- IMenuHost ----------

    public void Show(MenuScreen screen)
    {
        _screen = screen;
        screen.Attach(this);
        screen.OnEnter();
        QueueRedraw();
    }

    public void ShowMainMenu() => Show(_mainMenu);
    public void ShowLevelSelect() => Show(_levelSelect);

    bool InEditor => _editor != null && _editor.Visible;

    public void ShowEditor()
    {
        if (_editor == null)
        {
            _editor = new Editor.EditorView();
            _editor.Closed += () => CallDeferred(nameof(CloseEditor));
            _editor.PlayRequested += (data, name) => CallDeferred(nameof(TestLevel), data, name);
            AddChild(_editor);
        }
        _editor.Visible = true;
        EditorResolution(true);
        _highlights.Clear();
        _crt.QueueRedraw();
        QueueRedraw();
    }

    /// <summary>The editor gets 960×720 logical pixels (room for its side panel); the game keeps 640×480.</summary>
    void EditorResolution(bool on)
    {
        GetTree().Root.ContentScaleSize = on
            ? new Vector2I(Editor.EditorView.ScreenW, Editor.EditorView.ScreenH)
            : new Vector2I(Drawing.ScreenW, Drawing.ScreenH);
        UpdateLayout();
    }

    /// <summary>
    /// The window may have any shape (stretch aspect "expand"): the 640×480 screen is centred, the editor
    /// gets the whole area.
    /// </summary>
    void UpdateLayout()
    {
        var vis = _layoutSize = GetViewportRect().Size;
        if (InEditor)
        {
            Position = Vector2.Zero;
            _editor.Size = vis;
        }
        else
        {
            var off = ((vis - new Vector2(Drawing.ScreenW, Drawing.ScreenH)) / 2).Floor();
            Position = off;
            Drawing.Visible = new Rect2(-off, vis);
        }
        QueueRedraw();
        _crt?.QueueRedraw();
    }

    /// <summary>F11 or Alt+Enter: full screen on and off (desktop and browser).</summary>
    public override void _Input(InputEvent e)
    {
        if (e is not InputEventKey { Pressed: true, Echo: false } k) return;
        if (k.Keycode != Key.F11 && !(k.Keycode == Key.Enter && k.AltPressed)) return;
        bool full = DisplayServer.WindowGetMode() is DisplayServer.WindowMode.Fullscreen or DisplayServer.WindowMode.ExclusiveFullscreen;
        DisplayServer.WindowSetMode(full ? DisplayServer.WindowMode.Windowed : DisplayServer.WindowMode.Fullscreen);
        GetViewport().SetInputAsHandled();
    }

    void CloseEditor()
    {
        if (_editor != null) _editor.Visible = false;
        EditorResolution(false);
        _editor?.QueueFree();
        _editor = null;
        Audio.Play(Sfx.Wooshback);
        ShowMainMenu();
        _crt.QueueRedraw();
    }

    /// <summary>F9 in the editor: play the edited level; leaving it returns to the editor.</summary>
    void TestLevel(byte[] data, string name)
    {
        _editor.Visible = false;
        _editor.ProcessMode = ProcessModeEnum.Disabled;
        EditorResolution(false);
        _game = new GameView(data, name);
        _game.Exited += _ => CallDeferred(nameof(EndTest));
        AddChild(_game);
        Audio.Music.Play("Ritter.mid");
    }

    void EndTest()
    {
        _game?.QueueFree();
        _game = null;
        _editor.ProcessMode = ProcessModeEnum.Inherit;
        _editor.Visible = true;
        EditorResolution(true);
        _editor.Resume();
        Audio.Music.Play("Menu.mid");
    }
    public void StartLevel(LevelInfo level) => StartLevel(level.Path);
    public void Quit() => GetTree().CreateTimer(0.4).Timeout += () => GetTree().Quit();
    public void Highlight(Rect2 r, Color c) => _highlights.Add(r, c);

    void StartLevel(string path, Autoplay play = null)
    {
        _game = new GameView(path, play, _shotPath);
        _game.Exited += target => CallDeferred(nameof(EndLevel), target == GameView.ExitTarget.MainMenu);
        AddChild(_game);
        _crt.QueueRedraw();
        _highlights.Clear();
        Audio.Music.Play("Ritter.mid");
        QueueRedraw();
    }

    void EndLevel(bool toMainMenu)
    {
        _game?.QueueFree();
        _game = null;
        if (toMainMenu) ShowMainMenu();
        else ShowLevelSelect();
        Audio.Music.Play("Menu.mid");
    }

    // ---------- input and drawing ----------

    public override void _UnhandledInput(InputEvent e)
    {
        if (_game != null || InEditor || _screen == null) return;
        switch (e)
        {
            case InputEventKey { Pressed: true } k:
                if (k.Keycode == Key.Escape && !k.Echo) _screen.Escape();
                else _screen.OnKey(k.Keycode, k.Echo);
                break;
            case InputEventMouseMotion m:
                _screen.OnMouseMove(GetLocalMousePosition(), m.ButtonMask.HasFlag(MouseButtonMask.Left));
                break;
            case InputEventMouseButton { Pressed: true } b:
                _screen.OnMouseButton(b.ButtonIndex, GetLocalMousePosition());
                break;
            default:
                return;
        }
        QueueRedraw();
    }

    public override void _Draw()
    {
        _highlights.Clear();
        if (_game == null && !InEditor) _screen?.Draw(this);
    }
}
