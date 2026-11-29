using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>In-game menu opened with Escape (not in the original): resume, volumes, restart, main menu.</summary>
public sealed class PauseMenu
{
    public enum Result { None, Resume, Restart, MainMenu }

    const int Field = WorldRenderer.ViewW, X = 128, W = 320, VolumeStep = 10;
    const int Resume = 0, Music = 1, Sound = 2, Restart = 3, Menu = 4, Count = 5;

    static readonly Rect2 ResumeRect = new(X, 138, W, 44);
    static readonly Rect2 VolumePanel = new(X, 194, W, 66);
    static readonly Rect2 MusicRect = new(X, 194, W, 33);
    static readonly Rect2 SoundRect = new(X, 227, W, 33);
    static readonly Rect2 RestartRect = new(X, 274, 155, 38);
    static readonly Rect2 MenuRect = new(X + 165, 274, 155, 38);

    static Settings S => Settings.Current;

    int _selected;

    /// <summary>Caption of the leave button ("EDITOR" in a test run).</summary>
    public string MenuLabel { get; set; } = "HAUPTMENÜ";

    public void Open() => _selected = Resume;

    public void Draw(CanvasItem c, string levelTitle, int score)
    {
        c.DrawRect(new Rect2(0, 0, Field, Drawing.ScreenH), new Color(0.07f, 0.03f, 0.02f, 0.72f));
        Neon.GlowText(c, "PAUSE", 0, Field, 46, 42, shadow: 4);
        Neon.Center(c, Neon.Label, (levelTitle + " · " + score + " PUNKTE").ToUpperInvariant(), 0, Field, 104, 10, Neon.Gold);

        Neon.Button(c, ResumeRect, "WEITERSPIELEN", _selected == Resume, big: true, trailing: "ESC");

        bool volumeFocus = _selected is Music or Sound;
        c.DrawRect(VolumePanel, Neon.Panel);
        Neon.Outline(c, VolumePanel, volumeFocus ? Neon.Glow : Neon.PanelLine, 2);
        VolumeRow(c, MusicRect, "MUSIK", S.MusicVolume, _selected == Music);
        VolumeRow(c, SoundRect, "EFFEKTE", S.SoundVolume, _selected == Sound);

        Neon.Button(c, RestartRect, "NEU STARTEN", _selected == Restart);
        Neon.Button(c, MenuRect, MenuLabel, _selected == Menu, dim: true);

        Neon.Footer(c, "PFEILE WÄHLEN · LINKS/RECHTS LAUTSTÄRKE · ESC WEITER", 430, Field);
        Neon.Crt(c, Field);
    }

    static void VolumeRow(CanvasItem c, Rect2 r, string label, int value, bool selected)
    {
        float cy = r.Position.Y + r.Size.Y / 2;
        if (selected && Neon.BlinkOn) Neon.Arrow(c, r.Position.X - 22, cy, 7, right: true, Neon.Glow);
        Neon.Draw(c, Neon.Label, label, r.Position.X + 14, cy - 7, 12, selected ? Neon.Gold : Neon.Text);
        Neon.Blocks(c, new Rect2(r.Position.X + 104, cy - 6, 160, 12), value);
        Neon.Right(c, Neon.Label, value.ToString(), r.End.X - 12, cy - 7, 12, Neon.Gold);
    }

    void Step(int item, int dir)
    {
        if (item == Music) S.SetVolumes(S.MusicVolume + dir * VolumeStep, S.SoundVolume);
        else if (item == Sound)
        {
            S.SetVolumes(S.MusicVolume, S.SoundVolume + dir * VolumeStep);
            Audio.Play(Sfx.StarCollect); // preview
        }
    }

    static Result Confirm(int item) => item switch
    {
        Resume => Result.Resume,
        Restart => Result.Restart,
        Menu => Result.MainMenu,
        _ => Result.None,
    };

    public Result OnKey(Key key)
    {
        switch (key)
        {
            case Key.Escape: return Result.Resume;
            case Key.Up: _selected = Math.Max(0, _selected - 1); break;
            case Key.Down: _selected = Math.Min(Count - 1, _selected + 1); break;
            case Key.Left or Key.Right:
                if (_selected is Restart or Menu) _selected = key == Key.Left ? Restart : Menu;
                else Step(_selected, key == Key.Right ? 1 : -1);
                break;
            case Key.Enter or Key.KpEnter or Key.Space: return Confirm(_selected);
        }
        return Result.None;
    }

    static int? ItemAt(Vector2 p)
    {
        if (ResumeRect.HasPoint(p)) return Resume;
        if (MusicRect.HasPoint(p)) return Music;
        if (SoundRect.HasPoint(p)) return Sound;
        if (RestartRect.HasPoint(p)) return Restart;
        if (MenuRect.HasPoint(p)) return Menu;
        return null;
    }

    public void OnMouseMove(Vector2 pos)
    {
        if (ItemAt(pos) is { } i) _selected = i;
    }

    public Result OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (ItemAt(pos) is not { } i) return Result.None;
        _selected = i;
        bool volume = i is Music or Sound;
        switch (button)
        {
            case MouseButton.Left when volume: Step(i, 1); break;
            case MouseButton.Right when volume: Step(i, -1); break;
            case MouseButton.WheelUp when volume: Step(i, 1); break;
            case MouseButton.WheelDown when volume: Step(i, -1); break;
            case MouseButton.Left: return Confirm(i);
        }
        return Result.None;
    }
}
