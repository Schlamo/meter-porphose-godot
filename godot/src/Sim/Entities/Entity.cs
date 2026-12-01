namespace MeterPorphose.Sim;

internal enum Facing { Left = 0, Right = 1 }

/// <summary>
/// Side of a hitbox, in the order the original uses (FUN_004648c4).
/// </summary>
internal enum Side { Left = 0, Right = 1, Top = 2, Bottom = 3 }

internal static class FacingExtensions
{
    public static int Sign(this Facing f) => f == Facing.Left ? -1 : 1;
    public static Facing Flipped(this Facing f) => f == Facing.Left ? Facing.Right : Facing.Left;
}

/// <summary>
/// Values of the original "action" field; it doubles as the sprite column.
/// </summary>
internal static class Anim
{
    public const int Stand = 0x00, WalkFirst = 0x01, WalkLast = 0x04;
    public const int Rise = 0x05, Fall = 0x06;
    public const int StunFirst = 0x07, StunLast = 0x0B;
    public const int AttackFirst = 0x0C, AttackHit = 0x0E, AttackLast = 0x10;
    public const int Hurt1 = 0x11, Hurt2 = 0x12;
    public const int Dead = 0x13, DoorUp = 0x14, DoorDown = 0x15;

    public static bool IsAirborne(int a) => a is Rise or Fall;
    public static bool IsHurt(int a) => a is Hurt1 or Hurt2;
}

/// <summary>
/// Inclusive pixel rectangle (Delphi TRect semantics for PtInRect: right/bottom exclusive).
/// </summary>
internal readonly record struct Box(int L, int T, int R, int B)
{
    public static Box Bounds(int x, int y, int w, int h) => new(x, y, x + w, y + h);
    /// <summary>
    /// PtInRect: left/top inclusive, right/bottom exclusive.
    /// </summary>
    public bool Contains(int x, int y) => x >= L && x < R && y >= T && y < B;
}

/// <summary>
/// Any object in the world: Peter, enemies, items, levers, …
/// </summary>
internal sealed class Entity
{
    public int Id { get; set; }
    public int X { get; set; }
    public int Y { get; set; }
    public int VX { get; set; }
    public int VY { get; set; }
    /// <summary>
    /// See <see cref="Anim"/>.
    /// </summary>
    public int Action { get; set; }
    public Facing Dir { get; set; } = Facing.Right;
    public int Life { get; set; }
    /// <summary>
    /// Free-form extra data from the level file (lever payloads, cookie texts, …).
    /// </summary>
    public string Extra { get; set; } = "";
    public bool Removed { get; set; }

    /// <summary>
    /// Position at the start of the tick, for render interpolation.
    /// </summary>
    public int PrevX { get; private set; }
    public int PrevY { get; private set; }

    public ObjectDef Def => ObjectCatalog.Get(Id);

    public bool IsPlayerForm => Id < ObjectId.FirstEnemy;
    public bool IsEnemy => Id is >= ObjectId.FirstEnemy and <= ObjectId.LastEnemy;
    /// <summary>
    /// Peter forms and enemies: things with life, action and direction.
    /// </summary>
    public bool IsCreature => Id < ObjectId.FirstThing;
    public bool IsCollectible => Id is >= ObjectId.Key and <= ObjectId.LastCollectible;
    public bool IsStar => Id is >= ObjectId.StarFirst and <= ObjectId.StarLast;
    public bool IsLever => Id is >= ObjectId.Lever and <= ObjectId.LeverRight;
    public bool IsEffect => Id is >= EffectId.Smoke and <= EffectId.LastEffect;
    public bool IsFire => Id is >= ObjectId.FirstFire and <= ObjectId.LastFire;
    public bool IsDead => Action == Anim.Dead;
    /// <summary>
    /// Alive and not inside a door (the original's "action &lt; 0x13").
    /// </summary>
    public bool IsActive => Action < Anim.Dead;
    public bool InDoor => Action is Anim.DoorUp or Anim.DoorDown;

    public int Left => X + Def.L;
    public int Top => Y + Def.T;
    public int Right => X + Def.L + Def.W;
    public int Bottom => Y + Def.T + Def.H;

    public bool Overlaps(int l, int t, int r, int b) => Left <= r && Right >= l && Top <= b && Bottom >= t;
    /// <summary>
    /// FUN_00464a98 (IntersectRect): the hitbox and the box share at least one pixel.
    /// </summary>
    public bool Overlaps(in Box b) => Left < b.R && b.L < Right && Top < b.B && b.T < Bottom;
    public Box Hitbox => new(Left, Top, Right, Bottom);

    /// <summary>
    /// FUN_00464af4: the hitbox grown by dx/dy on each side (negative shrinks).
    /// </summary>
    public Box Grown(int dx, int dy) => new(Left - dx, Top - dy, Right + dx, Bottom + dy);

    public void SavePrevious() { PrevX = X; PrevY = Y; }

    public void SetVelocity(int vx, int vy) { VX = vx; VY = vy; }
    public void Stop() => SetVelocity(0, 0);
}
