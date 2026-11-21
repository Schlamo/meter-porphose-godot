namespace MeterPorphose.Sim;

public sealed class GameObj
{
    public int Id;
    public int X, Y, VX, VY;
    /// <summary>Original "action" field: 5/6 jumping, 0x11/0x12 hurt, 0x13 dead, 0x14/0x15 door, 0..4 idle/walk.</summary>
    public int Action;
    public int Dir = 1; // 0 = left, 1 = right
    public int Life;
    public string Extra = "";
    public bool Gravity;
    public bool Removed;
    public int PrevX, PrevY; // for render interpolation

    public ObjDef Def => ObjDefs.Get(Id);
    public bool IsPlayerForm => Id < 5;
    public bool IsEnemy => Id >= 5 && Id <= 9;

    public int Left => X + Def.L;
    public int Top => Y + Def.T;
    public int Right => X + Def.L + Def.W;
    public int Bottom => Y + Def.T + Def.H;

    public bool Overlaps(int l, int t, int r, int b) => Left <= r && Right >= l && Top <= b && Bottom >= t;
}
