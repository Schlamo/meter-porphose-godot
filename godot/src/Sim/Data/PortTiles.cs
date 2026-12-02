namespace MeterPorphose.Sim;

/// <summary>
/// Tiles added by the port. All 256 original tile ids are taken, so a port tile is a different picture for an
/// original tile: the map keeps the original (base) tile, which decides the behaviour, and the optional
/// [ExtMap] section of the level file says which port picture is drawn instead. Levels without it are unchanged.
/// When the game changes the cell (scripts, levers, crumbling), the base no longer matches and the original
/// tile is drawn again.
/// </summary>
internal static class PortTiles
{
    /// <summary>
    /// A port tile: its base tile, its own editor name if that is not the base tile's name with ", vereist", and
    /// whether it is slippery.
    /// </summary>
    internal sealed record Def(byte Base, string Name = null, bool Ice = true);

    // Codes in [ExtMap] are the position in this list + 1, so the order never changes; null = dropped tile.
    static Def[] All { get; } =
    [
        new(0x89, "Vereiste Mauer links"),
        new(0x89, "Vereiste Mauer Mitte"),
        new(0x89, "Vereiste Mauer rechts"),
        null,
        new(0x78), new(0x79), new(0x7A), new(0x7B),
        new(0x7C), new(0x7D), new(0x7E), new(0x7F),
        new(0x84), new(0x85), new(0x86), new(0x87),
        new(0xB0), new(0xB1), new(0xB3), new(0xB4),
        new(0xB7), new(0xB8), new(0xB9), new(0xBA),
    ];

    /// <summary>
    /// Highest port tile code; codes are 1..Count (0 = none).
    /// </summary>
    public static int Count => All.Length;

    /// <summary>
    /// The port tile with the given code (1..Count), null if it was dropped.
    /// </summary>
    public static Def Get(int code) => All[code - 1];

    /// <summary>
    /// Position of a port tile's picture in Tiles.png: the rows below the 256 original tiles, in code order.
    /// </summary>
    public static int Pattern(int code) => 0xFF + code;

    /// <summary>
    /// The port tile drawn on a cell, or 0: only while the cell still holds the port tile's base tile.
    /// </summary>
    public static int Shown(int code, byte tile) => code is > 0 && code <= All.Length && All[code - 1]?.Base == tile ? code : 0;

    /// <summary>
    /// An icy port tile: things slide on it.
    /// </summary>
    public static bool IsIce(int code) => code != 0 && Get(code).Ice;
}
