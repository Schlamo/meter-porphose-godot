using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>State 1: the main menu.</summary>
public sealed class MainMenuScreen : MenuScreen
{
    enum Item { Play, Editor, Help, Options, Credits, Quit }

    static readonly string[] Labels = { "SPIELEN", "LEVELEDITOR", "ANLEITUNG", "OPTIONEN", "DAS ORIGINAL", "BEENDEN" };
    const int X = 170, W = 300;
    /// <summary>A browser tab cannot be closed by the game: no "BEENDEN" there.</summary>
    static int Count => Paths.IsWeb ? 5 : 6;

    int _selected;

    static Rect2 ButtonRect(int i) => i == 0 ? new Rect2(X, 140, W, 46) : new Rect2(X, 196 + (i - 1) * 42, W, 36);

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.45f);
        Neon.GlowText(c, "METER PORPHOSE", 0, Drawing.ScreenW, 40, 50);
        Neon.Center(c, Neon.Label, "DIE LAVA STEIGT", 0, Drawing.ScreenW, 104, 12, Neon.Gold);
        for (int i = 0; i < Count; i++)
            Neon.Button(c, ButtonRect(i), Labels[i], _selected == i, big: i == 0, dim: i == (int)Item.Quit);
        if (Neon.BlinkOn) Neon.Center(c, Neon.Label, "DRÜCKE ENTER", 0, Drawing.ScreenW, 418, 13, Neon.Gold);
        Neon.Footer(c, "PFEILE WÄHLEN · ESC ZURÜCK · MAUS GEHT AUCH", 440);
        Neon.LavaStripe(c);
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
            if (ButtonRect(i).HasPoint(p)) return i;
        return null;
    }

    void Activate()
    {
        switch ((Item)_selected)
        {
            case Item.Play: Audio.Play(Sfx.Woosh); Host.ShowLevelSelect(); break;
            case Item.Editor: Audio.Play(Sfx.Woosh); Host.ShowEditor(); break;
            case Item.Help: Audio.Play(Sfx.Woosh); Host.Show(new HelpScreen(ScreenScripts.FirstHelpPage)); break;
            case Item.Options: Audio.Play(Sfx.Woosh); Host.Show(new OptionsScreen()); break;
            case Item.Credits: Audio.Play(Sfx.Woosh); Host.Show(new OriginalScreen()); break;
            case Item.Quit: Audio.Play(Sfx.Wooshback); Host.Quit(); break;
        }
    }
}
