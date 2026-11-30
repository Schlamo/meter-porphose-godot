using System;
using Godot;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// Sprite and bitmap-font drawing on any canvas item.
/// </summary>
internal static class Drawing
{
    public const int CharWidth = 9;
    public const int ScreenW = 640, ScreenH = 480;
    /// <summary>
    /// The whole visible area in screen coordinates: the 640×480 screen sits centred in it, wider or taller
    /// windows add room around it (backgrounds and the margins beside the playfield fill it).
    /// </summary>
    public static Rect2 Visible { get; set; } = new(0, 0, ScreenW, ScreenH);
    /// <summary>
    /// Menu highlight colour (FillRectAdd $004896).
    /// </summary>
    public static Color Highlight { get; } = Color.Color8(0x96, 0x48, 0x00);

    static System.Text.Encoding Latin1 { get; } = System.Text.Encoding.Latin1;

    public static Color Alpha(int alpha) => new(1, 1, 1, Math.Clamp(alpha, 0, 255) / 255f);

    public static void Blit(this CanvasItem c, SpriteSheet s, int pattern, float x, float y, Color? mod = null) =>
        c.DrawTextureRectRegion(s.Texture, new Rect2(x, y, s.W, s.H), s.Region(pattern), mod ?? Colors.White);

    /// <summary>
    /// Stretches one pattern of a sheet into a rectangle.
    /// </summary>
    public static void Stretch(this CanvasItem c, SpriteSheet s, int pattern, Rect2 r, int alpha = 255) =>
        c.DrawTextureRectRegion(s.Texture, r, s.Region(pattern), Alpha(alpha));

    /// <summary>
    /// Bitmap text like FUN_00469d18: 9 px per char, glyph = Latin-1 code − 0x20; alpha 0–255.
    /// </summary>
    public static void Text(this CanvasItem c, string s, float x, float y, int alpha = 255)
    {
        if (string.IsNullOrEmpty(s)) return;
        s = Tr(s);
        if (Settings.Current.Quality == 0) alpha = 255; // graphics quality "bad": texts without transparency
        var mod = Alpha(alpha);
        var bytes = Latin1.GetBytes(s);
        for (int i = 0; i < bytes.Length; i++)
            if (bytes[i] > 0x20) c.Blit(Sprites.Font, bytes[i] - 0x20, x + i * CharWidth, y, mod);
    }

    /// <summary>
    /// Text horizontally centred on the 640 px screen.
    /// </summary>
    public static void TextCentered(this CanvasItem c, string s, float y, int alpha = 255) =>
        c.Text(s = Tr(s), (ScreenW - TextWidth(s)) / 2f, y, alpha);

    /// <summary>
    /// Text whose right edge is at <paramref name="right"/>.
    /// </summary>
    public static void TextRight(this CanvasItem c, string s, float right, float y, int alpha = 255) =>
        c.Text(s = Tr(s), right - TextWidth(s), y, alpha);

    public static int TextWidth(string s) => (s?.Length ?? 0) * CharWidth;
}
