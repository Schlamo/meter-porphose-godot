using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Runs the simulation at the level's fixed tick (default 45 ms ≈ 22.2/s) while rendering
/// at an unlimited frame rate with interpolation between ticks.
/// In-game screens follow PeterM.exe: 100 playing, 0x68 pause, 0x65 lost, 0x66 won, 0x67 score summary.
/// </summary>
public partial class GameView : Node2D
{
    enum Phase { Playing, Paused, Lost, Won, Summary }

    /// <summary>Raised when the player leaves the level (back to the level list).</summary>
    public event Action Exited;

    public string LevelPath, LevelFile;
    public Autoplay Autoplay;
    public string ShotPath;

    World _world;
    Phase _phase;
    double _accMs;
    float _camY;
    InputState _latched;
    int _pulse = 1;          // original 0xf2c: 1..32, dialogs fade with |16 − t|
    int _bLife, _bKeys, _bStars, _bAmmo, _bBombs;
    bool _shotDone;

    const int ViewW = 576, ViewH = 480;

    async void TakeShot()
    {
        await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        var w = _world;
        GD.Print($"STATE {w.State} player=({w.Player.X},{w.Player.Y}) id={w.Player.Id} life={w.Player.Life} stars={w.Stars} keys={w.Keys} lava={w.LavaPos} frame={w.Frame} action={w.Player.Action}");
        if (ShotPath != null) GetViewport().GetTexture().GetImage().SavePng(ShotPath);
        GetTree().Quit();
    }

    public override void _Ready() => LoadLevel();

    void LoadLevel()
    {
        var bytes = LevelPath.StartsWith("res://") ? FileAccess.GetFileAsBytes(LevelPath) : System.IO.File.ReadAllBytes(LevelPath);
        var level = Level.Load(bytes);
        Art.ApplyLevelTiles(level);
        _world = new World(level, (int)Time.GetTicksMsec());
        _world.Sound += Audio.Play;
        _phase = Phase.Playing;
        _accMs = 0;
        _camY = TargetCam(_world.Player.Y);
    }

    /// <summary>Original camera: max(LevelTop, min(LavaPos − 432, playerY − 240, 24096)).</summary>
    float TargetCam(float playerY) =>
        Mathf.Max(_world.TopPx, Mathf.Min(Mathf.Min(_world.LavaPos - 432, playerY - 240), Level.HeightPx - ViewH));

    static InputState Poll() => new()
    {
        Left = Input.IsKeyPressed(Key.Left) || Input.IsKeyPressed(Key.A),
        Right = Input.IsKeyPressed(Key.Right) || Input.IsKeyPressed(Key.D),
        Up = Input.IsKeyPressed(Key.Up) || Input.IsKeyPressed(Key.W),
        Down = Input.IsKeyPressed(Key.Down) || Input.IsKeyPressed(Key.S),
        Action = Input.IsKeyPressed(Key.Space),
    };

    public override void _UnhandledInput(InputEvent e)
    {
        if (e is not InputEventKey { Pressed: true, Echo: false } k) return;
        GetViewport().SetInputAsHandled();
        switch (_phase)
        {
            case Phase.Summary: // any key → level list
                Audio.Play("Woosh");
                Exited?.Invoke();
                return;
            case Phase.Lost when k.Keycode is Key.Enter or Key.KpEnter:
                Audio.Play("Woosh");
                LoadLevel();
                return;
            case Phase.Won when k.Keycode is Key.Enter or Key.KpEnter:
                Settings.SubmitScore(LevelFile, _world.Score);
                _phase = Phase.Summary;
                Audio.Play("Woosh");
                return;
        }
        if (k.Keycode == Key.Escape)
        {
            Audio.Play("Wooshback");
            Exited?.Invoke();
        }
        else if (k.Keycode == Key.P && _phase is Phase.Playing or Phase.Paused)
            _phase = _phase == Phase.Playing ? Phase.Paused : Phase.Playing;
        else if (k.Keycode == Key.R && _phase != Phase.Summary)
            LoadLevel();
    }

    public override void _Process(double delta)
    {
        // Latch key presses between ticks so short taps are never lost.
        var now = Poll();
        _latched.Left |= now.Left; _latched.Right |= now.Right; _latched.Up |= now.Up;
        _latched.Down |= now.Down; _latched.Action |= now.Action;

        int tick = _world.Level.TickMs;
        _accMs += Math.Min(delta * 1000.0, 250.0);
        while (_accMs >= tick)
        {
            _accMs -= tick;
            if (++_pulse == 33) _pulse = 1;
            if (_phase is Phase.Paused or Phase.Summary) continue;
            if (Autoplay != null)
            {
                if (Autoplay.Next(out var scripted)) _world.Tick(scripted);
                else if (!_shotDone) { _shotDone = true; CallDeferred(nameof(TakeShot)); }
            }
            else
            {
                _world.Tick(_latched);
                _latched = Poll();
            }
            if (_phase == Phase.Playing && _world.State == GameState.Dead) _phase = Phase.Lost;
            if (_phase == Phase.Playing && _world.State == GameState.Won)
            {
                _phase = Phase.Won;
                _bLife = _world.Player.Life; _bKeys = _world.Keys; _bStars = _world.Stars - _world.Level.StarsGoal;
                _bAmmo = _world.Ammo; _bBombs = _world.Bombs;
            }
        }
        if (_world.MessageAlpha > 0) // script messages (form 0x33c/0x340)
        {
            var m = Centered(_world.Message, out float mx);
            Art.Text(this, m, mx, 0xe6, _world.MessageAlpha);
        }
        if (_phase == Phase.Paused) _accMs = 0;
        QueueRedraw();
    }

    public override void _Draw()
    {
        if (_phase == Phase.Summary) { DrawSummary(); return; }

        float a = _phase == Phase.Paused ? 0 : (float)(_accMs / _world.Level.TickMs);
        var p = _world.Player;
        float py = Mathf.Lerp(p.PrevY, p.Y, a);
        _camY = TargetCam(py);
        float cam = Mathf.Round(_camY);

        Art.DrawSky(this, _world.Level.Sky, cam, ViewW, ViewH);

        int row0 = Math.Max(0, (int)(cam / Tiles.Size));
        int row1 = Math.Min(Level.Rows - 1, (int)((cam + ViewH) / Tiles.Size) + 1);
        for (int ty = row0; ty <= row1; ty++)
        for (int tx = 0; tx < Level.Cols; tx++)
        {
            byte id = _world.Level[tx, ty];
            if (id == 0) continue;
            Art.DrawTile(this, id, tx * Tiles.Size, ty * Tiles.Size - cam);
        }

        foreach (var o in _world.Objects)
        {
            if (o.Removed && o != p) continue;
            float ox = Mathf.Lerp(o.PrevX, o.X, a), oy = Mathf.Lerp(o.PrevY, o.Y, a) - cam;
            if (oy < -48 || oy > ViewH + 48) continue;
            Art.DrawObject(this, o, Mathf.Round(ox), Mathf.Round(oy), _world);
        }

        Art.DrawLava(this, _world, cam, ViewH);

        if (Settings.ShowTexts != 0)
            foreach (var f in _world.Floaters)
                Art.Text(this, f.Text, f.X - Art.TextWidth(f.Text) / 2, f.Y - cam - 8, Math.Min(255, f.Ttl * 8));

        Art.DrawPanel(this, _world, ViewW);
        DrawDialogs();
    }

    static string Centered(string s, out float x) { x = 320 - Art.TextWidth(s) / 2; return s; }

    void DrawDialogs()
    {
        int fade = Math.Min(Math.Abs(16 - _pulse) * 16, 255);
        if (_phase is Phase.Lost or Phase.Won)
        {
            Art.Stretch(this, Art.Dialogs, _phase == Phase.Lost ? 0 : 1, new Rect2(200, 160, 240, 120), fade);
            if (_phase == Phase.Won)
            {
                bool best = _world.Score > Settings.Hiscore(LevelFile);
                var s = Centered($"Punkte: {_world.Score}" + (best ? " (neuer Hiscore)" : ""), out float x);
                Art.Text(this, s, x, 0xdc, 255 - fade);
            }
        }
        if (_phase == Phase.Paused)
            Art.Stretch(this, Art.Dialogs, 2, new Rect2(200, 120, 240, 120));
        var score = Centered($"Punkte: {_world.Score}", out float sx);
        Art.Text(this, score, sx, 0x19, 0xa0);
    }

    /// <summary>State 0x67: "Won" banner and the bonus breakdown.</summary>
    void DrawSummary()
    {
        DrawRect(new Rect2(0, 0, 640, 480), Colors.Black);
        Art.Blit(this, Art.Won, 0, 0, 0);
        Art.Text(this, "Übrige Lebensenergie (je Punkt 5 Punkte):              " + _bLife, 0x28, 0x96, 0xff);
        Art.Text(this, "Übrige Schlüssel (je Schlüssel 25 Punkte):             " + _bKeys, 0x28, 0xb4, 0xf5);
        Art.Text(this, "Übrige Sterne (je Stern 3 Punkte):                     " + _bStars, 0x28, 0xd2, 0xeb);
        Art.Text(this, "Übrige Munition (je Schuss 2 Punkte):                  " + _bAmmo, 0x28, 0xf0, 0xe1);
        Art.Text(this, "Übrige Bomben (je Bombe 5 Punkte):                     " + _bBombs, 0x28, 0x10e, 0xd7);
        Art.Text(this, "Gesamtpunktestand:                                    " + _world.Score + " Punkte!", 0x28, 0x17c, 0xc3);
        Art.Text(this, "(Taste drücken)", 0xfc, 0x1b8, 0x80);
    }
}
