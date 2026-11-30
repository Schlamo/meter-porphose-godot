using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// The options (the original's states 5 and 6), all on one page; the in-game menu shows the same panel.
/// </summary>
internal sealed class OptionsScreen : MenuScreen
{
    static Settings S => Settings.Current;

    SettingsPanel Panel { get; } = new(new Rect2(24, 82, 592, 0));
    bool BackFocus { get; set; }

    Rect2 BackRect => new(Drawing.ScreenW / 2 - 90, Panel.Bottom + 16, 180, 34);

    public override void OnEnter()
    {
        Panel.Selected = 0;
        BackFocus = false;
    }

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.66f);
        Neon.GlowText(c, "OPTIONEN", 0, Drawing.ScreenW, 26, 34, shadow: 3);
        Panel.Draw(c);
        Neon.Button(c, BackRect, "ZURÜCK", BackFocus);
        Neon.Footer(c, "PFEILE WÄHLEN · LINKS/RECHTS ÄNDERN · ESC ZURÜCK", 434);
        Neon.LavaStripe(c);
    }

    public override void OnKey(Key key, bool echo)
    {
        if (BackFocus)
        {
            if (key == Key.Up) { BackFocus = false; Panel.Selected = Panel.Count - 1; }
            else if (IsConfirm(key)) Back();
            return;
        }
        if (!Panel.OnKey(key) && key == Key.Down)
        {
            BackFocus = true;
            Panel.Selected = -1;
        }
    }

    protected override void Back()
    {
        S.Save();
        base.Back();
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (Panel.OnMouseMove(pos, leftHeld)) BackFocus = false;
        else if (BackRect.HasPoint(pos)) { BackFocus = true; Panel.Selected = -1; }
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (Panel.OnMouseButton(button, pos)) { BackFocus = false; return; }
        if (button == MouseButton.Right || (button == MouseButton.Left && BackRect.HasPoint(pos))) Back();
    }
}
