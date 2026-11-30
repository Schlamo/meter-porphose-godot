namespace MeterPorphose.Sim;

/// <summary>
/// Tile ids and tile classes as decoded from PeterM.exe (see re-work/FINDINGS.md).
/// </summary>
internal static class Tile
{
    public const int Size = 24;

    public const byte Empty = 0x00;
    /// <summary>
    /// Returned for everything outside the map or above LevelTop: counts as solid.
    /// </summary>
    public const byte Border = 0x70;

    // Floor plates, used with "down" while standing on them
    public const byte PlateUsed = 0xCB;
    public const byte MorphPlateFirst = 0xC7, MorphPlateLast = 0xCA; // C7..CA → forms 1..4

    // Breakable blocks (explosions)
    public const byte Crumbling = 0xCF, Blocker1 = 0xD0, Blocker2 = 0xD1, Blocker3 = 0xD2;
    public const byte BlockerRubble = 0xF0, BlockerRubble2 = 0xF1;
    /// <summary>
    /// D3/D4 catch fire in explosions; the fuse burns down to F2 and explodes again.
    /// </summary>
    public const byte BurntOut = 0xF2;
    public static bool IsExplosive(byte t) => t is 0xD3 or 0xD4;
    public static bool IsBlocker(byte t) => t is >= Blocker1 and <= Blocker3;
    /// <summary>
    /// Keyholes CC..CE open (+0x20) when Peter touches them with a key.
    /// </summary>
    public static bool IsKeyhole(byte t) => t is >= 0xCC and <= 0xCE;
    /// <summary>
    /// Crumbling floor DC..DF cracks when stood on.
    /// </summary>
    public static bool IsCrumbling(byte t) => t is >= 0xDC and <= 0xDF;

    public const byte ConveyorLeft = 0xD7, ConveyorRight = 0xD8;

    // Launchers and other special tiles (FUN_00464394)
    public const byte LaunchUp = 0xE0, LaunchUpLeft = 0xE1, LaunchUpRight = 0xE2;
    public const byte LaunchLeft = 0xE3, LaunchRight = 0xE4, LaunchDown = 0xE5;
    public const byte LaunchUpAlt1 = 0xF4, LaunchUpAlt2 = 0xF5;
    public const byte FloorSpikes = 0xEF, Bouncy = 0xF3, CeilingSpikes = 0xF6;

    // Doors: F9/FA lead up, FC/FD lead down, FE/FF are arrival-only, F8/FB are locked F9/FC.
    public const byte LockedUp = 0xF8, DoorUp = 0xF9, LockedDown = 0xFB, DoorDown = 0xFC;

    public static bool IsSolid(byte t) => t is >= 0x70 and < 0xE0;
    public static bool IsWater(byte t) => t is 0xE6 or (>= 0xE8 and <= 0xEB);
    public static bool IsSticky(byte t) => t is >= 0xD9 and <= 0xDB;

    public static bool IsPlateUp(byte t) => t is 0xC0 or 0xC3 or 0xC6;
    public static bool IsPlateUpLeft(byte t) => t is 0xC1 or 0xC4 or 0xD5;
    public static bool IsPlateUpRight(byte t) => t is 0xC2 or 0xC5 or 0xD6;
    public static bool IsMorphPlate(byte t) => t is >= MorphPlateFirst and <= MorphPlateLast;

    public static bool IsDoorUp(byte t) => t is 0xF9 or 0xFA;
    public static bool IsDoorDown(byte t) => t is 0xFC or 0xFD;
    public static bool IsDoorTargetFromBelow(byte t) => t >= 0xFC; // FC..FF
    public static bool IsDoorTargetFromAbove(byte t) => IsDoorUp(t) || t is 0xFE or 0xFF;
    /// <summary>
    /// Any door pixel except the locked down-door (used to detect arrival).
    /// </summary>
    public static bool IsDoorPixel(byte t) => t >= 0xF9 && t != LockedDown;
}
