using System;
using System.Collections.Generic;
using System.Linq;
using System.Text;

namespace MeterPorphose.Sim;

/// <summary>
/// An object of a level being edited. X/Y are the centre pixel, as in the file.
/// </summary>
internal sealed class DocObject
{
    public int Id { get; set; }
    public int X { get; set; }
    public int Y { get; set; }
    public string Extra { get; set; } = "";

    public DocObject Clone() => (DocObject)MemberwiseClone();
}

/// <summary>
/// Editable level (the editor's model). Reads and writes the .pml format of PeterME.exe:
/// [Info], [Map] with one 48-digit hex line per non-empty row, [Tiles], [Scripts], [Objects] "n=ID|X|Y" (hex) and "nY=extra".
/// Port additions, written only when used: [Map] Weather and [ExtMap] (port tiles, see <see cref="PortTiles"/>).
/// </summary>
internal sealed class LevelDoc
{
    public const int Cols = Level.Cols, Rows = Level.Rows, TimerCount = 11;
    /// <summary>
    /// Lever targets are stored as one hex digit (the original allows 1..F).
    /// </summary>
    public const int MaxLeverTargets = 15;

    public string Version = "Final", Title = "Kartenname", Skill = "Schwierigkeitsgrad", Desc = "Kurze Kartenbeschreibung",
        Theme = "Ritter", Author = "Anonym, email@adresse";

    public int Sky { get; set; }
    public int StarsGoal { get; set; }
    public int LavaSpeed { get; set; } = 1;
    public int LavaMode { get; set; }
    public int LavaPos { get; set; } = Rows;
    public int LavaScore { get; set; } = 1;
    public int LevelTop { get; set; } = Rows - 40;
    public int TickMs { get; set; } = 45;
    public int Weather { get; set; }

    public int PlayerX { get; set; } = 288;
    public int PlayerY { get; set; } = 0x5fc3;
    public int PlayerDir { get; set; }
    public int PlayerLife { get; set; } = 4;
    public int PlayerId { get; set; }
    public int PlayerVY { get; set; }

    /// <summary>
    /// Column-major like <see cref="Level"/>.
    /// </summary>
    public byte[] Map { get; set; } = new byte[Cols * Rows];
    /// <summary>
    /// Port tile codes (<see cref="PortTiles"/>), column-major like <see cref="Map"/>; 0 = none.
    /// </summary>
    public byte[] ExtMap { get; set; } = new byte[Cols * Rows];
    public string[] RowScripts { get; set; } = Enumerable.Repeat("", Rows).ToArray();
    public string[] TimerScripts { get; set; } = Enumerable.Repeat("", TimerCount).ToArray();
    public SortedDictionary<byte, string> CustomTiles { get; set; } = [];
    public List<DocObject> Objects { get; set; } = [];

    public byte this[int x, int y]
    {
        get => Map[x * Rows + y];
        set => Map[x * Rows + y] = value;
    }

    /// <summary>
    /// Port tile drawn on the cell, 0 = none (only while the cell holds the port tile's base tile).
    /// </summary>
    public int PortTile(int x, int y) => PortTiles.Shown(ExtMap[x * Rows + y], this[x, y]);

    /// <summary>
    /// Sets an original tile; any port tile on the cell is removed.
    /// </summary>
    public void SetTile(int x, int y, byte tile)
    {
        this[x, y] = tile;
        ExtMap[x * Rows + y] = 0;
    }

    /// <summary>
    /// Sets a port tile: its base tile goes into the map, the code into [ExtMap].
    /// </summary>
    public void SetPortTile(int x, int y, int code)
    {
        this[x, y] = PortTiles.Get(code).Base;
        ExtMap[x * Rows + y] = (byte)code;
    }

    /// <summary>
    /// A new level: an empty shaft with ground in the two bottom rows (Peter's default start stands on row 1022).
    /// </summary>
    public static LevelDoc New()
    {
        var d = new LevelDoc();
        for (int x = 0; x < Cols; x++) { d[x, Rows - 2] = 0x91; d[x, Rows - 1] = 0x95; }
        return d;
    }

    public LevelDoc Clone()
    {
        var d = (LevelDoc)MemberwiseClone();
        d.Map = (byte[])Map.Clone();
        d.ExtMap = (byte[])ExtMap.Clone();
        d.RowScripts = (string[])RowScripts.Clone();
        d.TimerScripts = (string[])TimerScripts.Clone();
        d.CustomTiles = new SortedDictionary<byte, string>(CustomTiles);
        d.Objects = Objects.Select(o => o.Clone()).ToList();
        return d;
    }

    public static LevelDoc Load(byte[] data)
    {
        var ini = Ini.FromBytes(data);
        var d = new LevelDoc
        {
            Version = ini.Str("Info", "Version", "Final"),
            Title = ini.Str("Info", "Title", "Unbenannte Karte"),
            Skill = ini.Str("Info", "Skill", ""),
            Desc = ini.Str("Info", "Desc", ""),
            Theme = ini.Str("Info", "Theme", "Ritter"),
            Author = ini.Str("Info", "Author", "Anonym, email@adresse"),
            Sky = ini.Int("Map", "Sky", 0),
            StarsGoal = ini.Int("Map", "StarsGoal", 100),
            LavaSpeed = ini.Int("Map", "LavaSpeed", 1),
            LavaMode = ini.Int("Map", "LavaMode", 0),
            LavaPos = ini.Int("Map", "LavaPos", Rows),
            LavaScore = ini.Int("Map", "LavaScore", 1),
            LevelTop = ini.Int("Map", "LevelTop", 0),
            TickMs = ini.Int("Map", "TickMs", 45),
            Weather = ini.Int("Map", "Weather", 0),
            PlayerX = ini.Int("Objects", "PlayerX", 288),
            PlayerY = ini.Int("Objects", "PlayerY", 0x5fc3),
            PlayerVY = ini.Int("Objects", "PlayerVY", 0),
            PlayerDir = ini.Int("Objects", "PlayerDirection", 1),
            PlayerLife = ini.Int("Objects", "PlayerLife", 4),
            PlayerId = ini.Int("Objects", "PlayerID", 0),
        };
        for (int y = 0; y < Rows; y++)
        {
            var row = ini.Str("Map", y.ToString(), null)?.Trim();
            if (row == null) continue;
            for (int x = 0; x < Cols && x * 2 + 2 <= row.Length; x++)
                d[x, y] = (byte)Ini.Hex(row.Substring(x * 2, 2));
        }
        Level.ReadExtMap(ini, (x, y, code) => d.ExtMap[x * Rows + y] = code);
        for (int id = 0; id < 256; id++)
        {
            var t = ini.Str("Tiles", id.ToString("X2"), null)?.Trim();
            if (t != null && t.Length >= Tile.Size * Tile.Size * 6) d.CustomTiles[(byte)id] = t;
        }
        for (int y = 0; y < Rows; y++) d.RowScripts[y] = ini.Str("Scripts", y.ToString(), "");
        for (int i = 0; i < TimerCount; i++) d.TimerScripts[i] = ini.Str("Scripts", "Timer" + i, "");
        for (int i = 0; ; i++)
        {
            var s = ini.Str("Objects", i.ToString(), null);
            if (s == null) break;
            var p = s.Split('|');
            if (p.Length < 3) continue;
            d.Objects.Add(new DocObject { Id = Ini.Hex(p[0]), X = Ini.Hex(p[1]), Y = Ini.Hex(p[2]), Extra = ini.Str("Objects", i + "Y", "") });
        }
        return d;
    }

    /// <summary>
    /// The .pml file: Latin-1, CRLF, same section and key order as PeterME.exe.
    /// </summary>
    public byte[] Save()
    {
        var sb = new StringBuilder();
        void Line(string s) => sb.Append(s).Append("\r\n");
        void Key(string k, object v) => Line(k + "=" + v);

        Line("");
        Line("[Info]");
        Key("Version", Version);
        Key("Title", OneLine(Title));
        Key("Skill", OneLine(Skill));
        Key("Desc", OneLine(Desc));
        Key("Theme", Theme);
        Key("Author", OneLine(Author));
        Line("");
        Line("[Map]");
        Key("Sky", Sky);
        Key("StarsGoal", StarsGoal);
        Key("LavaSpeed", LavaSpeed);
        Key("LavaMode", LavaMode);
        Key("LavaPos", LavaPos);
        Key("LavaScore", LavaScore);
        Key("LevelTop", LevelTop);
        if (TickMs != 45) Key("TickMs", TickMs);
        if (Weather != 0) Key("Weather", Weather);
        var row = new StringBuilder(Cols * 2);
        for (int y = 0; y < Rows; y++)
        {
            row.Clear();
            bool any = false;
            for (int x = 0; x < Cols; x++)
            {
                byte t = this[x, y];
                any |= t != 0;
                row.Append(t.ToString("X2"));
            }
            if (any) Key(y.ToString(), row);
        }
        // only port tiles that are still shown (their cell keeps the base tile) are written
        if (Enumerable.Range(0, Cols * Rows).Any(i => PortTile(i / Rows, i % Rows) != 0))
        {
            Line("");
            Line("[ExtMap]");
            for (int y = 0; y < Rows; y++)
            {
                row.Clear();
                bool any = false;
                for (int x = 0; x < Cols; x++)
                {
                    int code = PortTile(x, y);
                    any |= code != 0;
                    row.Append(code.ToString("X2"));
                }
                if (any) Key(y.ToString(), row);
            }
        }
        if (CustomTiles.Count > 0)
        {
            Line("");
            Line("[Tiles]");
            foreach (var (id, hex) in CustomTiles) Key(id.ToString("X2"), hex);
        }
        bool scripts = RowScripts.Any(s => s.Length > 0) || TimerScripts.Any(s => s.Length > 0);
        if (scripts)
        {
            Line("");
            Line("[Scripts]");
            for (int y = 0; y < Rows; y++) if (RowScripts[y].Length > 0) Key(y.ToString(), OneLine(RowScripts[y]));
            for (int i = 0; i < TimerCount; i++) if (TimerScripts[i].Length > 0) Key("Timer" + i, OneLine(TimerScripts[i]));
        }
        Line("");
        Line("[Objects]");
        Key("PlayerX", PlayerX);
        Key("PlayerY", PlayerY);
        Key("PlayerDirection", PlayerDir);
        Key("PlayerLife", PlayerLife);
        if (PlayerId != 0) Key("PlayerID", PlayerId);
        if (PlayerVY != 0) Key("PlayerVY", PlayerVY);
        for (int i = 0; i < Objects.Count; i++)
        {
            var o = Objects[i];
            Key(i.ToString(), $"{o.Id:X2}|{Math.Clamp(o.X, 0, 0xFFF):X3}|{Math.Clamp(o.Y, 0, 0xFFFF):X4}");
            if (o.Extra.Length > 0) Key(i + "Y", OneLine(o.Extra));
        }
        return Encoding.Latin1.GetBytes(sb.ToString());
    }

    static string OneLine(string s) => (s ?? "").Replace("\r", "").Replace("\n", " ");

    // ---------- queries used by the editor ----------

    public static bool IsSolid(byte t) => Tile.IsSolid(t);

    /// <summary>
    /// Object counts for the level info: all, stuck in solid tiles, stars.
    /// </summary>
    public (int All, int Stuck, int Stars) Stats()
    {
        int stuck = 0, stars = 0;
        foreach (var o in Objects)
        {
            int tx = o.X / Tile.Size, ty = o.Y / Tile.Size;
            if (Level.InBounds(tx, ty) && Tile.IsSolid(this[tx, ty])) stuck++;
            if (o.Id is >= ObjectId.StarFirst and <= ObjectId.StarLast) stars++;
        }
        return (Objects.Count, stuck, stars);
    }

    /// <summary>
    /// Y for an object standing on the first solid tile at or below <paramref name="y"/> (Shift+click in the
    /// original): the bottom of its hitbox sits one pixel above the floor.
    /// </summary>
    public int GroundY(int id, int x, int y)
    {
        var def = ObjectCatalog.Get(id);
        int tx = Math.Clamp(x / Tile.Size, 0, Cols - 1);
        int bottom = y + def.T + def.H;
        for (int ty = Math.Max(0, bottom / Tile.Size); ty < Rows; ty++)
            if (Tile.IsSolid(this[tx, ty]))
                return ty * Tile.Size - 1 - def.T - def.H;
        return y;
    }
}

/// <summary>
/// Lever payload "N|xx|yyy|tt|…" (N ≤ F map tiles to swap) or "x|script".
/// </summary>
internal sealed class LeverData
{
    public readonly record struct Target(int X, int Y, byte Tile);

    public List<Target> Targets { get; } = [];
    /// <summary>
    /// Non-null: the lever runs this script instead of swapping tiles.
    /// </summary>
    public string Script { get; set; }

    public static LeverData Parse(string extra)
    {
        var d = new LeverData();
        if (string.IsNullOrEmpty(extra)) return d;
        if (!Uri.IsHexDigit(extra[0])) { d.Script = extra.Length > 2 ? extra[2..] : ""; return d; }
        var p = extra.Split('|');
        int n = Ini.Hex(p[0]);
        for (int i = 0; i < n && 3 + i * 3 < p.Length; i++)
            d.Targets.Add(new Target(Ini.Hex(p[1 + i * 3]), Ini.Hex(p[2 + i * 3]), (byte)Ini.Hex(p[3 + i * 3])));
        return d;
    }

    public override string ToString()
    {
        if (Script != null) return "x|" + Script;
        if (Targets.Count == 0) return "0";
        var sb = new StringBuilder(Math.Min(Targets.Count, LevelDoc.MaxLeverTargets).ToString("X1"));
        foreach (var t in Targets.Take(LevelDoc.MaxLeverTargets)) sb.Append($"|{t.X:X2}|{t.Y:X3}|{t.Tile:X2}");
        return sb.ToString();
    }
}
