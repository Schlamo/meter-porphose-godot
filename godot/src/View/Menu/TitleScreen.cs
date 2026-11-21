using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>State 0: title picture; any key or click continues.</summary>
public sealed class TitleScreen : MenuScreen
{
    public override void Draw(CanvasItem c)
    {
        c.Blit(Sprites.Title, 0, 0, 0);
        c.Text("Version: 1.01.     http://www.petermorphose.de/", 0x6d, 0x1b8);
    }

    public override void OnKey(Key key, bool echo)
    {
        if (!echo) Continue();
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (button is MouseButton.Left or MouseButton.Right) Continue();
    }

    protected override void Back() => Continue(); // any key, Escape included

    void Continue()
    {
        Audio.Play(Sfx.Woosh);
        Host.ShowMainMenu();
    }
}
