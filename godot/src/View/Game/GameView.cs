using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// One running level. The simulation runs at the level's fixed tick (default 45 ms ≈ 22.2/s); rendering is
/// uncapped and interpolates between ticks. Phases follow PeterM.exe: 100 playing, 0x68 pause, 0x65 lost,
/// 0x66 won, 0x67 score summary; the Escape menu is an addition of the port.
/// </summary>
public partial class GameView : Node2D
{
    enum Phase { Playing, Paused, Menu, Lost, Won, Summary }

    public enum ExitTarget { LevelSelect, MainMenu }

    /// <summary>Raised when the player leaves the level.</summary>
    public event Action<ExitTarget> Exited;

    readonly string _levelPath, _shotPath;
    readonly Autoplay _autoplay;
    readonly PauseMenu _menu = new();
    AddLayer _highlights;

    World _world;
    WorldRenderer _renderer;
    ParticleSystem _particles;
    DrawLayer[] _layers;
    StatusPanel _panel;
    Phase _phase, _phaseBeforeMenu;
    double _accMs;
    InputState _latched;
    /// <summary>Original 0xf2c: 1..32; dialogs fade with |16 − t|.</summary>
    int _pulse = 1;
    WonSummary _summary;
    bool _shotDone;

    /// <summary>Bonus breakdown captured the moment the level is won.</summary>
    /// <param name="LavaFreeze">Null when the level has no lava scoring.</param>
    readonly record struct WonSummary(int Life, int Keys, int Stars, int Ammo, int Bombs, int? LavaFreeze, int LavaDistance);

    string LevelFile => System.IO.Path.GetFileName(_levelPath);

    public GameView() { } // required by Godot

    public GameView(string levelPath, Autoplay autoplay = null, string shotPath = null)
    {
        _levelPath = levelPath;
        _autoplay = autoplay;
        _shotPath = shotPath;
    }

    public override void _Ready()
    {
        // Draw order of the original: scene, effects (normal, additive, subtractive), lava, HUD.
        _layers = new[]
        {
            DrawLayer.Create(DrawScene),
            DrawLayer.Create(c => { if (Playfield) _particles.Draw(c, Blend.Mix, _renderer.Camera, Settings.Current.ShowTexts); }),
            DrawLayer.Create(c => { if (Playfield) { _renderer.DrawAdditive(c); _particles.Draw(c, Blend.Add, _renderer.Camera, true); } }, Blend.Add),
            DrawLayer.Create(c => { if (Playfield) { _renderer.DrawSubtractive(c); _particles.Draw(c, Blend.Sub, _renderer.Camera, true); } }, Blend.Sub),
            DrawLayer.Create(c => { if (Playfield) _renderer.DrawLava(c); }),
            DrawLayer.Create(DrawHud),
        };
        foreach (var layer in _layers) AddChild(layer);
        _highlights = new AddLayer { ZIndex = 1 };
        AddChild(_highlights);
        LoadLevel();
    }

    bool Playfield => _phase != Phase.Summary;

    void LoadLevel()
    {
        var bytes = _levelPath.StartsWith("res://") ? FileAccess.GetFileAsBytes(_levelPath) : System.IO.File.ReadAllBytes(_levelPath);
        var level = Level.Load(bytes);
        Sprites.ApplyLevelTiles(level);
        var settings = Settings.Current;
        _world = new World(level, (int)Time.GetTicksMsec(), new SimOptions(settings.Effects, settings.Blood, settings.OldJumping));
        _world.SoundPlayed += Audio.Play;
        _renderer = new WorldRenderer(_world);
        _particles = new ParticleSystem(_world);
        _panel = new StatusPanel(_world);
        _phase = Phase.Playing;
        _accMs = 0;
    }

    static InputState PollKeys() => new()
    {
        Left = Input.IsKeyPressed(Key.Left) || Input.IsKeyPressed(Key.A),
        Right = Input.IsKeyPressed(Key.Right) || Input.IsKeyPressed(Key.D),
        Up = Input.IsKeyPressed(Key.Up) || Input.IsKeyPressed(Key.W),
        Down = Input.IsKeyPressed(Key.Down) || Input.IsKeyPressed(Key.S),
        Action = Input.IsKeyPressed(Key.Space),
    };

    // ---------- input ----------

    public override void _UnhandledInput(InputEvent e)
    {
        if (_phase == Phase.Menu) { MenuInput(e); return; }
        if (e is not InputEventKey { Pressed: true, Echo: false } k) return;
        GetViewport().SetInputAsHandled();
        var key = k.Keycode;

        switch (_phase)
        {
            case Phase.Summary: // any key → level list
                Leave(Sfx.Woosh, ExitTarget.LevelSelect);
                return;
            case Phase.Lost when key is Key.Enter or Key.KpEnter:
                Restart();
                return;
            case Phase.Won when key is Key.Enter or Key.KpEnter:
                Settings.Current.SubmitScore(LevelFile, _world.Status.Score);
                _phase = Phase.Summary;
                Audio.Play(Sfx.Woosh);
                return;
        }

        switch (key)
        {
            case Key.Escape: OpenMenu(); break;
            case Key.P when _phase is Phase.Playing or Phase.Paused:
                _phase = _phase == Phase.Playing ? Phase.Paused : Phase.Playing;
                break;
            case Key.R: LoadLevel(); break;
        }
    }

    void MenuInput(InputEvent e)
    {
        var result = e switch
        {
            InputEventKey { Pressed: true } k => _menu.OnKey(k.Keycode),
            InputEventMouseButton { Pressed: true } b => _menu.OnMouseButton(b.ButtonIndex, GetLocalMousePosition()),
            InputEventMouseMotion => Move(),
            _ => PauseMenu.Result.None,
        };
        GetViewport().SetInputAsHandled();

        PauseMenu.Result Move() { _menu.OnMouseMove(GetLocalMousePosition()); return PauseMenu.Result.None; }

        switch (result)
        {
            case PauseMenu.Result.Resume: CloseMenu(); break;
            case PauseMenu.Result.Restart: Settings.Current.Save(); Restart(); break;
            case PauseMenu.Result.MainMenu: Settings.Current.Save(); Leave(Sfx.Wooshback, ExitTarget.MainMenu); break;
        }
    }

    void OpenMenu()
    {
        _phaseBeforeMenu = _phase;
        _phase = Phase.Menu;
        _menu.Open();
        Audio.Play(Sfx.Woosh);
    }

    void CloseMenu()
    {
        Settings.Current.Save();
        _phase = _phaseBeforeMenu;
        Audio.Play(Sfx.Wooshback);
    }

    void Restart()
    {
        Audio.Play(Sfx.Woosh);
        LoadLevel();
    }

    void Leave(string sound, ExitTarget target)
    {
        Audio.Play(sound);
        Exited?.Invoke(target);
    }

    // ---------- simulation ----------

    public override void _Process(double delta)
    {
        // Latch key presses between ticks so short taps are never lost.
        _latched |= PollKeys();

        int tick = _world.Level.TickMs;
        _accMs += Math.Min(delta * 1000.0, 250.0);
        while (_accMs >= tick)
        {
            _accMs -= tick;
            if (++_pulse == 33) _pulse = 1;
            if (_phase is Phase.Paused or Phase.Menu or Phase.Summary) continue;
            Step();
        }
        if (_phase is Phase.Paused or Phase.Menu) _accMs = 0;
        else if (_phase != Phase.Summary) _particles.Update((float)(Math.Min(delta * 1000.0, 250.0) / tick));
        foreach (var layer in _layers) layer.QueueRedraw();
    }

    void Step()
    {
        if (_autoplay != null)
        {
            if (_autoplay.Next(out var scripted)) _world.Tick(scripted);
            else if (!_shotDone) { _shotDone = true; CallDeferred(nameof(TakeScreenshot)); }
        }
        else
        {
            _world.Tick(_latched);
            _latched = PollKeys();
        }

        if (_phase != Phase.Playing) return;
        if (_world.State == GameState.Dead) _phase = Phase.Lost;
        else if (_world.State == GameState.Won)
        {
            _phase = Phase.Won;
            var s = _world.Status;
            _summary = new WonSummary(_world.Player.Life, s.Keys, s.Stars - _world.Level.StarsGoal, s.Ammo, s.Bombs,
                _world.Level.LavaScore == 1 ? _world.Lava.Freeze : null, _world.Lava.Position - _world.TopPx);
        }
    }

    async void TakeScreenshot()
    {
        await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        var p = _world.Player;
        var s = _world.Status;
        GD.Print($"STATE {_world.State} player=({p.X},{p.Y}) id={p.Id} life={p.Life} stars={s.Stars} keys={s.Keys} lava={_world.Lava.Position} frame={_world.Frame} action={p.Action}");
        if (_shotPath != null) GetViewport().GetTexture().GetImage().SavePng(_shotPath);
        GetTree().Quit();
    }

    // ---------- drawing ----------

    void DrawScene(CanvasItem c)
    {
        if (!Playfield) return;
        bool frozen = _phase is Phase.Paused or Phase.Menu;
        _renderer.T = frozen ? 0 : (float)(_accMs / _world.Level.TickMs);
        _renderer.UpdateCamera();
        _renderer.DrawScene(c);
    }

    void DrawHud(CanvasItem c)
    {
        _highlights.Clear();
        if (_phase == Phase.Summary) { DrawSummary(c); return; }
        _panel.Draw(c);
        if (Settings.Current.ShowStatus) DrawPositionBar(c);
        DrawDialogs(c);

        var scripts = _world.Scripts;
        if (scripts.MessageAlpha > 0) c.TextCentered(scripts.Message, 0xe6, scripts.MessageAlpha); // form 0x33c/0x340

        if (_phase == Phase.Menu) _menu.Draw(c, _highlights);
    }

    /// <summary>Option "Positionsanzeige": a bar on the left with Peter (blue) and the lava (yellow, cyan when frozen).</summary>
    void DrawPositionBar(CanvasItem c)
    {
        const int Top = 0x26, Height = 0x194;
        float topRow = _world.TopPx / 24f;
        float bottomRow = Math.Min(Level.Rows, _world.Level.LavaStartRow);
        float Pos(float px) => Top + Mathf.Round((px / 24f - topRow) / (bottomRow - topRow) * 400f);

        c.DrawRect(new Rect2(2, Top, 8, Height), new Color(0.5f, 0.5f, 0.5f, 0x40 / 255f));
        c.DrawRect(new Rect2(0, Pos(_world.Player.Y), 0xc, 4), new Color(0, 0, 0.5f, 0xc0 / 255f));
        if (_world.Lava.Position <= 0x6000)
        {
            var lavaColor = _world.Lava.IsFrozen ? new Color(0, 1, 1, 0.5f) : new Color(1, 1, 0, 0.5f);
            c.DrawRect(new Rect2(0, Pos(_world.Lava.Position), 0xc, 4), lavaColor);
        }
    }

    void DrawDialogs(CanvasItem c)
    {
        int fade = Math.Min(Math.Abs(16 - _pulse) * 16, 255);
        if (_phase is Phase.Lost or Phase.Won || _phaseBeforeMenu is Phase.Lost or Phase.Won && _phase == Phase.Menu)
        {
            bool lost = (_phase == Phase.Menu ? _phaseBeforeMenu : _phase) == Phase.Lost;
            c.Stretch(Sprites.Dialogs, lost ? 0 : 1, new Rect2(200, 160, 240, 120), fade);
            if (!lost)
            {
                bool best = _world.Status.Score > Settings.Current.Hiscore(LevelFile);
                c.TextCentered($"Punkte: {_world.Status.Score}" + (best ? " (neuer Hiscore)" : ""), 0xdc, 255 - fade);
            }
        }
        if (_phase == Phase.Paused) c.Stretch(Sprites.Dialogs, 2, new Rect2(200, 120, 240, 120));
        c.TextCentered($"Punkte: {_world.Status.Score}", 0x19, 0xa0);
    }

    /// <summary>State 0x67: "won" banner and the bonus breakdown.</summary>
    void DrawSummary(CanvasItem c)
    {
        c.DrawRect(new Rect2(0, 0, Drawing.ScreenW, Drawing.ScreenH), Colors.Black);
        c.Blit(Sprites.Won, 0, 0, 0);
        var b = _summary;
        c.Text("Übrige Lebensenergie (je Punkt 5 Punkte):              " + b.Life, 0x28, 0x96, 0xff);
        c.Text("Übrige Schlüssel (je Schlüssel 25 Punkte):             " + b.Keys, 0x28, 0xb4, 0xf5);
        c.Text("Übrige Sterne (je Stern 3 Punkte):                     " + b.Stars, 0x28, 0xd2, 0xeb);
        c.Text("Übrige Munition (je Schuss 2 Punkte):                  " + b.Ammo, 0x28, 0xf0, 0xe1);
        c.Text("Übrige Bomben (je Bombe 5 Punkte):                     " + b.Bombs, 0x28, 0x10e, 0xd7);
        if (b.LavaFreeze is { } freeze)
        {
            c.Text("Übrige Lava-Einfrierzeit (pro Bild 1 Punkt):           " + freeze + " Bilder", 0x28, 300, 0xcd);
            c.Text("Abstand zur Lava bei Spielende (pro Pixel 0.1 Punkte): " + b.LavaDistance + " Pixel", 0x28, 0x14a, 0xc8);
        }
        c.Text("Gesamtpunktestand:                                    " + _world.Status.Score + " Punkte!", 0x28, 0x17c, 0xc3);
        c.Text("(Taste drücken)", 0xfc, 0x1b8, 0x80);
    }
}
