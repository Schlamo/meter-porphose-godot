using System;
using Godot;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// In-game menu opened with Escape (not in the original): resume, restart, leave, and all options
/// (the same <see cref="SettingsPanel"/> as the options screen). Laid out on the whole 640×480 screen.
/// </summary>
internal sealed class PauseMenu
{
    public enum Result { None, Resume, Restart, MainMenu }

    const int Resume = 0, Restart = 1, Menu = 2;

    static Rect2[] Buttons { get; } = [new(24, 86, 190, 34), new(225, 86, 190, 34), new(426, 86, 190, 34)];

    SettingsPanel Panel { get; } = new(new Rect2(24, 140, 592, 0));
    // Focused button; −1 while the settings have the focus.
    int FocusedButton { get; set; }

    /// <summary>
    /// Caption of the leave button ("EDITOR" in a test run).
    /// </summary>
    public string MenuLabel { get; set; } = "HAUPTMENÜ";

    /// <summary>
    /// Raised after an option changed (the game applies the simulation options at once).
    /// </summary>
    public event Action Changed
    {
        add => Panel.Changed += value;
        remove => Panel.Changed -= value;
    }

    public void Open()
    {
        FocusedButton = Resume;
        Panel.Selected = -1;
    }

    public void Draw(CanvasItem c, string levelTitle, int score)
    {
        c.DrawRect(Drawing.Visible, new Color(0.07f, 0.03f, 0.02f, 0.8f));
        Neon.GlowText(c, "PAUSE", 0, Drawing.ScreenW, 18, 36, shadow: 3);
        Neon.Center(c, Neon.Label, (Tr(levelTitle) + " · " + string.Format(Tr("{0} PUNKTE"), score)).ToUpper(), 0, Drawing.ScreenW, 62, 10, Neon.Gold);

        string[] labels = { "WEITERSPIELEN", "NEU STARTEN", MenuLabel };
        for (int i = 0; i < Buttons.Length; i++)
            Neon.Button(c, Buttons[i], labels[i], FocusedButton == i, dim: i == Menu);

        Panel.Draw(c);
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
        if (FocusedButton < 0)
        {
            if (!Panel.OnKey(key) && key == Key.Up)
            {
                FocusedButton = Resume;
                Panel.Selected = -1;
            }
            return Result.None;
        }
        switch (key)
        {
            case Key.Left: FocusedButton = Math.Max(0, FocusedButton - 1); break;
            case Key.Right: FocusedButton = Math.Min(Buttons.Length - 1, FocusedButton + 1); break;
            case Key.Down:
                FocusedButton = -1;
                Panel.Selected = 0;
                break;
            case Key.Enter or Key.KpEnter or Key.Space: return Confirm(FocusedButton);
        }
        return Result.None;
    }

    static int ButtonAt(Vector2 p) => Array.FindIndex(Buttons, b => b.HasPoint(p));

    public void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (Panel.OnMouseMove(pos, leftHeld)) FocusedButton = -1;
        else if (ButtonAt(pos) is var i and >= 0)
        {
            FocusedButton = i;
            Panel.Selected = -1;
        }
    }

    public Result OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (Panel.OnMouseButton(button, pos)) { FocusedButton = -1; return Result.None; }
        int i = ButtonAt(pos);
        return button == MouseButton.Left && i >= 0 ? Confirm(i) : Result.None;
    }
}
