using System;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// One running level. The simulation runs at the level's fixed tick (default 45 ms ≈ 22.2/s); rendering is
/// uncapped and interpolates between ticks. Phases follow PeterM.exe: 100 playing, 0x68 pause, 0x65 lost,
/// 0x66 won, 0x67 score summary; the Escape menu is an addition of the port.
/// </summary>
internal sealed partial class GameView : Node2D
{
    enum Phase { Playing, Paused, Menu, Lost, Won, Summary }

    public enum ExitTarget { LevelSelect, MainMenu, Replays }

    /// <summary>
    /// Raised when the player leaves the level.
    /// </summary>
    public event Action<ExitTarget> Exited;

    string LevelPath { get; }
    string ShotPath { get; }
    // Level file contents when started from the editor (test run: no hiscores).
    byte[] Data { get; }
    bool IsTestRun { get; }
    Autoplay AutoplayScript { get; }
    PauseMenu PauseOverlay { get; } = new();
    AddLayer Highlights { get; set; }

    // The play-through (returns to checkpoints on its own); GameWorld is its current world.
    Run CurrentRun { get; set; }
    World GameWorld => CurrentRun?.World;
    WorldRenderer Renderer { get; set; }
    ParticleSystem Particles { get; set; }
    Node2D[] Layers { get; set; }
    HeatShimmer Shimmer { get; } = new();
    Ambience Atmosphere { get; set; }
    HudOverlay Hud { get; set; }
    Phase CurrentPhase { get; set; }
    Phase PhaseBeforeMenu { get; set; }
    double AccMs { get; set; }
    InputState Latched { get; set; }
    // Original 0xf2c: 1..32; dialogs fade with |16 − t|.
    int Pulse { get; set; } = 1;
    WonSummary LastSummary { get; set; }
    bool ShotDone { get; set; }
    // The run being recorded (every normal run is recorded) and the replay being played back.
    Replay Recorder { get; set; }
    // The best won run of this level, shown see-through while playing (normal runs only), and its option value.
    Ghost RaceGhost { get; set; }
    GhostKind RaceKind { get; set; }
    Replay Playback { get; }
    int PlaybackTick { get; set; }
    bool FastForward { get; set; }
    bool PlaybackOver => Playback != null && PlaybackTick >= Playback.Ticks;

    /// <summary>
    /// Bonus breakdown captured the moment the level is won.
    /// </summary>
    /// <param name="LavaFreeze">Null when the level has no lava scoring.</param>
    readonly record struct WonSummary(int Life, int Keys, int Stars, int Ammo, int Bombs, int? LavaFreeze, int LavaDistance);

    string LevelFile => System.IO.Path.GetFileName(LevelPath);

    public GameView() { } // required by Godot

    public GameView(string levelPath, Autoplay autoplay = null, string shotPath = null)
    {
        LevelPath = levelPath;
        AutoplayScript = autoplay;
        ShotPath = shotPath;
    }

    /// <summary>
    /// Test run of an edited level; leaving it returns to the editor.
    /// </summary>
    public GameView(byte[] data, string name)
    {
        Data = data;
        LevelPath = name;
        IsTestRun = true;
        PauseOverlay.MenuLabel = "EDITOR";
    }

    /// <summary>
    /// Plays a recorded run back; leaving it returns to the replay list.
    /// </summary>
    public GameView(Replay replay)
    {
        Playback = replay;
        Data = replay.LevelData;
        LevelPath = replay.LevelFile;
        IsTestRun = true;
    }

    public override void _Ready()
    {
        PauseOverlay.Changed += () =>
        {
            if (GameWorld == null || Playback != null) return; // a replay keeps its recorded options
            CurrentRun.SetOptions(CurrentOptions());
            Recorder?.RecordOptions(GameWorld.Options);
            UpdateGhost();
        };
        // Draw order of the original: scene, effects (normal, additive, subtractive), lava, HUD.
        Layers = new Node2D[]
        {
            DrawLayer.Create(DrawScene),
            DrawLayer.Create(c => { if (Playfield) Particles.Draw(c, Blend.Mix, Renderer.Camera, Settings.Current.ShowTexts); }),
            DrawLayer.Create(c => { if (Playfield) { Renderer.DrawAdditive(c); Particles.Draw(c, Blend.Add, Renderer.Camera, true); } }, Blend.Add),
            DrawLayer.Create(c => { if (Playfield) { Renderer.DrawSubtractive(c); Particles.Draw(c, Blend.Sub, Renderer.Camera, true); } }, Blend.Sub),
            DrawLayer.Create(c => { if (Playfield) Renderer.DrawLava(c); }),
            Shimmer,
            DrawLayer.Create(c => { if (Playfield) Atmosphere.Draw(c, Renderer.Camera); }),
            DrawLayer.Create(DrawHud),
        };
        // the playing field (all layers but the HUD) sits centred between two margins
        for (int i = 0; i < Layers.Length - 1; i++) Layers[i].Position = new Vector2(HudOverlay.FieldX, 0);
        foreach (var layer in Layers) AddChild(layer);
        Highlights = new AddLayer { ZIndex = 1 };
        AddChild(Highlights);
        LoadLevel();
    }

    bool Playfield => CurrentPhase != Phase.Summary;

    static SimOptions CurrentOptions()
    {
        var s = Settings.Current;
        return new SimOptions(100, s.Blood, s.OldJumping);
    }

    // Connects sound, renderer, particles and HUD to the current world (new level or back at a checkpoint).
    void AttachWorld()
    {
        GameWorld.SoundPlayed += Audio.Play;
        Renderer = new WorldRenderer(GameWorld) { Ghost = RaceGhost is { Done: false } ? RaceGhost.World : null };
        Particles = new ParticleSystem(GameWorld);
        Hud = new HudOverlay(GameWorld);
        Atmosphere = new Ambience(GameWorld);
    }

    void LoadLevel()
    {
        var bytes = Data ?? Paths.ReadBytes(LevelPath);
        var level = Level.Load(bytes);
        Sprites.ApplyLevelTiles(level);
        FinishRecording(ReplayResult.Aborted);
        int seed = Playback?.Seed ?? (int)Time.GetTicksMsec();
        CurrentRun = new Run(bytes, seed, Playback?.Options ?? CurrentOptions());
        CurrentRun.Respawned += AttachWorld;
        PlaybackTick = 0;
        Recorder = Playback == null && !IsTestRun && AutoplayScript == null
            ? new Replay { LevelFile = LevelFile, LevelTitle = level.Title, LevelData = bytes, Seed = seed, Options = GameWorld.Options, TickMs = level.TickMs }
            : null;
        RaceKind = (GhostKind)Settings.Current.Ghost;
        RaceGhost = Recorder != null ? Ghost.Best(LevelFile, bytes, RaceKind) : null;
        AttachWorld();
        CurrentPhase = Phase.Playing;
        AccMs = 0;
        RevertArmed = false;
        Latched = default;
    }

    // Option GEISTERLAUF changed during the level: the new ghost starts where the old one would be by now.
    void UpdateGhost()
    {
        var kind = (GhostKind)Settings.Current.Ghost;
        if (Recorder == null || kind == RaceKind) return;
        RaceKind = kind;
        RaceGhost = Ghost.Best(Recorder.LevelFile, Recorder.LevelData, kind, Recorder.Ticks);
        Renderer.Ghost = RaceGhost is { Done: false } ? RaceGhost.World : null;
    }

    // Classic: Up jumps, Space attacks and pulls levers, Down uses doors and plates.
    // Modern (option): Space jumps too, the left mouse button attacks, the right mouse button uses everything
    // interactive (levers, doors, plates). Up stays a jump key in both; it also steers up while swimming or flying.
    // Turning back into normal Meter: Enter/Delete as in the original, F (next to WASD) with the modern controls.
    // The key counts only after it was released once since the level started.
    static bool RevertArmed { get; set; }

    static bool RevertKeyDown()
    {
        bool down = Settings.Current.ModernControls
            ? Input.IsKeyPressed(Key.F)
            : Input.IsKeyPressed(Key.Enter) || Input.IsKeyPressed(Key.KpEnter) || Input.IsKeyPressed(Key.Delete);
        if (!down) RevertArmed = true;
        return down && RevertArmed;
    }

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
            Revert = RevertKeyDown(),
        };
    }

    // ---------- input ----------

    public override void _UnhandledInput(InputEvent e)
    {
        if (CurrentPhase == Phase.Menu) { MenuInput(e); return; }
        if (e is not InputEventKey { Pressed: true, Echo: false } k) return;
        GetViewport().SetInputAsHandled();
        var key = k.Keycode;
        if (Playback != null) { ReplayKey(key); return; }

        switch (CurrentPhase)
        {
            case Phase.Summary: // any key → level list
                Leave(Sfx.Woosh, ExitTarget.LevelSelect);
                return;
            case Phase.Won when key is Key.Enter or Key.KpEnter:
                if (!IsTestRun) Settings.Current.SubmitScore(LevelFile, GameWorld.Status.Score);
                CurrentPhase = Phase.Summary;
                Audio.Play(Sfx.Woosh);
                return;
        }

        switch (key)
        {
            case Key.Escape: OpenMenu(); break;
            case Key.P when CurrentPhase is Phase.Playing or Phase.Paused:
                CurrentPhase = CurrentPhase == Phase.Playing ? Phase.Paused : Phase.Playing;
                break;
            case Key.R: Restart(); break;
        }
    }

    // While watching a replay: Esc/Enter back to the list, P pause, F fast forward, R from the start.
    void ReplayKey(Key key)
    {
        switch (key)
        {
            case Key.Escape:
                Leave(Sfx.Wooshback, ExitTarget.Replays);
                break;
            case Key.Enter or Key.KpEnter when CurrentPhase is Phase.Lost or Phase.Won || PlaybackOver:
                Leave(Sfx.Woosh, ExitTarget.Replays);
                break;
            case Key.P when CurrentPhase is Phase.Playing or Phase.Paused:
                CurrentPhase = CurrentPhase == Phase.Playing ? Phase.Paused : Phase.Playing;
                break;
            case Key.F:
                FastForward = !FastForward;
                break;
            case Key.R:
                Restart();
                break;
        }
    }

    // Compact "REPLAY" badge with the progress, between the HUD boxes at the bottom of the field; the key hints
    // show for the first seconds, while paused and at the end.
    void DrawReplayBadge(CanvasItem c)
    {
        const float W = 190, H = 28;
        var r = new Rect2(HudOverlay.FieldX + (WorldRenderer.ViewW - W) / 2f, Drawing.ScreenH - 59, W, H);
        Neon.Round(c, r, new Color(0, 0, 0, 0.55f), 6, Neon.PanelLine, 1);
        string title = PlaybackOver ? Tr("REPLAY ZU ENDE") : FastForward ? Tr("REPLAY · SCHNELL") : Tr("REPLAY");
        Neon.Center(c, Neon.Label, title, r.Position.X, r.Size.X, r.Position.Y + 2, 9, Neon.Gold);
        float f = Playback.Ticks == 0 ? 1 : Math.Min(1f, PlaybackTick / (float)Playback.Ticks);
        var bar = new Rect2(r.Position.X + 10, r.End.Y - 8, r.Size.X - 20, 3);
        Neon.Round(c, bar, Neon.PanelLineDim, 1);
        Neon.Round(c, new Rect2(bar.Position, new Vector2(Math.Max(3, bar.Size.X * f), bar.Size.Y)), Neon.Glow, 1);
        if (PlaybackTick < 90 || CurrentPhase == Phase.Paused || PlaybackOver)
            Neon.Center(c, Neon.Label, PlaybackOver ? "ENTER ZURÜCK" : "F SCHNELL · P PAUSE · R VON VORN · ESC ZURÜCK",
                HudOverlay.FieldX, WorldRenderer.ViewW, r.Position.Y - 16, 8, Neon.Cream);
    }

    void MenuInput(InputEvent e)
    {
        var result = e switch
        {
            InputEventKey { Pressed: true } k => PauseOverlay.OnKey(k.Keycode),
            InputEventMouseButton { Pressed: true } b => PauseOverlay.OnMouseButton(b.ButtonIndex, GetLocalMousePosition()),
            InputEventMouseMotion m => Move(m.ButtonMask.HasFlag(MouseButtonMask.Left)),
            _ => PauseMenu.Result.None,
        };
        GetViewport().SetInputAsHandled();

        PauseMenu.Result Move(bool held) { PauseOverlay.OnMouseMove(GetLocalMousePosition(), held); return PauseMenu.Result.None; }

        switch (result)
        {
            case PauseMenu.Result.Resume: CloseMenu(); break;
            case PauseMenu.Result.Restart: Settings.Current.Save(); Restart(); break;
            case PauseMenu.Result.MainMenu: Settings.Current.Save(); Leave(Sfx.Wooshback, ExitTarget.MainMenu); break;
        }
    }

    void OpenMenu()
    {
        PhaseBeforeMenu = CurrentPhase;
        CurrentPhase = Phase.Menu;
        PauseOverlay.Open();
        Audio.Play(Sfx.Woosh);
    }

    void CloseMenu()
    {
        Settings.Current.Save();
        CurrentPhase = PhaseBeforeMenu;
        Audio.Play(Sfx.Wooshback);
    }

    void Restart()
    {
        Audio.Play(Sfx.Woosh);
        LoadLevel();
    }

    // Saves the recorded run (no-op without one).
    void FinishRecording(ReplayResult result)
    {
        if (Recorder == null) return;
        Recorder.Result = result;
        Recorder.Score = GameWorld?.Status.Score ?? 0;
        ReplayStore.Save(Recorder);
        Recorder = null;
    }

    public override void _ExitTree() => FinishRecording(ReplayResult.Aborted);

    void Leave(string sound, ExitTarget target)
    {
        FinishRecording(ReplayResult.Aborted);
        Audio.Play(sound);
        Exited?.Invoke(target);
    }

    // ---------- simulation ----------

    public override void _Process(double delta)
    {
        // Latch key presses between ticks so short taps are never lost.
        Latched |= PollKeys();

        int tick = GameWorld.Level.TickMs;
        AccMs += Math.Min(delta * 1000.0, 250.0) * (FastForward ? 4 : 1);
        while (AccMs >= tick)
        {
            AccMs -= tick;
            if (++Pulse == 33) Pulse = 1;
            if (CurrentPhase is Phase.Paused or Phase.Menu or Phase.Summary) continue;
            Step();
        }
        if (CurrentPhase is Phase.Paused or Phase.Menu) AccMs = 0;
        else if (CurrentPhase != Phase.Summary) Particles.Update((float)(Math.Min(delta * 1000.0, 250.0) / tick));
        // camera first, so all layers of this frame use the same one
        Renderer.T = CurrentPhase is Phase.Paused or Phase.Menu ? 0 : (float)(AccMs / tick);
        Renderer.UpdateCamera();
        ShakeField();
        bool heat = Settings.Current.ExtendedEffects;
        if (CurrentPhase is Phase.Playing or Phase.Won or Phase.Lost) Atmosphere.Update((float)Math.Min(delta, 0.25), Renderer.Camera, heat);
        Shimmer.Strength = heat && Playfield && !GameWorld.Lava.IsFrozen ? 1 : 0;
        Shimmer.Surface = GameWorld.Lava.Position - Renderer.Camera;
        foreach (var layer in Layers) layer.QueueRedraw();
    }

    // Screen shake (explosions, script "shake"): the field layers jitter by a few pixels; purely visual.
    void ShakeField()
    {
        int shake = Settings.Current.ExtendedEffects && CurrentPhase == Phase.Playing ? Math.Min(GameWorld.Shake, 12) : 0;
        var offset = shake == 0 ? Vector2.Zero
            : new Vector2((float)Math.Round(GD.RandRange(-1.0, 1.0) * shake / 2), (float)Math.Round(GD.RandRange(-1.0, 1.0) * shake / 2));
        for (int i = 0; i < Layers.Length - 1; i++) Layers[i].Position = new Vector2(HudOverlay.FieldX, 0) + offset;
    }

    void Step()
    {
        if (AutoplayScript != null)
        {
            if (AutoplayScript.Next(out var scripted)) CurrentRun.Tick(scripted);
            else if (!ShotDone) { ShotDone = true; CallDeferred(nameof(TakeScreenshot)); }
        }
        else if (Playback != null)
        {
            if (CurrentPhase == Phase.Playing && !PlaybackOver)
            {
                if (Playback.OptionsAt(PlaybackTick) is { } options) CurrentRun.SetOptions(options);
                CurrentRun.Tick(Playback.Input(PlaybackTick++));
            }
            else CurrentRun.Tick(default);
        }
        else
        {
            if (CurrentPhase == Phase.Playing)
            {
                Recorder?.Record(Latched);
                RaceGhost?.Step();
                Renderer.Ghost = RaceGhost is { Done: false } ? RaceGhost.World : null;
            }
            CurrentRun.Tick(Latched);
            Latched = PollKeys();
        }

        if (CurrentPhase != Phase.Playing) return;
        if (GameWorld.State == GameState.Dead)
        {
            CurrentPhase = Phase.Lost;
            FinishRecording(ReplayResult.Lost);
        }
        else if (GameWorld.State == GameState.Won)
        {
            CurrentPhase = Phase.Won;
            FinishRecording(ReplayResult.Won);
            var s = GameWorld.Status;
            LastSummary = new WonSummary(GameWorld.Player.Life, s.Keys, s.Stars - GameWorld.Level.StarsGoal, s.Ammo, s.Bombs,
                GameWorld.Level.LavaScore == 1 ? GameWorld.Lava.Freeze : null, GameWorld.Lava.Position - GameWorld.TopPx);
        }
    }

    async void TakeScreenshot()
    {
        await ToSignal(RenderingServer.Singleton, RenderingServer.SignalName.FramePostDraw);
        var p = GameWorld.Player;
        var s = GameWorld.Status;
        GD.Print($"STATE {GameWorld.State} player=({p.X},{p.Y}) id={p.Id} life={p.Life} stars={s.Stars} keys={s.Keys} lava={GameWorld.Lava.Position} frame={GameWorld.Frame} action={p.Action}");
        if (ShotPath != null) GetViewport().GetTexture().GetImage().SavePng(ShotPath);
        GetTree().Quit();
    }

    // ---------- drawing ----------

    Vector2 FieldMouse() => GetLocalMousePosition() - new Vector2(HudOverlay.FieldX, 0);

    void DrawScene(CanvasItem c)
    {
        if (!Playfield) return;
        bool frozen = CurrentPhase is Phase.Paused or Phase.Menu;
        Renderer.T = frozen ? 0 : (float)(AccMs / GameWorld.Level.TickMs);
        Renderer.UpdateCamera();
        Renderer.DrawScene(c);
    }

    void DrawHud(CanvasItem c)
    {
        Highlights.Clear();
        if (CurrentPhase == Phase.Summary) { DrawSummary(c); return; }
        Hud.CameraTop = Renderer.Camera;
        Hud.ElapsedMs = CurrentRun.PlayedTicks * (double)GameWorld.Level.TickMs;
        Hud.Draw(c, Settings.Current.ShowStatus);
        if (Playback != null) DrawReplayBadge(c);

        // everything below is laid out on the 576 px field
        c.DrawSetTransform(new Vector2(HudOverlay.FieldX, 0));
        DrawDialogs(c);
        var scripts = GameWorld.Scripts;
        if (scripts.MessageAlpha > 0) // form 0x33c/0x340
            c.Text(scripts.Message, (WorldRenderer.ViewW - Drawing.TextWidth(scripts.Message)) / 2f, 0xe6, scripts.MessageAlpha);
        c.DrawSetTransform(Vector2.Zero);
        if (CurrentPhase == Phase.Menu) PauseOverlay.Draw(c, GameWorld.Level.Title, GameWorld.Status.Score);
    }

    void DrawDialogs(CanvasItem c)
    {
        const float Field = WorldRenderer.ViewW;
        var outcome = CurrentPhase == Phase.Menu ? PhaseBeforeMenu : CurrentPhase;
        if (outcome is Phase.Lost or Phase.Won && CurrentPhase != Phase.Menu)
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
                Neon.Center(c, Neon.Label, string.Format(Tr("{0} PUNKTE"), GameWorld.Status.Score), box.Position.X, box.Size.X, box.Position.Y + 64, 14, Neon.Gold);
                if (!IsTestRun && GameWorld.Status.Score > Settings.Current.Hiscore(LevelFile) && Neon.BlinkOn)
                    Neon.Center(c, Neon.Label, "NEUER HISCORE!", box.Position.X, box.Size.X, box.Position.Y + 86, 10, Neon.Cream);
            }
            Neon.Center(c, Neon.Label, lost ? "R NOCHMAL · ESC MENÜ" : "ENTER WEITER", box.Position.X, box.Size.X, box.End.Y - 26, 9, Neon.Hint);
        }
        if (CurrentPhase == Phase.Paused)
        {
            var box = new Rect2(178, 170, 220, 90);
            Neon.PanelBox(c, box);
            Neon.GlowText(c, "PAUSE", box.Position.X, box.Size.X, box.Position.Y + 14, 30, shadow: 3);
            Neon.Center(c, Neon.Label, "P WEITER", box.Position.X, box.Size.X, box.End.Y - 24, 9, Neon.Hint);
        }
    }

    // State 0x67: the bonus breakdown after a won level.
    void DrawSummary(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.7f);
        Neon.GlowText(c, "GESCHAFFT!", 0, Drawing.ScreenW, 30, 40);
        var b = LastSummary;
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
            rows.Add(("LAVA-EINFRIERZEIT  x1", string.Format(Tr("{0} BILDER"), freeze)));
            rows.Add(("ABSTAND ZUR LAVA  x0,1", string.Format(Tr("{0} PIXEL"), b.LavaDistance)));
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
        Neon.Right(c, Neon.Title, string.Format(Tr("{0} PUNKTE"), GameWorld.Status.Score), panel.End.X - 20, totalY, 22, Neon.Gold);
        if (Neon.BlinkOn) Neon.Center(c, Neon.Label, "TASTE DRÜCKEN", 0, Drawing.ScreenW, 418, 12, Neon.Gold);
        Neon.LavaStripe(c);
        Neon.Crt(c);
    }
}
