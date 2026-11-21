using System.Collections.Generic;

namespace MeterPorphose.Sim;

public struct Spawn
{
    public int Id, X, Y;
    public string Extra;
}

/// <summary>Level data. Map is stored column-major like the original: map[x * Rows + y].</summary>
public sealed class Level
{
    public const int Cols = 24, Rows = 1024;
    public const int WidthPx = Cols * Tiles.Size, HeightPx = Rows * Tiles.Size;

    public readonly byte[] Map = new byte[Cols * Rows];
    public readonly string[] RowScripts = new string[Rows];
    public readonly string[] TimerScripts = new string[11];
    public readonly List<Spawn> Spawns = new();
    /// <summary>[Tiles] overrides: tile id -> 24×24 pixels, column-major (x*24+y), each "RRGGBB" hex.</summary>
    public readonly Dictionary<byte, string> CustomTiles = new();

    public string Title = "", Author = "", Desc = "", Skill = "";
    public int Sky, StarsGoal = 100;
    public int LavaSpeed = 1, LavaMode, LavaPosRows = Rows, LavaScore = 1;
    public int TopRow;
    /// <summary>Logic tick length in ms. Original: global RefreshInterval, default 45 (≈22.2 ticks/s). Here per map.</summary>
    public int TickMs = 45;

    public int PlayerX, PlayerY, PlayerVY, PlayerDir, PlayerLife = 4, PlayerId;

    public byte this[int x, int y]
    {
        get => Map[x * Rows + y];
        set => Map[x * Rows + y] = value;
    }

    /// <summary>Loads the INI-based level format (.pml compatible).</summary>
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
            LavaPosRows = ini.Int("Map", "LavaPos", Rows),
            LavaScore = ini.Int("Map", "LavaScore", 1),
            TopRow = ini.Int("Map", "LevelTop", 0),
            TickMs = System.Math.Clamp(ini.Int("Map", "TickMs", 45), 5, 1000),
        };

        for (int y = 0; y < Rows; y++)
        {
            var row = ini.Str("Map", y.ToString(), null);
            if (row == null) continue;
            row = row.Trim();
            for (int x = 0; x < Cols && x * 2 + 2 <= row.Length; x++)
                lv[x, y] = (byte)Ini.Hex(row.Substring(x * 2, 2));
        }

        for (int id = 0; id < 256; id++)
        {
            var t = ini.Str("Tiles", id.ToString("X2"), null)?.Trim();
            if (t != null && t.Length >= Tiles.Size * Tiles.Size * 6) lv.CustomTiles[(byte)id] = t;
        }

        for (int y = 0; y < Rows; y++)
            lv.RowScripts[y] = ini.Str("Scripts", y.ToString(), "");
        for (int i = 0; i < 11; i++)
            lv.TimerScripts[i] = ini.Str("Scripts", "Timer" + i, "");

        lv.PlayerX = ini.Int("Objects", "PlayerX", 288);
        lv.PlayerY = ini.Int("Objects", "PlayerY", 0x5fc3); // original default 24515: feet exactly on row 1022
        lv.PlayerVY = ini.Int("Objects", "PlayerVY", 0);
        lv.PlayerDir = ini.Int("Objects", "PlayerDirection", 1);
        lv.PlayerLife = ini.Int("Objects", "PlayerLife", 4);
        lv.PlayerId = ini.Int("Objects", "PlayerID", 0);

        // Objects: n=ID|X|Y (hex), optional nY=extra data
        for (int i = 0; ; i++)
        {
            var s = ini.Str("Objects", i.ToString(), null);
            if (s == null) break;
            var p = s.Split('|');
            if (p.Length < 3) continue;
            lv.Spawns.Add(new Spawn
            {
                Id = Ini.Hex(p[0]),
                X = Ini.Hex(p[1]),
                Y = Ini.Hex(p[2]),
                Extra = ini.Str("Objects", i + "Y", ""),
            });
        }
        return lv;
    }
}
