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
    /// <summary>Level file contents when started from the editor (test run: no hiscores).</summary>
    readonly byte[] _data;
    readonly bool _test;
    readonly Autoplay _autoplay;
    readonly PauseMenu _menu = new();
    AddLayer _highlights;

    World _world;
    WorldRenderer _renderer;
    ParticleSystem _particles;
    DrawLayer[] _layers;
    HudOverlay _hud;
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

    /// <summary>Test run of an edited level; leaving it returns to the editor.</summary>
    public GameView(byte[] data, string name)
    {
        _data = data;
        _levelPath = name;
        _test = true;
        _menu.MenuLabel = "EDITOR";
    }

    public override void _Ready()
    {
        _menu.Changed += () => { if (_world != null) _world.Options = CurrentOptions(); };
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
        // the playing field (all layers but the HUD) sits centred between two margins
        for (int i = 0; i < _layers.Length - 1; i++) _layers[i].Position = new Vector2(HudOverlay.FieldX, 0);
        foreach (var layer in _layers) AddChild(layer);
        _highlights = new AddLayer { ZIndex = 1 };
        AddChild(_highlights);
        LoadLevel();
    }

    bool Playfield => _phase != Phase.Summary;

    static SimOptions CurrentOptions()
    {
        var s = Settings.Current;
        return new SimOptions(s.Effects, s.Blood, s.OldJumping);
    }

    void LoadLevel()
    {
        var bytes = _data ?? Paths.ReadBytes(_levelPath);
        var level = Level.Load(bytes);
        Sprites.ApplyLevelTiles(level);
        _world = new World(level, (int)Time.GetTicksMsec(), CurrentOptions());
        _world.SoundPlayed += Audio.Play;
        _renderer = new WorldRenderer(_world);
        _particles = new ParticleSystem(_world);
        _hud = new HudOverlay(_world);
        _phase = Phase.Playing;
        _accMs = 0;
    }

    /// <summary>
    /// Classic: Up jumps, Space attacks and pulls levers, Down uses doors and plates.
    /// Modern (option): Space jumps too, the left mouse button attacks, the right mouse button uses everything
    /// interactive (levers, doors, plates). Up stays a jump key in both; it also steers up while swimming or flying.
    /// </summary>
    static InputState PollKeys()
    {
        bool modern = Settings.Current.ModernControls;
        bool up = Input.IsKeyPressed(Key.Up) || Input.IsKeyPressed(Key.W);
        bool space = Input.IsKeyPressed(Key.Space);
        bool use = modern && Input.IsMouseButtonPressed(MouseButton.Right);
        return new InputState
        {
            Left = Input.IsKeyPressed(Key.Left) || Input.IsKeyPressed(Key.A),
            Right = Input.IsKeyPressed(Key.Right) || Input.IsKeyPressed(Key.D),
            Up = up || (modern && space),
            Down = Input.IsKeyPressed(Key.Down) || Input.IsKeyPressed(Key.S) || use,
            Action = modern ? Input.IsMouseButtonPressed(MouseButton.Left) : space,
            Grab = modern ? use : space,
        };
    }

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
                if (!_test) Settings.Current.SubmitScore(LevelFile, _world.Status.Score);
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
            InputEventMouseMotion m => Move(m.ButtonMask.HasFlag(MouseButtonMask.Left)),
            _ => PauseMenu.Result.None,
        };
        GetViewport().SetInputAsHandled();

        PauseMenu.Result Move(bool held) { _menu.OnMouseMove(GetLocalMousePosition(), held); return PauseMenu.Result.None; }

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

    Vector2 FieldMouse() => GetLocalMousePosition() - new Vector2(HudOverlay.FieldX, 0);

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
        _hud.CameraTop = _renderer.Camera;
        _hud.Draw(c, Settings.Current.ShowStatus);

        // everything below is laid out on the 576 px field
        c.DrawSetTransform(new Vector2(HudOverlay.FieldX, 0));
        DrawDialogs(c);
        var scripts = _world.Scripts;
        if (scripts.MessageAlpha > 0) // form 0x33c/0x340
            c.Text(scripts.Message, (WorldRenderer.ViewW - Drawing.TextWidth(scripts.Message)) / 2f, 0xe6, scripts.MessageAlpha);
        c.DrawSetTransform(Vector2.Zero);
        if (_phase == Phase.Menu) _menu.Draw(c, _world.Level.Title, _world.Status.Score);
    }

    void DrawDialogs(CanvasItem c)
    {
        const float Field = WorldRenderer.ViewW;
        var outcome = _phase == Phase.Menu ? _phaseBeforeMenu : _phase;
        if (outcome is Phase.Lost or Phase.Won && _phase != Phase.Menu)
        {
            bool lost = outcome == Phase.Lost;
            var box = new Rect2(118, 150, 340, 150);
            c.DrawRect(new Rect2(0, 0, Field, Drawing.ScreenH), new Color(0.07f, 0.03f, 0.02f, 0.45f));
            Neon.Halo(c, box, 0.4f);
            Neon.PanelBox(c, box);
            Neon.GlowText(c, lost ? "VERLOREN" : "GESCHAFFT!", box.Position.X, box.Size.X, box.Position.Y + 16, 34, shadow: 3);
            if (lost)
                Neon.Center(c, Neon.Label, "VERSUCH ES NOCHMAL", box.Position.X, box.Size.X, box.Position.Y + 68, 10, Neon.Text);
            else
            {
                Neon.Center(c, Neon.Label, $"{_world.Status.Score} PUNKTE", box.Position.X, box.Size.X, box.Position.Y + 64, 14, Neon.Gold);
                if (!_test && _world.Status.Score > Settings.Current.Hiscore(LevelFile) && Neon.BlinkOn)
                    Neon.Center(c, Neon.Label, "NEUER HISCORE!", box.Position.X, box.Size.X, box.Position.Y + 86, 10, Neon.Cream);
            }
            Neon.Center(c, Neon.Label, lost ? "ENTER NOCHMAL · ESC MENÜ" : "ENTER WEITER", box.Position.X, box.Size.X, box.End.Y - 26, 9, Neon.Hint);
        }
        if (_phase == Phase.Paused)
        {
            var box = new Rect2(178, 170, 220, 90);
            Neon.PanelBox(c, box);
            Neon.GlowText(c, "PAUSE", box.Position.X, box.Size.X, box.Position.Y + 14, 30, shadow: 3);
            Neon.Center(c, Neon.Label, "P WEITER", box.Position.X, box.Size.X, box.End.Y - 24, 9, Neon.Hint);
        }
    }

    /// <summary>State 0x67: the bonus breakdown after a won level.</summary>
    void DrawSummary(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.7f);
        Neon.GlowText(c, "GESCHAFFT!", 0, Drawing.ScreenW, 30, 40);
        var b = _summary;
        var rows = new System.Collections.Generic.List<(string, string)>
        {
            ("LEBENSENERGIE  x5", b.Life.ToString()),
            ("SCHLÜSSEL  x25", b.Keys.ToString()),
            ("ÜBRIGE STERNE  x3", b.Stars.ToString()),
            ("MUNITION  x2", b.Ammo.ToString()),
            ("BOMBEN  x5", b.Bombs.ToString()),
        };
        if (b.LavaFreeze is { } freeze)
        {
            rows.Add(("LAVA-EINFRIERZEIT  x1", freeze + " BILDER"));
            rows.Add(("ABSTAND ZUR LAVA  x0,1", b.LavaDistance + " PIXEL"));
        }
        var panel = new Rect2(80, 100, 480, 26 + rows.Count * 26 + 56);
        Neon.PanelBox(c, panel);
        for (int i = 0; i < rows.Count; i++)
        {
            float y = panel.Position.Y + 18 + i * 26;
            Neon.Draw(c, Neon.Label, rows[i].Item1, panel.Position.X + 20, y, 11, Neon.Text, 300);
            Neon.Right(c, Neon.Label, rows[i].Item2, panel.End.X - 20, y, 11, Neon.Cream);
        }
        float totalY = panel.End.Y - 44;
        c.DrawRect(new Rect2(panel.Position.X + 20, totalY - 8, panel.Size.X - 40, 2), Neon.PanelLine);
        Neon.Draw(c, Neon.Title, "GESAMT", panel.Position.X + 20, totalY, 22, Neon.Gold);
        Neon.Right(c, Neon.Title, _world.Status.Score + " PUNKTE", panel.End.X - 20, totalY, 22, Neon.Gold);
        if (Neon.BlinkOn) Neon.Center(c, Neon.Label, "TASTE DRÜCKEN", 0, Drawing.ScreenW, 418, 12, Neon.Gold);
        Neon.LavaStripe(c);
        Neon.Crt(c);
    }
}
