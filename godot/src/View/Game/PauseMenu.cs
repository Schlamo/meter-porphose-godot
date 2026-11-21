using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>In-game menu opened with Escape (not in the original): resume, volumes, restart, main menu.</summary>
public sealed class PauseMenu
{
    public enum Result { None, Resume, Restart, MainMenu }

    /// <summary>A menu line; lines with <paramref name="Step"/> have a value changed with left/right.</summary>
    sealed record Item(string Label, Result OnConfirm = Result.None, Func<string> Value = null, Action<int> Step = null);

    const int Left = 0x96, Right = 0x1ea, Top = 0x5a, Bottom = 0x17c;
    const int FirstY = 0xb4, LineH = 0x1e, VolumeStep = 10;

    static Settings S => Settings.Current;

    readonly Item[] _items =
    {
        new("Weiterspielen", Result.Resume),
        new("Musiklautstärke", Value: () => $"<{S.MusicVolume}%>", Step: d => S.SetVolumes(S.MusicVolume + d * VolumeStep, S.SoundVolume)),
        new("Effektlautstärke", Value: () => $"<{S.SoundVolume}%>", Step: d =>
        {
            S.SetVolumes(S.MusicVolume, S.SoundVolume + d * VolumeStep);
            Audio.Play(Sfx.StarCollect); // preview
        }),
        new("Level neu starten", Result.Restart),
        new("Hauptmenü", Result.MainMenu),
    };

    int _selected;

    public void Open() => _selected = 0;

    public void Draw(CanvasItem c, AddLayer highlights)
    {
        c.DrawRect(new Rect2(0, 0, Drawing.ScreenW, Drawing.ScreenH), new Color(0, 0, 0, 0.55f));
        c.DrawRect(new Rect2(Left, Top, Right - Left, Bottom - Top), new Color(0, 0.08f, 0, 0.9f));
        c.DrawRect(new Rect2(Left, Top, Right - Left, Bottom - Top), Color.Color8(0x00, 0x60, 0x00), filled: false);

        c.TextCentered("Spielmenü", Top + 0x14);
        for (int i = 0; i < _items.Length; i++)
        {
            var item = _items[i];
            int y = LineY(i);
            c.Text(item.Label, Left + 0x14, y);
            if (item.Value != null) c.TextRight(item.Value(), Right - 0x14, y);
            if (i == _selected) highlights.Add(new Rect2(Left + 1, y - 2, Right - Left - 2, 20), Drawing.Highlight);
        }
        c.TextCentered("Pfeiltasten oder Maus, Escape: weiter", Bottom - 0x1e, 0x80);
    }

    static int LineY(int i) => FirstY + i * LineH;

    public Result OnKey(Key key)
    {
        switch (key)
        {
            case Key.Escape: return Result.Resume;
            case Key.Up: Move(-1); break;
            case Key.Down: Move(1); break;
            case Key.Left or Key.Right: _items[_selected].Step?.Invoke(key == Key.Right ? 1 : -1); break;
            case Key.Enter or Key.KpEnter or Key.Space: return _items[_selected].OnConfirm;
        }
        return Result.None;
    }

    void Move(int d) => _selected = Math.Clamp(_selected + d, 0, _items.Length - 1);

    int? ItemAt(Vector2 p)
    {
        if (p.X < Left || p.X >= Right) return null;
        for (int i = 0; i < _items.Length; i++)
            if (p.Y >= LineY(i) - 4 && p.Y < LineY(i) + LineH - 4) return i;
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
        var item = _items[i];
        switch (button)
        {
            case MouseButton.Left when item.Step != null: item.Step(1); break;
            case MouseButton.Right when item.Step != null: item.Step(-1); break;
            case MouseButton.WheelUp: item.Step?.Invoke(1); break;
            case MouseButton.WheelDown: item.Step?.Invoke(-1); break;
            case MouseButton.Left: return item.OnConfirm;
        }
        return Result.None;
    }
}
