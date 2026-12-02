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
/// Original graphics from Ritter.pmt and the port's own, all in assets/sprites.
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
    // bitmap font (main form)
    public static SpriteSheet Font { get; private set; }
    /// <summary>
    /// The port's own objects (assets/sprites/Extras.png): the checkpoint flag, lowered and raised (two frames).
    /// </summary>
    public static SpriteSheet Extras { get; private set; }
    /// <summary>
    /// Patterns of the port's objects in <see cref="Extras"/>.
    /// </summary>
    public const int FlagLowered = 0, FlagRaised = 1;
    /// <summary>
    /// The port's tiles (<see cref="PortTiles"/>), one picture each in assets/sprites/tiles, packed in code order:
    /// pattern = code − 1.
    /// </summary>
    public static SpriteSheet PortTileSheet { get; private set; }

    static Image BaseTilesImage { get; set; }

    internal static Image LoadImage(string name)
    {
        var img = new Image();
        img.LoadPngFromBuffer(FileAccess.GetFileAsBytes($"res://assets/sprites/{name}.png"));
        img.Convert(Image.Format.Rgba8);
        return img;
    }

    static Image PackPortTiles()
    {
        var sheet = Image.CreateEmpty(PortTiles.Count * Tile.Size, Tile.Size, false, Image.Format.Rgba8);
        for (int code = 1; code <= PortTiles.Count; code++)
        {
            var img = new Image();
            img.LoadPngFromBuffer(FileAccess.GetFileAsBytes($"res://assets/sprites/tiles/{PortTiles.Get(code).File}.png"));
            img.Convert(Image.Format.Rgba8);
            sheet.BlitRect(img, new Rect2I(0, 0, Tile.Size, Tile.Size), new Vector2I((code - 1) * Tile.Size, 0));
        }
        return sheet;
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
        Font = SpriteSheet.Load("Font", 8, 16, 1);
        var extras = new Image();
        extras.LoadPngFromBuffer(FileAccess.GetFileAsBytes("res://assets/sprites/Extras.png"));
        extras.Convert(Image.Format.Rgba8);
        Extras = SpriteSheet.FromImage(extras, 24, 24, 1);
        PortTileSheet = SpriteSheet.FromImage(PackPortTiles(), Tile.Size, Tile.Size, 0);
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
