using System;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>Right-hand status panel (x 576–639): 10 rows of 4 GUI patterns, 16×48 each.</summary>
public sealed class StatusPanel(World world)
{
    const int X0 = WorldRenderer.ViewW, RowH = 48;
    const int DigitTens = 0x14, DigitOnes = 0x15;

    public void Draw(Godot.CanvasItem c)
    {
        var s = world.Status;
        Row(c, 0, 0, 1, 2, 3);                                  // logo
        Blank(c, 1);
        Number(c, 2, 8, 9, world.Player.Life);                  // heart
        Number(c, 3, 10, 11, s.Keys);                           // key
        if (world.Level.StarsGoal == 0) Blank(c, 4);
        else if (s.Stars >= world.Level.StarsGoal) Row(c, 4, 12, 13, 0x2A, 0x2B); // star + tick
        else Number(c, 4, 12, 13, s.Stars);
        if (world.Player.Id == ObjectId.Peter) Blank(c, 5);
        else Number(c, 5, 14, 15, s.MorphTime / 20);            // clock: morph time
        Number(c, 6, 16, 17, s.Ammo);                           // arrows
        Number(c, 7, 18, 19, s.Bombs);                          // bombs
        if (!world.Lava.IsFrozen) Blank(c, 8);
        else Number(c, 8, 0x28, 0x29, world.Lava.Freeze / 20);  // ice crystal
        Blank(c, 9);
    }

    static void Row(Godot.CanvasItem c, int row, int a, int b, int d, int e)
    {
        int y = row * RowH;
        c.Blit(Sprites.Gui, a, X0, y);
        c.Blit(Sprites.Gui, b, X0 + 16, y);
        c.Blit(Sprites.Gui, d, X0 + 32, y);
        c.Blit(Sprites.Gui, e, X0 + 48, y);
    }

    static void Blank(Godot.CanvasItem c, int row) => Row(c, row, 4, 5, 6, 7);

    static void Number(Godot.CanvasItem c, int row, int iconA, int iconB, int value)
    {
        value = Math.Clamp(value, 0, 99);
        Row(c, row, iconA, iconB, value / 10 * 2 + DigitTens, value % 10 * 2 + DigitOnes);
    }
}
