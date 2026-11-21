namespace MeterPorphose.Sim;

/// <summary>Tile classes as decoded from PeterM.exe (see re-work/FINDINGS.md).</summary>
public static class Tiles
{
    public const int Size = 24;

    public static bool IsSolid(byte t) => t >= 0x70 && t < 0xE0;
    public static bool IsWater(byte t) => t == 0xE6 || (t >= 0xE8 && t <= 0xEB);
    public static bool IsSticky(byte t) => t >= 0xD9 && t <= 0xDB;
    public const byte ConveyorLeft = 0xD7, ConveyorRight = 0xD8;

    // Doors: F9/FA lead up, FC/FD lead down, FE/FF are arrival-only, F8/FB are locked F9/FC.
    public const byte LockedUp = 0xF8, LockedDown = 0xFB;
    public static bool IsDoorUp(byte t) => t == 0xF9 || t == 0xFA;
    public static bool IsDoorDown(byte t) => t == 0xFC || t == 0xFD;
    public static bool IsDoorTargetFromBelow(byte t) => t >= 0xFC; // FC..FF
    public static bool IsDoorTargetFromAbove(byte t) => IsDoorUp(t) || t == 0xFE || t == 0xFF;
}
