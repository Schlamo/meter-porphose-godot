using System;
using System.Collections.Generic;

namespace MeterPorphose.Sim;

/// <summary>
/// An object placed in the level file.
/// </summary>
internal readonly record struct SpawnInfo(int Id, int X, int Y, string Extra);

/// <summary>
/// Level data. The map is stored column-major like the original: map[x * Rows + y].
/// </summary>
internal sealed class Level
{
    public const int Cols = 24, Rows = 1024;
    public const int WidthPx = Cols * Tile.Size, HeightPx = Rows * Tile.Size;

    byte[] MapData { get; } = new byte[Cols * Rows];
    byte[] ExtData { get; } = new byte[Cols * Rows];

    public string[] RowScripts { get; } = new string[Rows];
    public string[] TimerScripts { get; } = new string[11];
    public List<SpawnInfo> Spawns { get; } = [];
    /// <summary>
    /// [Tiles] overrides: tile id → 24×24 pixels, column-major (x*24+y), each "RRGGBB" hex.
    /// </summary>
    public Dictionary<byte, string> CustomTiles { get; } = [];

    public string Title { get; init; } = "";
    public string Author { get; init; } = "";
    public string Desc { get; init; } = "";
    public string Skill { get; init; } = "";
    public int Sky { get; init; }
    public int StarsGoal { get; init; } = 100;
    /// <summary>
    /// Changed at runtime by hourglasses and scripts.
    /// </summary>
    public int LavaSpeed { get; set; } = 1;
    public int LavaMode { get; set; }
    public int LavaStartRow { get; init; } = Rows;
    public int LavaScore { get; init; } = 1;
    public int TopRow { get; init; }
    /// <summary>
    /// Weather effect (port addition): 0 none, 1 rain, 2 snow, 3 falling leaves.
    /// </summary>
    public int Weather { get; init; }
    /// <summary>
    /// Logic tick length in ms. Original: global RefreshInterval, default 45 (≈22.2 ticks/s). Here per map.
    /// </summary>
    public int TickMs { get; init; } = 45;

    public PlayerStart Player { get; init; } = new();

    public sealed record PlayerStart(int X = 288, int Y = 0x5fc3, int VY = 0, int Dir = 1, int Life = 4, int Id = 0);

    public static bool InBounds(int x, int y) => x is >= 0 and < Cols && y is >= 0 and < Rows;

    public byte this[int x, int y]
    {
        get => MapData[x * Rows + y];
        set => MapData[x * Rows + y] = value;
    }

    /// <summary>
    /// Port tile drawn on the cell (<see cref="PortTiles"/>), 0 = none; only while the cell keeps its base tile.
    /// </summary>
    public int PortTile(int x, int y) => PortTiles.Shown(ExtData[x * Rows + y], this[x, y]);

    /// <summary>
    /// Reads [ExtMap]: one line per row like [Map], two hex digits per cell, the port tile code (0 = none).
    /// </summary>
    public static void ReadExtMap(Ini ini, Action<int, int, byte> set)
    {
        for (int y = 0; y < Rows; y++)
        {
            var row = ini.Str("ExtMap", y.ToString(), null)?.Trim();
            if (row == null) continue;
            for (int x = 0; x < Cols && x * 2 + 2 <= row.Length; x++)
                if (Ini.Hex(row.Substring(x * 2, 2)) is var code and > 0 && code <= PortTiles.Count) set(x, y, (byte)code);
        }
    }

    /// <summary>
    /// Loads the INI-based level format (.pml).
    /// </summary>
    public static Level Load(byte[] data)
    {
        var ini = Ini.FromBytes(data);
        var lv = new Level
        {
            Title = ini.Str("Info", "Title"),
            Author = ini.Str("Info", "Author"),
            Desc = ini.Str("Info", "Desc"),
            Skill = ini.Str("Info", "Skill"),
            Sky = ini.Int("Map", "Sky", 0),
            StarsGoal = ini.Int("Map", "StarsGoal", 100),
            LavaSpeed = ini.Int("Map", "LavaSpeed", 1),
            LavaMode = ini.Int("Map", "LavaMode", 0),
            LavaStartRow = ini.Int("Map", "LavaPos", Rows),
            LavaScore = ini.Int("Map", "LavaScore", 1),
            TopRow = ini.Int("Map", "LevelTop", 0),
            Weather = ini.Int("Map", "Weather", 0),
            TickMs = Math.Clamp(ini.Int("Map", "TickMs", 45), 5, 1000),
            Player = new PlayerStart(
                X: ini.Int("Objects", "PlayerX", 288),
                Y: ini.Int("Objects", "PlayerY", 0x5fc3), // original default 24515: feet exactly on row 1022
                VY: ini.Int("Objects", "PlayerVY", 0),
                Dir: ini.Int("Objects", "PlayerDirection", 1),
                Life: ini.Int("Objects", "PlayerLife", 4),
                Id: ini.Int("Objects", "PlayerID", 0)),
        };

        for (int y = 0; y < Rows; y++)
        {
            var row = ini.Str("Map", y.ToString(), null)?.Trim();
            if (row == null) continue;
            for (int x = 0; x < Cols && x * 2 + 2 <= row.Length; x++)
                lv[x, y] = (byte)Ini.Hex(row.Substring(x * 2, 2));
        }

        ReadExtMap(ini, (x, y, code) => lv.ExtData[x * Rows + y] = code);

        for (int id = 0; id < 256; id++)
        {
            var t = ini.Str("Tiles", id.ToString("X2"), null)?.Trim();
            if (t != null && t.Length >= Tile.Size * Tile.Size * 6) lv.CustomTiles[(byte)id] = t;
        }

        for (int y = 0; y < Rows; y++)
            lv.RowScripts[y] = ini.Str("Scripts", y.ToString(), "");
        for (int i = 0; i < 11; i++)
            lv.TimerScripts[i] = ini.Str("Scripts", "Timer" + i, "");

        // Objects: n=ID|X|Y (hex), optional nY=extra data
        for (int i = 0; ; i++)
        {
            var s = ini.Str("Objects", i.ToString(), null);
            if (s == null) break;
            var p = s.Split('|');
            if (p.Length < 3) continue;
            lv.Spawns.Add(new SpawnInfo(Ini.Hex(p[0]), Ini.Hex(p[1]), Ini.Hex(p[2]), ini.Str("Objects", i + "Y", "")));
        }
        return lv;
    }
}
