using System;
using Godot;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// The menu look ("F"): chunky pixel buttons with hard shadows, glowing title text, a CRT scanline and
/// vignette overlay and a lava stripe. Fonts: Pixelify Sans (titles, buttons) and VT323 (labels and text),
/// both SIL Open Font License (assets/fonts).
/// </summary>
internal static class Neon
{
    public static Color Glow { get; } = Color.FromHtml("#ff6a1f");
    public static Color Gold { get; } = Color.FromHtml("#ffd23c");
    public static Color Cream { get; } = Color.FromHtml("#fff2e0");
    public static Color Ink { get; } = Color.FromHtml("#2a0f05");
    public static Color Shadow { get; } = Color.FromHtml("#5a1404");
    public static Color Panel { get; } = new(30 / 255f, 10 / 255f, 4 / 255f, 0.86f);
    public static Color PanelLine { get; } = Color.FromHtml("#8a3a18");
    public static Color PanelLineDim { get; } = Color.FromHtml("#4a2010");
    public static Color Text { get; } = Color.FromHtml("#e9d2bc");
    public static Color Muted { get; } = Color.FromHtml("#9d8572");
    public static Color Hint { get; } = Color.FromHtml("#b39a86");

    public static Font Title { get; private set; }
    public static Font Body { get; private set; }
    public static Font Label { get; private set; }

    static Texture2D Vignette { get; set; }
    // The menu background picture (assets/ui/MenuBackground.png).
    static Texture2D Background { get; set; }

    public static void Load()
    {
        var pixelify = LoadFont("res://assets/fonts/PixelifySans.ttf");
        var vt = LoadFont("res://assets/fonts/VT323-Regular.ttf");
        Label = vt;
        Body = new FontVariation { BaseFont = vt }; // same face, own scale (see Scale)
        Title = new FontVariation
        {
            BaseFont = pixelify,
            VariationOpentype = new Godot.Collections.Dictionary { { TextServerManager.GetPrimaryInterface().NameToTag("wght"), 700 } },
        };
        Background = GD.Load<Texture2D>("res://assets/ui/MenuBackground.png");

        var gradient = new Gradient();
        gradient.SetColor(0, new Color(0, 0, 0, 0));
        gradient.SetColor(1, new Color(0, 0, 0, 0.75f));
        gradient.SetOffset(0, 0.55f);
        Vignette = new GradientTexture2D
        {
            Gradient = gradient, Width = 160, Height = 120,
            Fill = GradientTexture2D.FillEnum.Radial, FillFrom = new Vector2(0.5f, 0.5f), FillTo = new Vector2(1.05f, 1.05f),
        };
    }

    static FontFile LoadFont(string path)
    {
        var f = GD.Load<FontFile>(path);
        f.Antialiasing = TextServer.FontAntialiasing.None;
        f.SubpixelPositioning = TextServer.SubpixelPositioning.Disabled;
        f.Hinting = TextServer.Hinting.None;
        return f;
    }

    /// <summary>
    /// On for half a second, off for half a second.
    /// </summary>
    public static bool BlinkOn => Time.GetTicksMsec() / 500 % 2 == 0;

    // ---------- text ----------

    // Call sites give sizes on one scale; VT323 is small for its size, so labels are drawn 1.5× and body text
    // 1.35× larger. Every text can take a maximum width: it then shrinks (down to 75 %) and is cut with "…".
    static int Scale(Font f, int size) => f == Label ? (int)Math.Round(size * 1.5) : f == Body ? (int)Math.Round(size * 1.35) : size;

    public static float Height(Font f, int size) => f.GetHeight(Scale(f, size));

    public static float Width(Font f, string s, int size) => RawWidth(f, Tr(s), Scale(f, size));

    static float RawWidth(Font f, string s, int px) => f.GetStringSize(s, HorizontalAlignment.Left, -1, px).X;

    // Pixel size and text that fit into maxWidth (≤ 0: no limit).
    // Texts are translated here, so every caller draws in the current language.
    static (int Px, string Text) Fit(Font f, string s, int size, float maxWidth)
    {
        s = Tr(s);
        int px = Scale(f, size);
        if (maxWidth <= 0 || RawWidth(f, s, px) <= maxWidth) return (px, s);
        int min = (int)Math.Ceiling(px * 0.75);
        while (px > min && RawWidth(f, s, px) > maxWidth) px--;
        if (RawWidth(f, s, px) <= maxWidth) return (px, s);
        while (s.Length > 1 && RawWidth(f, s + "…", px) > maxWidth) s = s[..^1];
        return (px, s.TrimEnd() + "…");
    }

    /// <summary>
    /// Text with its top-left at (x, y), at most <paramref name="maxWidth"/> wide.
    /// </summary>
    public static void Draw(CanvasItem c, Font f, string s, float x, float y, int size, Color color, float maxWidth = 0)
    {
        var (px, text) = Fit(f, s, size, maxWidth);
        // keep the line's vertical centre when the text was shrunk
        float dy = (f.GetHeight(Scale(f, size)) - f.GetHeight(px)) / 2;
        c.DrawString(f, new Vector2(x, y + dy + f.GetAscent(px)), text, HorizontalAlignment.Left, -1, px, color);
    }

    /// <summary>
    /// Text centred in [x, x + w] (and never wider than w).
    /// </summary>
    public static void Center(CanvasItem c, Font f, string s, float x, float w, float y, int size, Color color)
    {
        var (px, text) = Fit(f, s, size, w);
        float tw = RawWidth(f, text, px);
        float dy = (f.GetHeight(Scale(f, size)) - f.GetHeight(px)) / 2;
        c.DrawString(f, new Vector2(x + (w - tw) / 2, y + dy + f.GetAscent(px)), text, HorizontalAlignment.Left, -1, px, color);
    }

    /// <summary>
    /// Text whose right edge is at <paramref name="right"/>, at most <paramref name="maxWidth"/> wide.
    /// </summary>
    public static void Right(CanvasItem c, Font f, string s, float right, float y, int size, Color color, float maxWidth = 0)
    {
        var (px, text) = Fit(f, s, size, maxWidth);
        float dy = (f.GetHeight(Scale(f, size)) - f.GetHeight(px)) / 2;
        c.DrawString(f, new Vector2(right - RawWidth(f, text, px), y + dy + f.GetAscent(px)), text, HorizontalAlignment.Left, -1, px, color);
    }

    /// <summary>
    /// Glowing title text with a hard pixel shadow, centred in [x, x + w].
    /// </summary>
    public static void GlowText(CanvasItem c, string s, float x, float w, float y, int size, Color? color = null, int shadow = 4)
    {
        s = Tr(s);
        float tx = x + (w - Width(Title, s, size)) / 2;
        var halo = new Color(Glow, 0.22f);
        for (int r = 3; r >= 1; r--)
            foreach (var (dx, dy) in Around)
                Draw(c, Title, s, tx + dx * r, y + dy * r, size, halo);
        Draw(c, Title, s, tx + shadow, y + shadow, size, Shadow);
        Draw(c, Title, s, tx, y, size, color ?? Cream);
    }

    static (int, int)[] Around { get; } = [(-1, 0), (1, 0), (0, -1), (0, 1), (-1, -1), (1, 1), (-1, 1), (1, -1)];

    // ---------- shapes ----------

    public static void Outline(CanvasItem c, Rect2 r, Color color, float width) =>
        c.DrawRect(r.Grow(width / 2), color, filled: false, width: width);

    /// <summary>
    /// Soft orange glow around a rectangle.
    /// </summary>
    public static void Halo(CanvasItem c, Rect2 r, float strength = 0.5f)
    {
        for (int i = 1; i <= 5; i++)
            c.DrawRect(r.Grow(i * 3), new Color(Glow, strength * 0.09f));
    }

    /// <summary>
    /// A menu button. Selected: cream face, ink outline, hard orange shadow, glow and a blinking ▶ on the left.
    /// Otherwise: dark panel with a brown outline.
    /// </summary>
    public static void Button(CanvasItem c, Rect2 r, string text, bool selected, bool big = false, bool dim = false, string trailing = null)
    {
        if (selected)
        {
            Halo(c, r);
            c.DrawRect(new Rect2(r.Position + new Vector2(4, 4), r.Size), Glow);
            c.DrawRect(r, Cream);
            Outline(c, r, Ink, 3);
            if (BlinkOn) Arrow(c, r.Position.X - 22, r.Position.Y + r.Size.Y / 2, 8, right: true, Glow);
        }
        else
        {
            c.DrawRect(r, dim ? new Color(Panel, 0.6f) : Panel);
            Outline(c, r, dim ? PanelLineDim : PanelLine, 2);
        }
        // highlighted buttons keep their font, only the colours change
        var font = big ? Title : Label;
        int size = big ? 22 : 14;
        var color = selected ? Ink : dim ? Muted : Text;
        float ty = r.Position.Y + (r.Size.Y - Height(font, size)) / 2;
        if (trailing == null) Center(c, font, text, r.Position.X, r.Size.X, ty, size, color);
        else
        {
            Draw(c, font, text, r.Position.X + 16, ty, size, color);
            Right(c, Label, trailing, r.End.X - 14, r.Position.Y + (r.Size.Y - Height(Label, 10)) / 2, 10, color);
        }
    }

    /// <summary>
    /// A pixel triangle pointing left or right, centred vertically on <paramref name="cy"/>.
    /// </summary>
    public static void Arrow(CanvasItem c, float x, float cy, float size, bool right, Color color)
    {
        Vector2[] pts = right
            ? [new Vector2(x, cy - size), new Vector2(x + size, cy), new Vector2(x, cy + size)]
            : [new Vector2(x + size, cy - size), new Vector2(x, cy), new Vector2(x + size, cy + size)];
        c.DrawColoredPolygon(pts, color);
    }

    /// <summary>
    /// "◀ value ▶" right-aligned at <paramref name="right"/>.
    /// </summary>
    public static void Stepper(CanvasItem c, string value, float right, float cy, Color color)
    {
        float w = Width(Label, value, 12);
        float x = right - w - 14;
        Draw(c, Label, value, x, cy - Height(Label, 12) / 2, 12, color);
        Arrow(c, x - 14, cy, 5, right: false, color);
        Arrow(c, right - 6, cy, 5, right: true, color);
    }

    static StyleBoxFlat RoundBox { get; } = new();

    /// <summary>
    /// Rounded rectangle, optionally with a border.
    /// </summary>
    public static void Round(CanvasItem c, Rect2 r, Color bg, int radius = 6, Color? border = null, int borderWidth = 1)
    {
        RoundBox.BgColor = bg;
        RoundBox.SetCornerRadiusAll(radius);
        RoundBox.BorderColor = border ?? bg;
        RoundBox.SetBorderWidthAll(border == null ? 0 : borderWidth);
        RoundBox.Draw(c.GetCanvasItem(), r);
    }

    public static void PanelBox(CanvasItem c, Rect2 r, bool dim = false)
    {
        c.DrawRect(r, Panel);
        Outline(c, r, dim ? PanelLineDim : PanelLine, 2);
    }

    /// <summary>
    /// Ten-block volume bar.
    /// </summary>
    public static void Blocks(CanvasItem c, Rect2 r, int percent)
    {
        const int n = 10, gap = 3;
        float w = (r.Size.X - gap * (n - 1)) / n;
        int lit = (int)Math.Round(Math.Clamp(percent, 0, 100) / 10.0);
        for (int i = 0; i < n; i++)
            c.DrawRect(new Rect2(r.Position.X + i * (w + gap), r.Position.Y, w, r.Size.Y), i < lit ? Gold : PanelLineDim);
    }

    /// <summary>
    /// The menu background picture, scaled to the screen and darkened.
    /// </summary>
    public static void MenuBackdrop(CanvasItem c, float darkness = 0.5f)
    {
        var v = Drawing.Visible;
        // cover the visible area, keeping the picture's 4:3
        float scale = Math.Max(v.Size.X / Drawing.ScreenW, v.Size.Y / Drawing.ScreenH);
        var size = new Vector2(Drawing.ScreenW, Drawing.ScreenH) * scale;
        c.DrawTextureRect(Background, new Rect2(v.GetCenter() - size / 2, size), false);
        c.DrawRect(v, new Color(0.07f, 0.03f, 0.02f, darkness));
    }

    /// <summary>
    /// An original picture as background, darkened.
    /// </summary>
    public static void Backdrop(CanvasItem c, SpriteSheet picture, float darkness = 0.58f, float width = Drawing.ScreenW)
    {
        c.DrawRect(Drawing.Visible, new Color(0.07f, 0.03f, 0.02f));
        c.Blit(picture, 0, 0, 0);
        c.DrawRect(Drawing.Visible, new Color(0.07f, 0.03f, 0.02f, darkness));
    }

    /// <summary>
    /// Lava stripe along the bottom edge.
    /// </summary>
    public static void LavaStripe(CanvasItem c)
    {
        var v = Drawing.Visible;
        c.DrawRect(new Rect2(v.Position.X, v.End.Y - 20, v.Size.X, 6), new Color(Glow, 0.25f));
        c.DrawRect(new Rect2(v.Position.X, v.End.Y - 18, v.Size.X, 4), Gold);
        c.DrawRect(new Rect2(v.Position.X, v.End.Y - 14, v.Size.X, 14), Glow);
    }

    /// <summary>
    /// CRT look: scanlines every 3 px and a dark vignette.
    /// </summary>
    public static void Crt(CanvasItem c, float width = -1)
    {
        // no scanlines: they made the text hard to read
        c.DrawTextureRect(Vignette, width < 0 ? Drawing.Visible : new Rect2(0, 0, width, Drawing.ScreenH), false);
    }

    /// <summary>
    /// Footer hint line (small, centred).
    /// </summary>
    public static void Footer(CanvasItem c, string text, float y = Drawing.ScreenH - 34, float width = Drawing.ScreenW) =>
        Center(c, Label, text, 0, width, y, 8, Hint);
}
