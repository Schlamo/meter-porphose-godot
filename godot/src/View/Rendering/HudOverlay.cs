using System;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// In-game overlay (replaces the original's right-hand panel): the 576 px playing field is centred with a
/// 32 px margin on each side, and the values sit in small boxes in the field's corners. Boxes with nothing
/// to show (no arrows, normal Peter, …) are hidden.
/// </summary>
internal sealed class HudOverlay(World world)
{
    /// <summary>
    /// Left edge of the playing field on screen.
    /// </summary>
    public const int FieldX = (Drawing.ScreenW - WorldRenderer.ViewW) / 2;
    const int FieldR = FieldX + WorldRenderer.ViewW;
    const int BoxH = 30, Pad = 12, Gap = 6;

    // Stuff.png patterns (object id − 0x10)
    const int IconBerry = 0x11, IconKey = 0x10, IconStar = 0x13, IconArrow = 0x2C, IconBomb = 0x2E, IconFrost = 0x27;

    static Color BoxColor { get; } = new(18 / 255f, 8 / 255f, 4 / 255f, 0.78f);
    static Color Margin { get; } = Color.FromHtml("#0e0604");
    static Color MarginLine { get; } = Color.FromHtml("#3a1a0c");

    public void Draw(CanvasItem c, bool showPosition)
    {
        bool sides = OnSides;
        DrawMargins(c, showPosition, sides);
        if (sides) DrawBesideField(c);
        else DrawInField(c);
        if (world.Countdown > 0) CountdownBox(c, sides ? Pad : Pad + BoxH + Gap);
        ClockBox(c, sides);
        LavaWarning(c);
    }

    // Wide windows have room beside the playing field: the boxes move there instead of covering the field.
    const float SideRoom = 190;
    static bool OnSides => FieldX - Drawing.Visible.Position.X >= SideRoom;

    string Life => Math.Max(0, world.Player.Life).ToString();
    bool Morphed => world.Player.Id != ObjectId.Peter;
    string MorphName => Tr(world.Player.Def.Name).ToUpper();
    float MorphLeft => world.Status.MorphTime / (float)Math.Max(1, ObjectCatalog.Get(world.Player.Id).Life);
    float FrostLeft => Math.Min(1f, world.Lava.Freeze / 80f);
    static Color FrostColor { get; } = Color.FromHtml("#7fe3ff");
    // which key turns Meter back, shown right above the morph timer
    static string RevertHint => Settings.Current.ModernControls ? "F: ZURÜCK ZU METER" : "ENTER: ZURÜCK ZU METER";

    float MorphBox(CanvasItem c, float right, float y)
    {
        int form = world.Player.Id;
        return TimerBox(c, right, y, (ix, iy) => c.Blit(Sprites.Player, (form * 2 + 1) * 20, ix, iy), MorphName, MorphLeft, Neon.Glow);
    }

    float FrostBox(CanvasItem c, float right, float y) =>
        TimerBox(c, right, y, (ix, iy) => c.Blit(Sprites.Stuff, IconFrost, ix, iy), "FROST", FrostLeft, FrostColor);

    // Narrow windows: small boxes in the corners of the field.
    void DrawInField(CanvasItem c)
    {
        var s = world.Status;

        // top left: life and keys
        float x = FieldX + Pad;
        x = Box(c, x, Pad, IconBerry, Life) + Gap;
        if (s.Keys > 0) Box(c, x, Pad, IconKey, s.Keys.ToString());

        // top centre: score
        ScoreBox(c, FieldX + (WorldRenderer.ViewW - ScoreWidth(s.Score)) / 2, Pad, s.Score);

        // top right: stars
        int goal = world.Level.StarsGoal;
        if (goal > 0) StarsBox(c, FieldR - Pad - StarsWidth(s.Stars, goal), Pad, s.Stars, goal);

        // bottom left: arrows and bombs
        float by = Drawing.ScreenH - 60;
        x = FieldX + Pad;
        if (s.Ammo > 0) x = Box(c, x, by, IconArrow, s.Ammo.ToString()) + Gap;
        if (s.Bombs > 0) Box(c, x, by, IconBomb, s.Bombs.ToString());

        // bottom right: morph timer, lava frost
        float right = FieldR - Pad;
        if (Morphed)
        {
            Neon.Right(c, Neon.Label, RevertHint, right, by - 15, 9, Neon.Cream);
            right = MorphBox(c, right, by) - Gap;
        }
        if (world.Lava.IsFrozen) FrostBox(c, right, by);
    }

    // Wide windows: score, life and items left of the field, stars and timers right of it.
    void DrawBesideField(CanvasItem c)
    {
        var s = world.Status;
        const float step = BoxH + Gap;

        // left, aligned to the field: score, life and keys at the top, arrows and bombs at the bottom
        float edge = FieldX - 3 - Pad, y = Pad;
        ScoreBox(c, edge - ScoreWidth(s.Score), y, s.Score);
        y += step;
        Box(c, edge - BoxWidth(Life), y, IconBerry, Life);
        y += step;
        if (s.Keys > 0) Box(c, edge - BoxWidth(s.Keys.ToString()), y, IconKey, s.Keys.ToString());
        y = Drawing.ScreenH - Pad - BoxH;
        if (s.Bombs > 0)
        {
            Box(c, edge - BoxWidth(s.Bombs.ToString()), y, IconBomb, s.Bombs.ToString());
            y -= step;
        }
        if (s.Ammo > 0) Box(c, edge - BoxWidth(s.Ammo.ToString()), y, IconArrow, s.Ammo.ToString());

        // right: stars at the top, the morph timer with its key hint and the frost at the bottom
        edge = FieldR + 3 + Pad;
        int goal = world.Level.StarsGoal;
        if (goal > 0) StarsBox(c, edge, Pad, s.Stars, goal);
        y = Drawing.ScreenH - Pad - BoxH;
        if (Morphed)
        {
            MorphBox(c, edge + TimerWidth(MorphName), y);
            Neon.Draw(c, Neon.Label, RevertHint, edge, y - 15, 9, Neon.Cream);
            y -= step + 18;
        }
        if (world.Lava.IsFrozen) FrostBox(c, edge + TimerWidth("FROST"), y);
    }

    // ---------- margins ----------

    void DrawMargins(CanvasItem c, bool showPosition, bool sides)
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

        // with the boxes beside the field the gauge moves to the outer edge
        if (showPosition) PositionGauge(c, sides ? left + 12 : 12);
    }

    /// <summary>
    /// Camera top row; set by the view each frame.
    /// </summary>
    public float CameraTop { get; set; }

    /// <summary>
    /// Playing time of the run in milliseconds; set by the view each frame.
    /// </summary>
    public double ElapsedMs { get; set; }

    // The run's time, always shown at the top right: 23.4, from a minute on 1:03.4.
    void ClockBox(CanvasItem c, bool sides)
    {
        int tenths = (int)(ElapsedMs / 100);
        var text = tenths >= 600 ? $"{tenths / 600}:{tenths / 10 % 60:00}.{tenths % 10}" : $"{tenths / 10}.{tenths % 10}";
        float w = Math.Max(64, Neon.Width(Neon.Label, text, 14) + 20);
        float y = Pad + (world.Level.StarsGoal > 0 ? BoxH + Gap : 0);
        var r = sides ? new Rect2(FieldR + 3 + Pad, y, w, BoxH) : new Rect2(FieldR - Pad - w, y, w, BoxH);
        Frame(c, r, Neon.PanelLine);
        Neon.Center(c, Neon.Label, text, r.Position.X, r.Size.X, r.Position.Y + (BoxH - Neon.Height(Neon.Label, 14)) / 2, 14, Neon.Cream);
    }

    // Option "Positionsanzeige": a height gauge in the left margin (Peter white, lava orange).
    void PositionGauge(CanvasItem c, float gx)
    {
        const float top = 50, height = 380, gw = 6;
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

    // The right edge of the box.
    static float BoxWidth(string value) => 4 + 24 + 6 + Neon.Width(Neon.Label, value, 14) + 10;

    static float Box(CanvasItem c, float x, float y, int icon, string value)
    {
        float w = BoxWidth(value);
        Frame(c, new Rect2(x, y, w, BoxH), Neon.PanelLine);
        c.Blit(Sprites.Stuff, icon, x + 4, y + 3);
        Neon.Draw(c, Neon.Label, value, x + 34, y + (BoxH - Neon.Height(Neon.Label, 14)) / 2, 14, Neon.Cream);
        return x + w;
    }

    static float ScoreWidth(int score) => Neon.Width(Neon.Title, score.ToString(), 18) + 28;

    static void ScoreBox(CanvasItem c, float x, float y, int score)
    {
        var text = score.ToString();
        var r = new Rect2(x, y, ScoreWidth(score), BoxH);
        c.DrawRect(new Rect2(r.Position + new Vector2(3, 3), r.Size), Neon.Glow);
        c.DrawRect(r, Neon.Cream);
        Neon.Outline(c, r, Neon.Ink, 2);
        Neon.Center(c, Neon.Title, text, r.Position.X, r.Size.X, r.Position.Y + (BoxH - Neon.Height(Neon.Title, 18)) / 2, 18, Neon.Ink);
    }

    static string StarsText(int stars, int goal) => stars >= goal ? "FERTIG" : stars + "/" + goal;

    static float StarsWidth(int stars, int goal) => 4 + 24 + 6 + Math.Max(56, Neon.Width(Neon.Label, StarsText(stars, goal), 12)) + 10;

    static void StarsBox(CanvasItem c, float x, float y, int stars, int goal)
    {
        bool done = stars >= goal;
        var text = StarsText(stars, goal);
        var r = new Rect2(x, y, StarsWidth(stars, goal), BoxH);
        Frame(c, r, done ? Neon.Gold : Neon.Glow);
        c.Blit(Sprites.Stuff, IconStar, r.Position.X + 4, r.Position.Y + 3);
        float tx = r.Position.X + 34;
        Neon.Draw(c, Neon.Label, text, tx, r.Position.Y + 5, 12, done ? Neon.Gold : Neon.Cream);
        Bar(c, new Rect2(tx, r.Position.Y + 21, 56, 3), Math.Min(1f, stars / (float)goal), Neon.Gold);
    }

    // A box with an icon, a label and a draining bar, right-aligned at right.
    // The left edge of the box.
    static float TimerWidth(string label) => 4 + 24 + 6 + Math.Max(64, Neon.Width(Neon.Label, label, 10)) + 10;

    static float TimerBox(CanvasItem c, float right, float y, Action<float, float> drawIcon, string label, float fraction, Color barColor)
    {
        float w = TimerWidth(label);
        var r = new Rect2(right - w, y, w, BoxH);
        Frame(c, r, Neon.PanelLine);
        drawIcon(r.Position.X + 4, y + 3);
        float tx = r.Position.X + 34;
        Neon.Draw(c, Neon.Label, label, tx, y + 6, 10, Neon.Cream);
        Bar(c, new Rect2(tx, y + 21, 64, 3), fraction, barColor);
        return r.Position.X;
    }

    // Script timer (port addition): m:ss at the top centre of the field, red and pulsing in the last ten seconds.
    void CountdownBox(CanvasItem c, float y)
    {
        int seconds = (world.Countdown * world.Level.TickMs + 999) / 1000;
        var text = $"{seconds / 60}:{seconds % 60:00}";
        bool hurry = seconds <= 10;
        float w = Neon.Width(Neon.Title, "0:00", 18) + 28;
        var r = new Rect2(FieldX + (WorldRenderer.ViewW - w) / 2, y, w, BoxH);
        Frame(c, r, hurry ? Neon.Glow : Neon.PanelLine);
        var color = hurry && Neon.BlinkOn ? Neon.Glow : Neon.Cream;
        Neon.Center(c, Neon.Title, text, r.Position.X, r.Size.X, r.Position.Y + (BoxH - Neon.Height(Neon.Title, 18)) / 2, 18, color);
    }

    static void Bar(CanvasItem c, Rect2 r, float fraction, Color color)
    {
        c.DrawRect(r, Neon.PanelLineDim);
        c.DrawRect(new Rect2(r.Position, new Vector2(r.Size.X * Math.Clamp(fraction, 0, 1), r.Size.Y)), color);
    }

    // A pulsing glow at the bottom of the field when the lava is close below Peter.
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
