using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// What a menu screen may ask of the application.
/// </summary>
internal interface IMenuHost
{
    void Show(MenuScreen screen);
    void ShowMainMenu();
    void ShowLevelSelect();
    void ShowEditor();
    void StartLevel(LevelInfo level);
    void StartReplay(Replay replay);
    void Quit();
    /// <summary>
    /// Adds an additively blended rectangle (the original's FillRectAdd highlights).
    /// </summary>
    void Highlight(Rect2 r, Color c);
    void Highlight(Rect2 r) => Highlight(r, Drawing.Highlight);
}

/// <summary>
/// One screen of the menu (the original's states 0 title, 1 main menu, 5/6 options, 10 level list,
/// 200–207 help, 220 credits). Keyboard follows PeterM.exe; mouse support is an addition of the port.
/// </summary>
internal abstract class MenuScreen
{
    protected IMenuHost Host { get; private set; }

    internal void Attach(IMenuHost host) => Host = host;

    public virtual void OnEnter() { }
    public abstract void Draw(CanvasItem c);

    /// <param name="echo">True for key repeat while held.</param>
    public virtual void OnKey(Key key, bool echo) { }
    public virtual void OnMouseMove(Vector2 pos, bool leftHeld) { }
    public virtual void OnMouseButton(MouseButton button, Vector2 pos) { }

    protected static bool IsPrev(Key k) => k is Key.Left or Key.Up;
    protected static bool IsNext(Key k) => k is Key.Right or Key.Down;
    protected static bool IsConfirm(Key k) => k is Key.Enter or Key.KpEnter or Key.Space;

    public void Escape() => Back();

    /// <summary>
    /// Escape / right click: back to the main menu.
    /// </summary>
    protected virtual void Back()
    {
        Audio.Play(Sfx.Wooshback);
        Host.ShowMainMenu();
    }

    protected static void DrawBackground(CanvasItem c) => c.Blit(Sprites.TitleDark, 0, 0, 0);
}
