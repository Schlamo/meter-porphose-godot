namespace MeterPorphose.Sim;

/// <summary>Per-type object data (original layout: 9 ints per type, 0x52 types).</summary>
public sealed class ObjDef
{
    public string Name = "";
    public int Life;
    /// <summary>Hitbox relative to the object position: Left/Top offsets (negative) and size.</summary>
    public int L, T, W, H;
    public int Speed, JumpX, JumpY;
}

public static class ObjDefs
{
    public const int Count = 0x54;
    public static readonly ObjDef[] All = new ObjDef[Count];

    public static ObjDef Get(int id) => id >= 0 && id < Count ? All[id] : All[0];

    public static void Load(Ini ini)
    {
        for (int i = 0; i < Count; i++)
        {
            var k = i.ToString("X2");
            var d = new ObjDef
            {
                Name = ini.Str("ObjName", k, k),
                Life = ini.Int("ObjLife", k, 0),
                Speed = ini.Int("ObjSpeed", k, 0),
                JumpX = ini.Int("ObjJump", k + "X", 0),
                JumpY = ini.Int("ObjJump", k + "Y", 0),
            };
            var r = ini.Str("ObjRect", k, "03030606").Trim();
            if (r.Length < 8) r = "03030606";
            d.L = -Ini.Hex(r[0..2]);
            d.T = -Ini.Hex(r[2..4]);
            d.W = Ini.Hex(r[4..6]);
            d.H = Ini.Hex(r[6..8]);
            All[i] = d;
        }
    }
}
