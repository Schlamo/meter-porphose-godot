using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>State 1: the five big buttons.</summary>
public sealed class MainMenuScreen : MenuScreen
{
    enum Item { Play, Help, Options, Credits, Quit }

    static readonly int[] ButtonY = { 0x14, 0x5a, 0xa0, 0xe6, 300 };
    const int ButtonX = 0x78, Count = 5;

    int _selected;

    public override void Draw(CanvasItem c)
    {
        DrawBackground(c);
        for (int i = 0; i < Count; i++)
            c.Blit(Sprites.Buttons, i * 2 + (_selected == i ? 1 : 0), ButtonX, ButtonY[i]);
        c.Text("Wähle mit den Pfeiltasten aus, was du tun willst und drücke Enter.", 0x17, 0x1b3);
    }

    public override void OnKey(Key key, bool echo)
    {
        if (IsConfirm(key) && !echo) Activate();
        else if (IsPrev(key)) Move(-1);
        else if (IsNext(key)) Move(1);
    }

    // Escape does nothing in the original main menu.
    protected override void Back() { }

    public override void OnMouseMove(Vector2 pos, bool leftHeld)
    {
        if (ButtonAt(pos) is { } i) _selected = i;
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        switch (button)
        {
            case MouseButton.Left when ButtonAt(pos) is { } i: _selected = i; Activate(); break;
            case MouseButton.WheelUp: Move(-1); break;
            case MouseButton.WheelDown: Move(1); break;
        }
    }

    void Move(int d) => _selected = Mathf.Clamp(_selected + d, 0, Count - 1);

    static int? ButtonAt(Vector2 p)
    {
        for (int i = 0; i < Count; i++)
            if (new Rect2(ButtonX, ButtonY[i], Sprites.Buttons.W, Sprites.Buttons.H).HasPoint(p)) return i;
        return null;
    }

    void Activate()
    {
        switch ((Item)_selected)
        {
            case Item.Play: Audio.Play(Sfx.Woosh); Host.ShowLevelSelect(); break;
            case Item.Help: Audio.Play(Sfx.Woosh); Host.Show(new HelpScreen(ScreenScripts.FirstHelpPage)); break;
            case Item.Options: Audio.Play(Sfx.Woosh); Host.Show(new OptionsScreen()); break;
            case Item.Credits: Audio.Play(Sfx.Woosh); Host.Show(new CreditsScreen()); break;
            case Item.Quit: Audio.Play(Sfx.Wooshback); Host.Quit(); break;
        }
    }
}
