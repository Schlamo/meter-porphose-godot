using System;
using System.Text;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Pixel editor for one tile ("Teil bearbeiten", right click in the strip). The result is a [Tiles] override:
/// 24×24 "RRGGBB", column-major, clFuchsia (FF00FF) = transparent.
/// Left paints, right picks the colour under the mouse.
/// </summary>
public partial class TilePainter : Control
{
    public const int Zoom = 10, Px = Tile.Size * Zoom;
    static readonly Color Fuchsia = new(1, 0, 1);

    readonly Color[] _px = new Color[Tile.Size * Tile.Size];
    public Color Brush = Colors.White;
    public event Action<Color> ColorPicked;
    bool _painting;

    public TilePainter()
    {
        CustomMinimumSize = new Vector2(Px, Px);
        MouseFilter = MouseFilterEnum.Stop;
    }

    /// <summary>Loads the tile as currently shown (original or override).</summary>
    public void LoadFrom(Image sheet, byte id)
    {
        int ox = id % 16 * Tile.Size, oy = id / 16 * Tile.Size;
        for (int x = 0; x < Tile.Size; x++)
        for (int y = 0; y < Tile.Size; y++)
        {
            var c = sheet.GetPixel(ox + x, oy + y);
            _px[x * Tile.Size + y] = c.A < 0.5f ? Fuchsia : c with { A = 1 };
        }
        QueueRedraw();
    }

    public string ToHex()
    {
        var sb = new StringBuilder(Tile.Size * Tile.Size * 6);
        foreach (var c in _px) sb.Append(c.ToHtml(false).ToUpperInvariant());
        return sb.ToString();
    }

    Vector2I? Cell(Vector2 p)
    {
        int x = (int)(p.X / Zoom), y = (int)(p.Y / Zoom);
        return x is >= 0 and < Tile.Size && y is >= 0 and < Tile.Size ? new Vector2I(x, y) : null;
    }

    public override void _GuiInput(InputEvent ev)
    {
        switch (ev)
        {
            case InputEventMouseButton { ButtonIndex: MouseButton.Left } b:
                _painting = b.Pressed;
                if (b.Pressed) Paint(b.Position);
                break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.Right } b when Cell(b.Position) is { } c:
                Brush = _px[c.X * Tile.Size + c.Y];
                ColorPicked?.Invoke(Brush);
                break;
            case InputEventMouseMotion m when _painting: Paint(m.Position); break;
            default: return;
        }
        AcceptEvent();
    }

    void Paint(Vector2 p)
    {
        if (Cell(p) is not { } c) return;
        _px[c.X * Tile.Size + c.Y] = Brush;
        QueueRedraw();
    }

    public override void _Draw()
    {
        for (int x = 0; x < Tile.Size; x++)
        for (int y = 0; y < Tile.Size; y++)
        {
            var c = _px[x * Tile.Size + y];
            var r = new Rect2(x * Zoom, y * Zoom, Zoom, Zoom);
            if (c.IsEqualApprox(Fuchsia))
            {
                DrawRect(r, (x + y) % 2 == 0 ? Color.FromHtml("#2a2230") : Color.FromHtml("#3a3240"));
            }
            else DrawRect(r, c);
        }
        var grid = new Color(0, 0, 0, 0.25f);
        for (int i = 0; i <= Tile.Size; i++)
        {
            DrawLine(new Vector2(i * Zoom, 0), new Vector2(i * Zoom, Px), grid);
            DrawLine(new Vector2(0, i * Zoom), new Vector2(Px, i * Zoom), grid);
        }
        Neon.Outline(this, new Rect2(0, 0, Px, Px), Neon.PanelLine, 1);
    }

    public static Color Transparent => Fuchsia;
}
