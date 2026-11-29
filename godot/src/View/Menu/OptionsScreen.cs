using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>The options (the original's states 5 and 6), all on one page; the in-game menu shows the same panel.</summary>
public sealed class OptionsScreen : MenuScreen
{
    static Settings S => Settings.Current;

    readonly SettingsPanel _panel = new(new Rect2(24, 82, 592, 0));
    bool _backFocus;

    Rect2 BackRect => new(Drawing.ScreenW / 2 - 90, _panel.Bottom + 16, 180, 34);

    public override void OnEnter()
    {
        _panel.Selected = 0;
        _backFocus = false;
    }

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.66f);
        Neon.GlowText(c, "OPTIONEN", 0, Drawing.ScreenW, 26, 34, shadow: 3);
        _panel.Draw(c);
        Neon.Button(c, BackRect, "ZURÜCK", _backFocus);
        Neon.Footer(c, "PFEILE WÄHLEN · LINKS/RECHTS ÄNDERN · ESC ZURÜCK", 434);
        Neon.LavaStripe(c);
    }

    public override void OnKey(Key key, bool echo)
    {
        if (_backFocus)
        {
            if (key == Key.Up) { _backFocus = false; _panel.Selected = _panel.Count - 1; }
            else if (IsConfirm(key)) Back();
            return;
        }
        if (!_panel.OnKey(key) && key == Key.Down)
        {
            _backFocus = true;
            _panel.Selected = -1;
        }
    }

    protected override void Back()
    {
        S.Save();
        base.Back();
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (_panel.OnMouseMove(pos, leftHeld)) _backFocus = false;
        else if (BackRect.HasPoint(pos)) { _backFocus = true; _panel.Selected = -1; }
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (_panel.OnMouseButton(button, pos)) { _backFocus = false; return; }
        if (button == MouseButton.Right || (button == MouseButton.Left && BackRect.HasPoint(pos))) Back();
    }
}
