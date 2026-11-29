using System;
using Godot;

namespace MeterPorphose.View;

/// <summary>
/// In-game menu opened with Escape (not in the original): resume, restart, leave, and all options
/// (the same <see cref="SettingsPanel"/> as the options screen). Laid out on the whole 640×480 screen.
/// </summary>
public sealed class PauseMenu
{
    public enum Result { None, Resume, Restart, MainMenu }

    const int Resume = 0, Restart = 1, Menu = 2;

    static readonly Rect2[] Buttons = { new(24, 86, 190, 34), new(225, 86, 190, 34), new(426, 86, 190, 34) };

    readonly SettingsPanel _panel = new(new Rect2(24, 140, 592, 0));
    /// <summary>Focused button; −1 while the settings have the focus.</summary>
    int _button;

    /// <summary>Caption of the leave button ("EDITOR" in a test run).</summary>
    public string MenuLabel { get; set; } = "HAUPTMENÜ";

    /// <summary>Raised after an option changed (the game applies the simulation options at once).</summary>
    public event Action Changed
    {
        add => _panel.Changed += value;
        remove => _panel.Changed -= value;
    }

    public void Open()
    {
        _button = Resume;
        _panel.Selected = -1;
    }

    public void Draw(CanvasItem c, string levelTitle, int score)
    {
        c.DrawRect(Drawing.Visible, new Color(0.07f, 0.03f, 0.02f, 0.8f));
        Neon.GlowText(c, "PAUSE", 0, Drawing.ScreenW, 18, 36, shadow: 3);
        Neon.Center(c, Neon.Label, (levelTitle + " · " + score + " PUNKTE").ToUpperInvariant(), 0, Drawing.ScreenW, 62, 10, Neon.Gold);

        string[] labels = { "WEITERSPIELEN", "NEU STARTEN", MenuLabel };
        for (int i = 0; i < Buttons.Length; i++)
            Neon.Button(c, Buttons[i], labels[i], _button == i, dim: i == Menu);

        _panel.Draw(c);
        Neon.Footer(c, "PFEILE WÄHLEN · LINKS/RECHTS ÄNDERN · ESC WEITER", 450);
        Neon.Crt(c);
    }

    static Result Confirm(int button) => button switch
    {
        Resume => Result.Resume,
        Restart => Result.Restart,
        Menu => Result.MainMenu,
        _ => Result.None,
    };

    public Result OnKey(Key key)
    {
        if (key == Key.Escape) return Result.Resume;
        if (_button < 0)
        {
            if (!_panel.OnKey(key) && key == Key.Up)
            {
                _button = Resume;
                _panel.Selected = -1;
            }
            return Result.None;
        }
        switch (key)
        {
            case Key.Left: _button = Math.Max(0, _button - 1); break;
            case Key.Right: _button = Math.Min(Buttons.Length - 1, _button + 1); break;
            case Key.Down:
                _button = -1;
                _panel.Selected = 0;
                break;
            case Key.Enter or Key.KpEnter or Key.Space: return Confirm(_button);
        }
        return Result.None;
    }

    static int ButtonAt(Vector2 p) => Array.FindIndex(Buttons, b => b.HasPoint(p));

    public void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (_panel.OnMouseMove(pos, leftHeld)) _button = -1;
        else if (ButtonAt(pos) is var i and >= 0)
        {
            _button = i;
            _panel.Selected = -1;
        }
    }

    public Result OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (_panel.OnMouseButton(button, pos)) { _button = -1; return Result.None; }
        int i = ButtonAt(pos);
        return button == MouseButton.Left && i >= 0 ? Confirm(i) : Result.None;
    }
}
