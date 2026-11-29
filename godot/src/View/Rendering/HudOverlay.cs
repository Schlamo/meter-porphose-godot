using System;
using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// In-game overlay (replaces the original's right-hand panel): the 576 px playing field is centred with a
/// 32 px margin on each side, and the values sit in small boxes in the field's corners. Boxes with nothing
/// to show (no arrows, normal Peter, …) are hidden.
/// </summary>
public sealed class HudOverlay(World world)
{
    /// <summary>Left edge of the playing field on screen.</summary>
    public const int FieldX = (Drawing.ScreenW - WorldRenderer.ViewW) / 2;
    const int FieldR = FieldX + WorldRenderer.ViewW;
    const int BoxH = 30, Pad = 12, Gap = 6;

    // Stuff.png patterns (object id − 0x10)
    const int IconBerry = 0x11, IconKey = 0x10, IconStar = 0x13, IconArrow = 0x2C, IconBomb = 0x2E, IconFrost = 0x27;

    static readonly Color BoxColor = new(18 / 255f, 8 / 255f, 4 / 255f, 0.78f);
    static readonly Color Margin = Color.FromHtml("#0e0604");
    static readonly Color MarginLine = Color.FromHtml("#3a1a0c");

    public void Draw(CanvasItem c, bool showPosition)
    {
        DrawMargins(c, showPosition);
        var s = world.Status;
        var p = world.Player;

        // top left: life and keys
        float x = FieldX + Pad;
        x = Box(c, x, Pad, IconBerry, Math.Max(0, p.Life).ToString()) + Gap;
        if (s.Keys > 0) Box(c, x, Pad, IconKey, s.Keys.ToString());

        // top centre: score
        ScoreBox(c, s.Score);

        // top right: stars
        int goal = world.Level.StarsGoal;
        if (goal > 0) StarsBox(c, s.Stars, goal);

        // bottom left: arrows and bombs
        float by = Drawing.ScreenH - 60;
        x = FieldX + Pad;
        if (s.Ammo > 0) x = Box(c, x, by, IconArrow, s.Ammo.ToString()) + Gap;
        if (s.Bombs > 0) Box(c, x, by, IconBomb, s.Bombs.ToString());

        // bottom right: morph timer, lava frost
        float right = FieldR - Pad;
        int form = p.Id;
        if (form != ObjectId.Peter)
            right = TimerBox(c, right, by, (ix, iy) => c.Blit(Sprites.Player, (form * 2 + 1) * 20, ix, iy),
                p.Def.Name.ToUpperInvariant(), s.MorphTime / (float)Math.Max(1, ObjectCatalog.Get(form).Life), Neon.Glow) - Gap;
        if (world.Lava.IsFrozen)
            TimerBox(c, right, by, (ix, iy) => c.Blit(Sprites.Stuff, IconFrost, ix, iy),
                "FROST", Math.Min(1f, world.Lava.Freeze / 80f), Color.FromHtml("#7fe3ff"));

        LavaWarning(c);
    }

    // ---------- margins ----------

    void DrawMargins(CanvasItem c, bool showPosition)
    {
        // margins reach to the edges of the visible area (wide or tall windows)
        var v = Drawing.Visible;
        float left = v.Position.X, right = v.End.X, top = v.Position.Y, bottom = v.End.Y;
        c.DrawRect(new Rect2(left, top, FieldX - left, bottom - top), Margin);
        c.DrawRect(new Rect2(FieldR, top, right - FieldR, bottom - top), Margin);
        if (top < 0) c.DrawRect(new Rect2(FieldX, top, WorldRenderer.ViewW, -top), Margin);
        if (bottom > Drawing.ScreenH) c.DrawRect(new Rect2(FieldX, Drawing.ScreenH, WorldRenderer.ViewW, bottom - Drawing.ScreenH), Margin);
        c.DrawRect(new Rect2(FieldX - 3, top, 3, bottom - top), MarginLine);
        c.DrawRect(new Rect2(FieldR, top, 3, bottom - top), MarginLine);

        // lava glow on the margins, rising with the lava on screen
        float lavaTop = Math.Clamp(world.Lava.Position - CameraTop, 0, Drawing.ScreenH);
        if (lavaTop >= Drawing.ScreenH) lavaTop = bottom; // below the screen: no glow
        else if (lavaTop <= 0) lavaTop = top;
        var glow = new Color(Neon.Glow, world.Lava.IsFrozen ? 0.12f : 0.25f);
        c.DrawRect(new Rect2(left, lavaTop, FieldX - 3 - left, bottom - lavaTop), glow);
        c.DrawRect(new Rect2(FieldR + 3, lavaTop, right - FieldR - 3, bottom - lavaTop), glow);

        if (showPosition) PositionGauge(c);
    }

    /// <summary>Camera top row; set by the view each frame.</summary>
    public float CameraTop { get; set; }

    /// <summary>Option "Positionsanzeige": a height gauge in the left margin (Peter white, lava orange).</summary>
    void PositionGauge(CanvasItem c)
    {
        const float top = 50, height = 380, gx = 12, gw = 6;
        float topRow = world.TopPx / 24f;
        float bottomRow = Math.Min(Level.Rows, world.Level.LavaStartRow);
        float Pos(float px) => top + Mathf.Clamp((px / 24f - topRow) / Math.Max(1, bottomRow - topRow), 0, 1) * height;

        c.DrawRect(new Rect2(gx, top, gw, height), MarginLine);
        float lava = Pos(world.Lava.Position);
        c.DrawRect(new Rect2(gx, lava, gw, top + height - lava), world.Lava.IsFrozen ? Color.FromHtml("#7fe3ff") : Neon.Glow);
        c.DrawRect(new Rect2(gx - 3, Pos(world.Player.Y) - 2, gw + 6, 4), Neon.Cream);
    }

    // ---------- boxes ----------

    static void Frame(CanvasItem c, Rect2 r, Color line)
    {
        c.DrawRect(r, BoxColor);
        Neon.Outline(c, r, line, 2);
    }

    /// <returns>The right edge of the box.</returns>
    static float Box(CanvasItem c, float x, float y, int icon, string value)
    {
        float w = 4 + 24 + 6 + Neon.Width(Neon.Label, value, 14) + 10;
        Frame(c, new Rect2(x, y, w, BoxH), Neon.PanelLine);
        c.Blit(Sprites.Stuff, icon, x + 4, y + 3);
        Neon.Draw(c, Neon.Label, value, x + 34, y + (BoxH - Neon.Height(Neon.Label, 14)) / 2, 14, Neon.Cream);
        return x + w;
    }

    static void ScoreBox(CanvasItem c, int score)
    {
        var text = score.ToString();
        float w = Neon.Width(Neon.Title, text, 18) + 28;
        var r = new Rect2(FieldX + (WorldRenderer.ViewW - w) / 2, Pad, w, BoxH);
        c.DrawRect(new Rect2(r.Position + new Vector2(3, 3), r.Size), Neon.Glow);
        c.DrawRect(r, Neon.Cream);
        Neon.Outline(c, r, Neon.Ink, 2);
        Neon.Center(c, Neon.Title, text, r.Position.X, r.Size.X, r.Position.Y + (BoxH - Neon.Height(Neon.Title, 18)) / 2, 18, Neon.Ink);
    }

    static void StarsBox(CanvasItem c, int stars, int goal)
    {
        bool done = stars >= goal;
        var text = done ? "FERTIG" : stars + "/" + goal;
        float w = 4 + 24 + 6 + Math.Max(56, Neon.Width(Neon.Label, text, 12)) + 10;
        var r = new Rect2(FieldR - Pad - w, Pad, w, BoxH);
        Frame(c, r, done ? Neon.Gold : Neon.Glow);
        c.Blit(Sprites.Stuff, IconStar, r.Position.X + 4, r.Position.Y + 3);
        float tx = r.Position.X + 34;
        Neon.Draw(c, Neon.Label, text, tx, r.Position.Y + 5, 12, done ? Neon.Gold : Neon.Cream);
        Bar(c, new Rect2(tx, r.Position.Y + 21, 56, 3), Math.Min(1f, stars / (float)goal), Neon.Gold);
    }

    /// <summary>A box with an icon, a label and a draining bar, right-aligned at <paramref name="right"/>.</summary>
    /// <returns>The left edge of the box.</returns>
    static float TimerBox(CanvasItem c, float right, float y, Action<float, float> drawIcon, string label, float fraction, Color barColor)
    {
        float w = 4 + 24 + 6 + Math.Max(64, Neon.Width(Neon.Label, label, 10)) + 10;
        var r = new Rect2(right - w, y, w, BoxH);
        Frame(c, r, Neon.PanelLine);
        drawIcon(r.Position.X + 4, y + 3);
        float tx = r.Position.X + 34;
        Neon.Draw(c, Neon.Label, label, tx, y + 6, 10, Neon.Cream);
        Bar(c, new Rect2(tx, y + 21, 64, 3), fraction, barColor);
        return r.Position.X;
    }

    static void Bar(CanvasItem c, Rect2 r, float fraction, Color color)
    {
        c.DrawRect(r, Neon.PanelLineDim);
        c.DrawRect(new Rect2(r.Position, new Vector2(r.Size.X * Math.Clamp(fraction, 0, 1), r.Size.Y)), color);
    }

    /// <summary>A pulsing glow at the bottom of the field when the lava is close below Peter.</summary>
    void LavaWarning(CanvasItem c)
    {
        if (world.Lava.IsFrozen) return;
        int distance = world.Lava.Position - world.Player.Bottom;
        if (distance > 160) return;
        float strength = (1 - Math.Max(0, distance) / 160f) * (0.55f + 0.45f * Mathf.Sin(Time.GetTicksMsec() / 120f));
        for (int i = 0; i < 6; i++)
            c.DrawRect(new Rect2(FieldX, Drawing.ScreenH - (i + 1) * 8, WorldRenderer.ViewW, 8),
                new Color(Neon.Glow, strength * 0.22f * (6 - i) / 6f));
    }
}
