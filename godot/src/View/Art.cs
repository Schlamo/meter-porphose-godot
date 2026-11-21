using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Original graphics from Ritter.pmt (extracted by re-work/tools/extract_pmt.py).
/// Frame selection follows PeterM.exe: player FUN_00464ce0, items FUN_00463b04.
/// </summary>
public static class Art
{
    /// <summary>Sprite sheet cut into equal patterns with an optional 1 px gap (DelphiX SkipWidth/Height).</summary>
    public sealed class Sheet
    {
        public Texture2D Tex;
        public int W, H, Skip, Cols;

        public Rect2 Region(int i) => new((i % Cols) * (W + Skip), (i / Cols) * (H + Skip), W, H);

        public static Sheet Load(string name, int w, int h, int skip, Image img = null)
        {
            img ??= LoadImage(name);
            return new Sheet { Tex = ImageTexture.CreateFromImage(img), W = w, H = h, Skip = skip, Cols = (img.GetWidth() + skip) / (w + skip) };
        }
    }

    public static Sheet Sky, Player, Enemies, Stuff, Effects, Danger, Tiles, Gui;
    // main form's DXImageList (menu): Font, Title, TitleDark, Dialogs, Won, Buttons
    public static Sheet Font, Title, TitleDark, Dialogs, Won, Buttons;
    static Image _baseTiles;

    static Image LoadImage(string name)
    {
        var img = new Image();
        img.LoadPngFromBuffer(FileAccess.GetFileAsBytes($"res://assets/orig/{name}.png"));
        img.Convert(Image.Format.Rgba8);
        return img;
    }

    public static void Load()
    {
        Sky = Sheet.Load("Sky", 144, 120, 0);
        Player = Sheet.Load("Player", 24, 24, 1);
        Enemies = Sheet.Load("Enemies", 24, 24, 1);
        Stuff = Sheet.Load("Stuff", 24, 24, 1);
        Effects = Sheet.Load("Effects", 24, 24, 1);
        Danger = Sheet.Load("Danger", 120, 48, 1);
        Gui = Sheet.Load("GUI", 16, 48, 0);
        Font = Sheet.Load("Font", 8, 16, 1);
        Title = Sheet.Load("Title", 640, 480, 0);
        TitleDark = Sheet.Load("TitleDark", 640, 480, 0);
        Dialogs = Sheet.Load("Dialogs", 240, 120, 0);
        Won = Sheet.Load("Won", 640, 120, 0);
        Buttons = Sheet.Load("Buttons", 400, 64, 1);
        _baseTiles = LoadImage("Tiles");
        Tiles = Sheet.Load("Tiles", 24, 24, 0, _baseTiles);
    }

    /// <summary>Tile sheet with the level's [Tiles] overrides painted in (like PMTempOV.bmp in the original).</summary>
    public static void ApplyLevelTiles(Level lv)
    {
        var img = (Image)_baseTiles.Duplicate();
        const int S = Sim.Tiles.Size;
        foreach (var (id, hex) in lv.CustomTiles)
        {
            int ox = id % 16 * S, oy = id / 16 * S;
            for (int x = 0; x < S; x++)
            for (int y = 0; y < S; y++)
            {
                int i = (x * S + y) * 6;
                int r = Ini.Hex(hex.Substring(i, 2)), g = Ini.Hex(hex.Substring(i + 2, 2)), b = Ini.Hex(hex.Substring(i + 4, 2));
                bool key = r == 255 && g == 0 && b == 255; // clFuchsia = transparent
                img.SetPixel(ox + x, oy + y, key ? new Color(0, 0, 0, 0) : Color.Color8((byte)r, (byte)g, (byte)b));
            }
        }
        Tiles = Sheet.Load("Tiles", 24, 24, 0, img);
    }

    public static void Blit(Node2D c, Sheet s, int pattern, float x, float y, Color? mod = null) =>
        c.DrawTextureRectRegion(s.Tex, new Rect2(x, y, s.W, s.H), s.Region(pattern), mod ?? Colors.White);

    public static readonly System.Text.Encoding Latin1 = System.Text.Encoding.Latin1;

    /// <summary>Bitmap text like FUN_00469d18: 9 px per char, glyph = Latin-1 code − 0x20; alpha 0–255.</summary>
    public static void Text(Node2D c, string s, float x, float y, int alpha = 255)
    {
        if (string.IsNullOrEmpty(s)) return;
        var mod = new Color(1, 1, 1, Math.Clamp(alpha, 0, 255) / 255f);
        var bytes = Latin1.GetBytes(s);
        for (int i = 0; i < bytes.Length; i++)
            if (bytes[i] > 0x20) Blit(c, Font, bytes[i] - 0x20, x + i * 9, y, mod);
    }

    public static int TextWidth(string s) => (s?.Length ?? 0) * 9;

    /// <summary>Stretches pattern <paramref name="pattern"/> of a sheet into a rectangle.</summary>
    public static void Stretch(Node2D c, Sheet s, int pattern, Rect2 r, int alpha = 255) =>
        c.DrawTextureRectRegion(s.Tex, r, s.Region(pattern), new Color(1, 1, 1, alpha / 255f));

    public static void DrawTile(Node2D c, byte id, float x, float y) => Blit(c, Tiles, id, x, y);

    /// <summary>Draws one object; (x, y) is its position in screen space.</summary>
    public static void DrawObject(Node2D c, GameObj o, float x, float y, World w)
    {
        int id = o.Id, a = o.Action;
        float sx = x - 11, sy = y - 11;

        if (id < 5)
        {
            if (a is 0x14 or 0x15) return; // inside a door
            if (w.FlyTime > 0)
            {
                // angel wings (Effects 0x26.. left, 0x2A.. right), fading out with the timer
                int f = w.Frame / 2 % 4;
                var wing = new Color(1, 1, 1, Math.Min(w.FlyTime * 2 + 16, 255) / 255f);
                bool left = o.Dir == 0;
                c.DrawTextureRectRegion(Effects.Tex, new Rect2(x - (left ? 18 : 24), y - 12, left ? 18 : 24, 24), Effects.Region(0x26 + f), wing);
                c.DrawTextureRectRegion(Effects.Tex, new Rect2(x, y - 12, left ? 24 : 18, 24), Effects.Region(0x2A + f), wing);
            }
            var mod = w.Invuln > 0 && id != 3 ? new Color(1, 1, 1, 0xA0 / 255f) : Colors.White;
            Blit(c, Player, (id * 2 + o.Dir) * 20 + a, sx, sy, mod);
            return;
        }
        if (id <= 9)
        {
            int row = (id - 5) * 2 + o.Dir;
            if (id == 7 && a != 0x13) row = w.Player.X < o.X ? 4 : 5; // Bogenbayer always faces the player
            Blit(c, Enemies, row * 20 + a, sx, sy);
            return;
        }
        if (id < 0x40)
        {
            Color? mod = id switch
            {
                <= 0x12 => new Color(1, 1, 1, 0.75f),                               // fire: drawn translucent
                0x13 => new Color(1, 1, 1, (w.Frame / 8 % 2 * 0x40 + 0x80) / 255f), // blinking arrow
                _ => null,
            };
            Blit(c, Stuff, id - 0x10, sx, sy, mod);
        }
        // 0x40+ are effect objects (not simulated yet)
    }

    /// <summary>Sky pattern [Map] Sky tiled over the screen with slow parallax.</summary>
    public static void DrawSky(Node2D c, int sky, float cam, int viewW, int viewH)
    {
        int p = Math.Clamp(sky, 0, 7);
        int off = (int)(cam / 2) % Sky.H;
        for (float y = -off; y < viewH; y += Sky.H)
        for (float x = 0; x < viewW; x += Sky.W)
            Blit(c, Sky, p, x, y);
    }

    /// <summary>
    /// Lava as in the original status/render routine: 6 strips of 120 px scrolled by LavaAnim,
    /// bobbing 1 px every 2 frames while not frozen; body rows below the surface.
    /// </summary>
    public static void DrawLava(Node2D c, World w, float cam, int viewH)
    {
        float ly = w.LavaPos - cam; // the original's 1 px bob is left out on request
        if (ly > viewH) return;
        int top = Math.Min(1, w.LavaFreeze), body = top + 2;
        for (int i = -1; i < 5; i++)
        {
            float x = i * Danger.W + w.LavaAnim;
            Blit(c, Danger, top, x, ly);
            for (float y = ly + Danger.H; y < viewH; y += Danger.H) Blit(c, Danger, body, x, y);
        }
    }

    /// <summary>Right-hand status panel (x 576–639): 10 rows of 4 GUI patterns, 16×48 each.</summary>
    public static void DrawPanel(Node2D c, World w, int x0)
    {
        void Row(int y, int a, int b, int d, int e)
        {
            Blit(c, Gui, a, x0, y); Blit(c, Gui, b, x0 + 16, y);
            Blit(c, Gui, d, x0 + 32, y); Blit(c, Gui, e, x0 + 48, y);
        }
        void Blank(int y) => Row(y, 4, 5, 6, 7);
        void Num(int y, int a, int b, int v)
        {
            v = Math.Clamp(v, 0, 99);
            Row(y, a, b, v / 10 * 2 + 0x14, v % 10 * 2 + 0x15);
        }

        Row(0, 0, 1, 2, 3);                       // logo
        Blank(48);
        Num(96, 8, 9, w.Player.Life);             // heart
        Num(144, 10, 11, w.Keys);                 // key
        if (w.Level.StarsGoal == 0) Blank(192);
        else if (w.Stars >= w.Level.StarsGoal) Row(192, 12, 13, 0x2A, 0x2B); // star + tick
        else Num(192, 12, 13, w.Stars);
        if (w.Player.Id < 1) Blank(240);
        else Num(240, 14, 15, w.MorphTime / 20);  // clock: morph time
        Num(288, 16, 17, w.Ammo);                 // arrows
        Num(336, 18, 19, w.Bombs);                // bombs
        if (w.LavaFreeze == 0) Blank(384);
        else Num(384, 0x28, 0x29, w.LavaFreeze / 20); // ice crystal
        Blank(432);
    }
}
