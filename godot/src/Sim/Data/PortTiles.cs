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
    /// A port tile: its picture in assets/sprites/tiles, its base tile and, if the name is not the base tile's
    /// name with ", vereist", its own editor name.
    /// </summary>
    internal sealed record Def(string File, byte Base, string Name = null);

    // Codes in [ExtMap] are the position in this list + 1, so new tiles are only ever appended.
    static Def[] All { get; } =
    [
        new("ice_wall_left", 0x89, "Vereiste Mauer links"),
        new("ice_wall_middle", 0x89, "Vereiste Mauer Mitte"),
        new("ice_wall_right", 0x89, "Vereiste Mauer rechts"),
        new("ice_1F", 0x1F),
        new("ice_78", 0x78), new("ice_79", 0x79), new("ice_7A", 0x7A), new("ice_7B", 0x7B),
        new("ice_7C", 0x7C), new("ice_7D", 0x7D), new("ice_7E", 0x7E), new("ice_7F", 0x7F),
        new("ice_84", 0x84), new("ice_85", 0x85), new("ice_86", 0x86), new("ice_87", 0x87),
        new("ice_B0", 0xB0), new("ice_B1", 0xB1), new("ice_B3", 0xB3), new("ice_B4", 0xB4),
        new("ice_B7", 0xB7), new("ice_B8", 0xB8), new("ice_B9", 0xB9), new("ice_BA", 0xBA),
    ];

    /// <summary>
    /// Number of port tiles; their codes are 1..Count (0 = none).
    /// </summary>
    public static int Count => All.Length;

    /// <summary>
    /// The port tile with the given code (1..Count).
    /// </summary>
    public static Def Get(int code) => All[code - 1];

    /// <summary>
    /// The port tile drawn on a cell, or 0: only while the cell still holds the port tile's base tile.
    /// </summary>
    public static int Shown(int code, byte tile) => code is > 0 && code <= All.Length && All[code - 1].Base == tile ? code : 0;

    /// <summary>
    /// An icy port tile: things slide on it.
    /// </summary>
    public static bool IsIce(int code) => code != 0 && Get(code).File.StartsWith("ice_");
}
