using System.Collections.Generic;
using System.Linq;
using System.Text.Json;
using Godot;

namespace MeterPorphose.View;

/// <summary>
/// Help pages and credits as lists of draw calls, converted from the decompiled original
/// (re-work/tools/menu_screens.py → assets/orig/screens.json).
/// </summary>
public static class ScreenScripts
{
    public const int FirstHelpPage = 200, LastHelpPage = 207, Credits = 220;

    abstract record Op;
    sealed record ImageOp(SpriteSheet Sheet, int Pattern, int X, int Y) : Op;
    sealed record TextOp(string Text, int X, int Y, int Alpha) : Op;
    sealed record StretchOp(SpriteSheet Sheet, int Pattern, Rect2 Rect, int Alpha) : Op;

    static Dictionary<int, Op[]> _screens = new();

    public static void Load()
    {
        using var doc = JsonDocument.Parse(FileAccess.GetFileAsString("res://assets/orig/screens.json"));
        _screens = doc.RootElement.EnumerateObject()
            .ToDictionary(p => int.Parse(p.Name), p => p.Value.EnumerateArray().Select(Parse).Where(o => o != null).ToArray());
    }

    static Op Parse(JsonElement op)
    {
        int I(string name) => op.GetProperty(name).GetInt32();
        switch (op.GetProperty("op").GetString())
        {
            case "img":
                return new ImageOp(Sheet(op), I("pat"), I("x"), I("y"));
            case "text":
                return new TextOp(op.GetProperty("s").GetString(), I("x"), I("y"), I("mode") == 0 ? 255 : I("a"));
            case "stretch":
                var r = op.GetProperty("rect");
                return new StretchOp(Sheet(op), I("pat"),
                    new Rect2(r[0].GetInt32(), r[1].GetInt32(), r[2].GetInt32(), r[3].GetInt32()), I("a"));
            default:
                return null;
        }
    }

    static SpriteSheet Sheet(JsonElement op)
    {
        int i = op.GetProperty("item").GetInt32();
        return op.GetProperty("list").GetString() == "menu"
            ? i switch { 0 => Sprites.Font, 1 => Sprites.Title, 2 => Sprites.TitleDark, 3 => Sprites.Dialogs, 4 => Sprites.Won, _ => Sprites.Buttons }
            : i switch { 0 => Sprites.Sky, 1 => Sprites.Player, 2 => Sprites.Enemies, 3 => Sprites.Stuff, 4 => Sprites.Effects, 5 => Sprites.Danger, 6 => Sprites.Tiles, _ => Sprites.Gui };
    }

    public static void Draw(CanvasItem c, int screen)
    {
        if (!_screens.TryGetValue(screen, out var ops)) return;
        foreach (var op in ops)
        {
            switch (op)
            {
                case ImageOp o: c.Blit(o.Sheet, o.Pattern, o.X, o.Y); break;
                case TextOp o: c.Text(o.Text, o.X, o.Y, o.Alpha); break;
                case StretchOp o: c.Stretch(o.Sheet, o.Pattern, o.Rect, o.Alpha); break;
            }
        }
    }
}

/// <summary>States 200–207: help pages, browsed with the arrow keys or the mouse.</summary>
public sealed class HelpScreen(int page) : MenuScreen
{
    int _page = page;

    public override void Draw(CanvasItem c) => ScreenScripts.Draw(c, _page);

    public override void OnKey(Key key, bool echo)
    {
        if (IsPrev(key)) Turn(-1);
        else if (IsNext(key)) Turn(1);
    }

    void Turn(int d) => _page = Mathf.Clamp(_page + d, ScreenScripts.FirstHelpPage, ScreenScripts.LastHelpPage);

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        switch (button)
        {
            case MouseButton.Left when _page == ScreenScripts.LastHelpPage: Back(); break;
            case MouseButton.Left or MouseButton.WheelDown: Turn(1); break;
            case MouseButton.WheelUp: Turn(-1); break;
            case MouseButton.Right: Back(); break;
        }
    }
}

/// <summary>State 220: credits; any click returns.</summary>
public sealed class CreditsScreen : MenuScreen
{
    public override void Draw(CanvasItem c) => ScreenScripts.Draw(c, ScreenScripts.Credits);

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (button is MouseButton.Left or MouseButton.Right) Back();
    }
}
