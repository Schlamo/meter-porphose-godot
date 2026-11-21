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
    AddLayer _highlights;
    string _shotPath;

    public override void _Ready()
    {
        ObjectCatalog.Load(Ini.FromBytes(FileAccess.GetFileAsBytes("res://data/objects.ini")));
        Sprites.Load();
        ScreenScripts.Load();
        Audio.Init(this);
        _highlights = new AddLayer { ZIndex = 1 };
        AddChild(_highlights);

        string level = null;
        Autoplay play = null;
        MenuScreen start = new TitleScreen();
        foreach (var a in OS.GetCmdlineUserArgs())
        {
            if (a.StartsWith("--level=")) level = a["--level=".Length..];
            if (a.StartsWith("--shot=")) _shotPath = a["--shot=".Length..];
            if (a.StartsWith("--play=")) play = Autoplay.Parse(a["--play=".Length..]);
            if (a.StartsWith("--menu=")) start = ScreenForState(int.Parse(a["--menu=".Length..]));
        }

        Show(start);
        if (level != null || play != null) StartLevel(level ?? "res://levels/demo.pml", play);
        else
        {
            Audio.Music.Play("Menu.mid");
            if (_shotPath != null) ScreenshotSoon();
        }
    }

    /// <summary>Original menu state numbers, for --menu.</summary>
    MenuScreen ScreenForState(int state) => state switch
    {
        1 => _mainMenu,
        5 => new OptionsScreen(0),
        6 => new OptionsScreen(1),
        10 => _levelSelect,
        >= ScreenScripts.FirstHelpPage and <= ScreenScripts.LastHelpPage => new HelpScreen(state),
        ScreenScripts.Credits => new CreditsScreen(),
        _ => new TitleScreen(),
    };

    async void ScreenshotSoon()
    {
        for (int i = 0; i < 3; i++) await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        GetViewport().GetTexture().GetImage().SavePng(_shotPath);
        GetTree().Quit();
    }

    public override void _ExitTree() => Audio.Music.Stop();

    public override void _Process(double delta) => Audio.Music.Update(delta);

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
    public void StartLevel(LevelInfo level) => StartLevel(level.Path);
    public void Quit() => GetTree().CreateTimer(0.4).Timeout += () => GetTree().Quit();
    public void Highlight(Rect2 r, Color c) => _highlights.Add(r, c);

    void StartLevel(string path, Autoplay play = null)
    {
        _game = new GameView(path, play, _shotPath);
        _game.Exited += target => CallDeferred(nameof(EndLevel), target == GameView.ExitTarget.MainMenu);
        AddChild(_game);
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
        if (_game != null || _screen == null) return;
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
        if (_game == null) _screen?.Draw(this);
    }
}
