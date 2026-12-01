using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// Root node: loads the assets, shows the menu screens and hosts a <see cref="GameView"/> while a level runs.
/// Command line (after "--"): --level=path, --play=autoplay, --shot=png, --menu=state.
/// </summary>
public sealed partial class App : Node2D, IMenuHost
{
    MenuScreen Screen { get; set; }
    MainMenuScreen MainMenuPage { get; } = new();
    LevelSelectScreen LevelSelect { get; } = new();
    GameView Game { get; set; }
    Editor.EditorView LevelEditor { get; set; }
    AddLayer Highlights { get; set; }
    DrawLayer CrtLayer { get; set; }
    string ShotPath { get; set; }
    Vector2 LayoutSize { get; set; }

    public override void _Ready()
    {
        FitWindowToScreen();
        RenderingServer.SetDefaultClearColor(Color.FromHtml("#0c0402"));
        GetViewport().SizeChanged += UpdateLayout;
        TranslationServer.SetLocale(Settings.Current.Locale);
        ObjectCatalog.Load(Ini.FromBytes(FileAccess.GetFileAsBytes("res://data/objects.ini")));
        Sprites.Load();
        Neon.Load();
        ScreenScripts.Load();
        Audio.Init(this);
        Highlights = new AddLayer { ZIndex = 1 };
        AddChild(Highlights);
        CrtLayer = DrawLayer.Create(c => { if (Game == null && !InEditor) Neon.Crt(c); });
        CrtLayer.ZIndex = 2;
        AddChild(CrtLayer);

        string level = null;
        Autoplay play = null;
        MenuScreen start = MainMenuPage; // the original's title screen is left out
        string editor = null;
        foreach (var a in OS.GetCmdlineUserArgs())
        {
            if (a.StartsWith("--level=")) level = a["--level=".Length..];
            if (a.StartsWith("--shot=")) ShotPath = a["--shot=".Length..];
            if (a.StartsWith("--play=")) play = Autoplay.Parse(a["--play=".Length..]);
            if (a.StartsWith("--menu=")) start = ScreenForState(int.Parse(a["--menu=".Length..]));
            if (a.StartsWith("--editor")) editor = a.StartsWith("--editor=") ? a["--editor=".Length..] : "";
        }

        UpdateLayout();
        Show(start);
        if (editor != null)
        {
            ShowEditor();
            if (ShotPath != null) ScreenshotSoon();
        }
        else if (level != null || play != null) StartLevel(level ?? "res://levels/demo.pml", play);
        else
        {
            Audio.Music.Play("Menu");
            if (ShotPath != null) ScreenshotSoon();
        }
    }

    // The window keeps 4:3 and the largest whole-number scale of 640×480 that fits the usable screen area
    // (minus room for the title bar); on small screens a fractional scale.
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

    // Original menu state numbers, for --menu.
    MenuScreen ScreenForState(int state) => state switch
    {
        1 => MainMenuPage,
        5 or 6 => new OptionsScreen(),
        10 => LevelSelect,
        >= ScreenScripts.FirstHelpPage and <= ScreenScripts.LastHelpPage => new HelpScreen(state),
        ScreenScripts.Credits => new OriginalScreen(),
        _ => MainMenuPage,
    };

    async void ScreenshotSoon()
    {
        for (int i = 0; i < 3; i++) await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        GetViewport().GetTexture().GetImage().SavePng(ShotPath);
        GetTree().Quit();
    }

    public override void _ExitTree() => Audio.Music.Stop();

    public override void _Process(double delta)
    {
        // the browser canvas is resized after start-up without a reliable SizeChanged signal
        if (GetViewportRect().Size != LayoutSize) UpdateLayout();
        if (Game == null && !InEditor) { QueueRedraw(); CrtLayer.QueueRedraw(); } // blinking cursor and hints
    }

    // ---------- IMenuHost ----------

    void IMenuHost.Show(MenuScreen screen) => Show(screen);

    void Show(MenuScreen screen)
    {
        Screen = screen;
        screen.Attach(this);
        screen.OnEnter();
        QueueRedraw();
    }

    public void ShowMainMenu() => Show(MainMenuPage);
    public void ShowLevelSelect() => Show(LevelSelect);

    bool InEditor => LevelEditor != null && LevelEditor.Visible;

    public void ShowEditor()
    {
        if (LevelEditor == null)
        {
            LevelEditor = new Editor.EditorView();
            LevelEditor.Closed += () => CallDeferred(nameof(CloseEditor));
            LevelEditor.PlayRequested += (data, name) => CallDeferred(nameof(TestLevel), data, name);
            AddChild(LevelEditor);
        }
        LevelEditor.Visible = true;
        EditorResolution(true);
        Highlights.Clear();
        CrtLayer.QueueRedraw();
        QueueRedraw();
    }

    // The editor gets 960×720 logical pixels (room for its side panel); the game keeps 640×480.
    void EditorResolution(bool on)
    {
        GetTree().Root.ContentScaleSize = on
            ? new Vector2I(Editor.EditorView.ScreenW, Editor.EditorView.ScreenH)
            : new Vector2I(Drawing.ScreenW, Drawing.ScreenH);
        UpdateLayout();
    }

    // The window may have any shape (stretch aspect "expand"): the 640×480 screen is centred, the editor
    // gets the whole area.
    void UpdateLayout()
    {
        var vis = LayoutSize = GetViewportRect().Size;
        if (InEditor)
        {
            Position = Vector2.Zero;
            LevelEditor.Size = vis;
        }
        else
        {
            var off = ((vis - new Vector2(Drawing.ScreenW, Drawing.ScreenH)) / 2).Floor();
            Position = off;
            Drawing.Visible = new Rect2(-off, vis);
        }
        QueueRedraw();
        CrtLayer?.QueueRedraw();
    }

    /// <summary>
    /// F11 or Alt+Enter: full screen on and off (desktop and browser).
    /// </summary>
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
        if (LevelEditor != null) LevelEditor.Visible = false;
        EditorResolution(false);
        LevelEditor?.QueueFree();
        LevelEditor = null;
        Audio.Play(Sfx.Wooshback);
        ShowMainMenu();
        CrtLayer.QueueRedraw();
    }

    // F9 in the editor: play the edited level; leaving it returns to the editor.
    void TestLevel(byte[] data, string name)
    {
        LevelEditor.Visible = false;
        LevelEditor.ProcessMode = ProcessModeEnum.Disabled;
        EditorResolution(false);
        Game = new GameView(data, name);
        Game.Exited += _ => CallDeferred(nameof(EndTest));
        AddChild(Game);
        Audio.Music.Play("Ritter");
    }

    void EndTest()
    {
        Game?.QueueFree();
        Game = null;
        LevelEditor.ProcessMode = ProcessModeEnum.Inherit;
        LevelEditor.Visible = true;
        EditorResolution(true);
        LevelEditor.Resume();
        Audio.Music.Play("Menu");
    }
    void IMenuHost.StartLevel(LevelInfo level) => StartLevel(level.Path);

    void IMenuHost.StartReplay(Replay replay)
    {
        Game = new GameView(replay);
        Game.Exited += target => CallDeferred(nameof(EndLevel), (int)target);
        AddChild(Game);
        CrtLayer.QueueRedraw();
        Highlights.Clear();
        Audio.Music.Play("Ritter");
        QueueRedraw();
    }
    public void Quit() => GetTree().CreateTimer(0.4).Timeout += () => GetTree().Quit();
    public void Highlight(Rect2 r, Color c) => Highlights.Add(r, c);

    void StartLevel(string path, Autoplay play = null)
    {
        Game = new GameView(path, play, ShotPath);
        Game.Exited += target => CallDeferred(nameof(EndLevel), (int)target);
        AddChild(Game);
        CrtLayer.QueueRedraw();
        Highlights.Clear();
        Audio.Music.Play("Ritter");
        QueueRedraw();
    }

    void EndLevel(int target)
    {
        Game?.QueueFree();
        Game = null;
        switch ((GameView.ExitTarget)target)
        {
            case GameView.ExitTarget.MainMenu: ShowMainMenu(); break;
            case GameView.ExitTarget.Replays: Show(new ReplayScreen()); break;
            default: ShowLevelSelect(); break;
        }
        Audio.Music.Play("Menu");
    }

    // ---------- input and drawing ----------

    public override void _UnhandledInput(InputEvent e)
    {
        if (Game != null || InEditor || Screen == null) return;
        switch (e)
        {
            case InputEventKey { Pressed: true } k:
                if (k.Keycode == Key.Escape && !k.Echo) Screen.Escape();
                else Screen.OnKey(k.Keycode, k.Echo);
                break;
            case InputEventMouseMotion m:
                Screen.OnMouseMove(GetLocalMousePosition(), m.ButtonMask.HasFlag(MouseButtonMask.Left));
                break;
            case InputEventMouseButton { Pressed: true } b:
                Screen.OnMouseButton(b.ButtonIndex, GetLocalMousePosition());
                break;
            default:
                return;
        }
        QueueRedraw();
    }

    public override void _Draw()
    {
        Highlights.Clear();
        if (Game == null && !InEditor) Screen?.Draw(this);
    }
}
