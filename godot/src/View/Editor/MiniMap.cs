using System;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// The whole 24×1024 map, one pixel per tile (average tile colour), doubling as the scroll bar.
/// </summary>
internal sealed partial class MiniMap(EditorView e) : Control
{
    EditorView Host { get; } = e;
    Image Img { get; set; }
    ImageTexture Tex { get; set; }
    Color[] Avg { get; set; }
    bool Dirty { get; set; } = true;
    bool Dragging { get; set; }

    public MiniMap() : this(null) { }

    public override void _Ready()
    {
        MouseFilter = MouseFilterEnum.Stop;
        ClipContents = true;
    }

    public void Invalidate() { Dirty = true; QueueRedraw(); }
    public void InvalidateColors() { Avg = null; Invalidate(); }

    static Color Background { get; } = Color.FromHtml("#241a2e");

    void ComputeColors()
    {
        Avg = new Color[256];
        var img = Sprites.TilesImage;
        var data = img.GetData();
        int stride = img.GetWidth() * 4;
        for (int id = 0; id < 256; id++)
        {
            int ox = id % 16 * Tile.Size, oy = id / 16 * Tile.Size;
            float r = 0, g = 0, b = 0;
            int n = 0;
            for (int y = 0; y < Tile.Size; y++)
            for (int x = 0; x < Tile.Size; x++)
            {
                int i = (oy + y) * stride + (ox + x) * 4;
                if (i + 3 >= data.Length || data[i + 3] < 128) continue;
                r += data[i]; g += data[i + 1]; b += data[i + 2]; n++;
            }
            float cover = n / (float)(Tile.Size * Tile.Size);
            var c = n == 0 ? Background : new Color(r / n / 255f, g / n / 255f, b / n / 255f);
            Avg[id] = Background.Lerp(c, Math.Clamp(cover * 1.4f, 0, 1));
        }
    }

    void Rebuild()
    {
        Dirty = false;
        if (Avg == null) ComputeColors();
        var bytes = new byte[Level.Cols * Level.Rows * 3];
        var doc = Host.Doc;
        for (int y = 0; y < Level.Rows; y++)
        for (int x = 0; x < Level.Cols; x++)
        {
            var c = Avg[doc[x, y]];
            int i = (y * Level.Cols + x) * 3;
            bytes[i] = (byte)(c.R * 255); bytes[i + 1] = (byte)(c.G * 255); bytes[i + 2] = (byte)(c.B * 255);
        }
        Img = Image.CreateFromData(Level.Cols, Level.Rows, false, Image.Format.Rgb8, bytes);
        if (Tex == null) Tex = ImageTexture.CreateFromImage(Img);
        else Tex.Update(Img);
    }

    float RowToY(float row) => row / Level.Rows * Size.Y;

    public override void _Process(double delta)
    {
        if (Dirty && Host?.Doc != null) { Rebuild(); QueueRedraw(); }
    }

    public override void _GuiInput(InputEvent ev)
    {
        switch (ev)
        {
            case InputEventMouseButton { ButtonIndex: MouseButton.Left } b:
                Dragging = b.Pressed;
                if (b.Pressed) Jump(b.Position.Y);
                break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelUp }: Host.ScrollBy(-Tile.Size * 4 * MapCanvas.WheelFactor((InputEventMouseButton)ev)); break;
            case InputEventMouseButton { Pressed: true, ButtonIndex: MouseButton.WheelDown }: Host.ScrollBy(Tile.Size * 4 * MapCanvas.WheelFactor((InputEventMouseButton)ev)); break;
            case InputEventMouseMotion m when Dragging: Jump(m.Position.Y); break;
            case InputEventMouseMotion m:
                int row = (int)(m.Position.Y / Size.Y * Level.Rows);
                Host.HoverText(string.Format(Tr("Zeile {0} · Klicken springt dorthin"), row));
                break;
            default: return;
        }
        AcceptEvent();
    }

    void Jump(float y) => Host.ScrollTo(y / Size.Y * Level.HeightPx - MapCanvas.H / 2f);

    public override void _Draw()
    {
        if (Host?.Doc == null) return;
        var doc = Host.Doc;
        var r = new Rect2(Vector2.Zero, Size);
        if (Tex != null) DrawTextureRect(Tex, r, false);
        float top = RowToY(doc.LevelTop);
        DrawRect(new Rect2(0, 0, Size.X, top), new Color(0, 0, 0, 0.55f));
        DrawLine(new Vector2(0, top), new Vector2(Size.X, top), Neon.Gold, 1);
        float lava = RowToY(doc.LavaPos);
        if (lava < Size.Y) DrawRect(new Rect2(0, lava, Size.X, Size.Y - lava), new Color(Neon.Glow, 0.45f));
        for (int y = 0; y < Level.Rows; y++)
            if (doc.RowScripts[y].Length > 0) DrawRect(new Rect2(0, RowToY(y), 3, 1), Neon.Gold);
        float py = RowToY(doc.PlayerY / (float)Tile.Size);
        DrawRect(new Rect2(doc.PlayerX / (float)Level.WidthPx * Size.X - 2, py - 2, 4, 4), Neon.Cream);
        float vy = RowToY(Host.Camera / Tile.Size), vh = Math.Max(4, RowToY(MapCanvas.H / (float)Tile.Size));
        DrawRect(new Rect2(0.5f, vy, Size.X - 1, vh), Neon.Cream, filled: false, width: 1);
        Neon.Outline(this, r, Neon.PanelLine, 1);
    }
}
