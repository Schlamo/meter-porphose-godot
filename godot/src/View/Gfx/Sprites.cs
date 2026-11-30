using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Sprite sheet cut into equal patterns with an optional 1 px gap (DelphiX SkipWidth/Height).
/// </summary>
internal sealed class SpriteSheet(Image img, int w, int h, int skip)
{
    public Texture2D Texture { get; } = ImageTexture.CreateFromImage(img);
    public int W { get; } = w;
    public int H { get; } = h;
    int Skip { get; } = skip;
    int Cols { get; } = (img.GetWidth() + skip) / (w + skip);

    public Rect2 Region(int i) => new(i % Cols * (W + Skip), i / Cols * (H + Skip), W, H);

    public static SpriteSheet FromImage(Image img, int w, int h, int skip) => new(img, w, h, skip);
    public static SpriteSheet Load(string name, int w, int h, int skip) => new(Sprites.LoadImage(name), w, h, skip);
}

/// <summary>
/// Original graphics: Ritter.pmt (game) and the main form's DXImageList (menu), extracted by
/// re-work/tools/extract_pmt.py and extract_form.py.
/// </summary>
internal static class Sprites
{
    // Ritter.pmt
    public static SpriteSheet Sky { get; private set; }
    /// <summary>
    /// Stuff with black as transparency (brightness → alpha), for drawing the additive fire objects
    /// with normal blending (editor).
    /// </summary>
    public static SpriteSheet StuffGlow { get; private set; }
    public static SpriteSheet Player { get; private set; }
    public static SpriteSheet Enemies { get; private set; }
    public static SpriteSheet Stuff { get; private set; }
    public static SpriteSheet Effects { get; private set; }
    public static SpriteSheet Danger { get; private set; }
    public static SpriteSheet Tiles { get; private set; }
    public static SpriteSheet Gui { get; private set; }
    // menu
    public static SpriteSheet Font { get; private set; }
    public static SpriteSheet Title { get; private set; }
    public static SpriteSheet TitleDark { get; private set; }
    public static SpriteSheet Dialogs { get; private set; }
    public static SpriteSheet Won { get; private set; }
    public static SpriteSheet Buttons { get; private set; }

    static Image BaseTilesImage { get; set; }

    internal static Image LoadImage(string name)
    {
        var img = new Image();
        img.LoadPngFromBuffer(FileAccess.GetFileAsBytes($"res://assets/orig/{name}.png"));
        img.Convert(Image.Format.Rgba8);
        return img;
    }

    // Additive look with normal blending: alpha = brightest channel, colour divided by it.
    static Image Glow(Image img)
    {
        for (int y = 0; y < img.GetHeight(); y++)
        for (int x = 0; x < img.GetWidth(); x++)
        {
            var c = img.GetPixel(x, y);
            float a = Mathf.Max(c.R, Mathf.Max(c.G, c.B));
            img.SetPixel(x, y, a <= 0 ? new Color(0, 0, 0, 0) : new Color(c.R / a, c.G / a, c.B / a, a * c.A));
        }
        return img;
    }

    public static void Load()
    {
        Sky = SpriteSheet.Load("Sky", 144, 120, 0);
        Player = SpriteSheet.Load("Player", 24, 24, 1);
        Enemies = SpriteSheet.Load("Enemies", 24, 24, 1);
        Stuff = SpriteSheet.Load("Stuff", 24, 24, 1);
        StuffGlow = SpriteSheet.FromImage(Glow(LoadImage("Stuff")), 24, 24, 1);
        Effects = SpriteSheet.Load("Effects", 24, 24, 1);
        Danger = SpriteSheet.Load("Danger", 120, 48, 1);
        Gui = SpriteSheet.Load("GUI", 16, 48, 0);
        Font = SpriteSheet.Load("Font", 8, 16, 1);
        Title = SpriteSheet.Load("Title", 640, 480, 0);
        TitleDark = SpriteSheet.Load("TitleDark", 640, 480, 0);
        Dialogs = SpriteSheet.Load("Dialogs", 240, 120, 0);
        Won = SpriteSheet.Load("Won", 640, 120, 0);
        Buttons = SpriteSheet.Load("Buttons", 400, 64, 1);
        BaseTilesImage = LoadImage("Tiles");
        Tiles = SpriteSheet.FromImage(BaseTilesImage, Tile.Size, Tile.Size, 0);
        TilesImage = BaseTilesImage;
    }

    /// <summary>
    /// Tile sheet with the level's [Tiles] overrides painted in (like PMTempOV.bmp in the original).
    /// </summary>
    public static void ApplyLevelTiles(Level level) => ApplyCustomTiles(level.CustomTiles);

    /// <summary>
    /// The original tile sheet (16 tiles per row), without level overrides.
    /// </summary>
    public static Image BaseTiles => BaseTilesImage;

    /// <summary>
    /// Tile sheet with [Tiles] overrides (id → 24×24 "RRGGBB" pixels, column-major, fuchsia = transparent).
    /// </summary>
    public static void ApplyCustomTiles(System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<byte, string>> tiles)
    {
        var img = (Image)BaseTilesImage.Duplicate();
        const int S = Tile.Size;
        foreach (var (id, hex) in tiles)
        {
            int ox = id % 16 * S, oy = id / 16 * S;
            for (int x = 0; x < S; x++)
            for (int y = 0; y < S; y++)
            {
                int i = (x * S + y) * 6;
                int r = Ini.Hex(hex.Substring(i, 2)), g = Ini.Hex(hex.Substring(i + 2, 2)), b = Ini.Hex(hex.Substring(i + 4, 2));
                bool transparent = r == 255 && g == 0 && b == 255; // clFuchsia
                img.SetPixel(ox + x, oy + y, transparent ? new Color(0, 0, 0, 0) : Color.Color8((byte)r, (byte)g, (byte)b));
            }
        }
        Tiles = SpriteSheet.FromImage(img, S, S, 0);
        TilesImage = img;
    }

    /// <summary>
    /// The current tile sheet as an image (with overrides).
    /// </summary>
    public static Image TilesImage { get; private set; }
}
