namespace MeterPorphose.Sim;

/// <summary>
/// Per-type object data (original layout: 9 ints per type).
/// </summary>
/// <param name="L">Hitbox left offset relative to the position (negative).</param>
/// <param name="T">Hitbox top offset relative to the position (negative).</param>
internal sealed record ObjectDef(string Name, int Life, int L, int T, int W, int H, int Speed, int JumpX, int JumpY);

/// <summary>
/// All object types, loaded once from data/objects.ini.
/// </summary>
internal static class ObjectCatalog
{
    public const int Count = ObjectId.LastAdded + 1;
    static ObjectDef[] Defs { get; } = new ObjectDef[Count];

    public static ObjectDef Get(int id) => id is >= 0 and < Count ? Defs[id] : Defs[0];

    public static void Load(Ini ini)
    {
        for (int i = 0; i < Count; i++)
        {
            var k = i.ToString("X2");
            var r = ini.Str("ObjRect", k, "03030606").Trim();
            if (r.Length < 8) r = "03030606";
            Defs[i] = new ObjectDef(
                Name: ini.Str("ObjName", k, k),
                Life: ini.Int("ObjLife", k, 0),
                L: -Ini.Hex(r[0..2]),
                T: -Ini.Hex(r[2..4]),
                W: Ini.Hex(r[4..6]),
                H: Ini.Hex(r[6..8]),
                Speed: ini.Int("ObjSpeed", k, 0),
                JumpX: ini.Int("ObjJump", k + "X", 0),
                JumpY: ini.Int("ObjJump", k + "Y", 0));
        }
        // the port's own objects are not in the original objects.ini
        Defs[ObjectId.Checkpoint] = new ObjectDef("Kontrollpunkt", 0, -6, -11, 12, 22, 0, 0, 0);
    }
}
