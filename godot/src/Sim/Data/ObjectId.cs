namespace MeterPorphose.Sim;

/// <summary>
/// Object type ids (names from objects.ini [ObjName]).
/// </summary>
internal static class ObjectId
{
    // Peter forms 0..4 (normal, armour, bow, glow, blast)
    public const int Peter = 0x00, ArmourPeter = 0x01, BowPeter = 0x02, GlowPeter = 0x03, BlastPeter = 0x04;
    public const int FirstEnemy = 0x05, Archer = 0x07, LastEnemy = 0x09;
    /// <summary>
    /// Everything below this id has life, action and direction ("Peter-class").
    /// </summary>
    public const int FirstThing = 0x0A;

    public const int FirstFire = 0x10, LastFire = 0x12;
    public const int GuideArrow = 0x13;
    public const int SwimFishLeft = 0x14, SwimFishRight = 0x15, Gravestone = 0x16, BurningBomb = 0x17;
    public const int StoneFirst = 0x18, StoneLast = 0x1B;

    public const int LeverPressed = 0x1C, Lever = 0x1D, LeverLeft = 0x1E, LeverRight = 0x1F;

    // Collectibles 0x20..0x3F
    public const int Key = 0x20, Berry = 0x21, BigBerry = 0x22;
    public const int StarFirst = 0x23, StarLast = 0x25;
    public const int TreasureFirst = 0x26, HerbPouch = 0x26, TreasureLast = 0x2B;
    public const int Prisoner = 0x2C;
    public const int TurboBoots = 0x2D, JumpBoots = 0x2E, Wings = 0x2F;
    public const int BigClock = 0x30, Fish1 = 0x31, Fish2 = 0x32, Clock = 0x33;
    public const int SeaMine = 0x34, FortuneCookie = 0x35, Hourglass = 0x36, FrostCrystal = 0x37;
    public const int MorpherFirst = 0x38, MorpherLast = 0x3B; // → forms 1..4
    public const int Arrow = 0x3C, Arrows = 0x3D, Bomb = 0x3E, Bombs = 0x3F;
    public const int LastCollectible = 0x3F;

    // Port additions (after the effects 0x40..0x53).
    /// <summary>
    /// Checkpoint flag: touching it saves the run; dying returns there.
    /// </summary>
    public const int Checkpoint = 0x54;
    public const int FirstAdded = Checkpoint, LastAdded = Checkpoint;
}

/// <summary>
/// Effect ids (TPMEffect, 0x40..0x53): particles and texts, never collide.
/// </summary>
internal static class EffectId
{
    public const int Smoke = 0x40, Flame = 0x41, Spark = 0x42, LavaBubble = 0x43, Impact = 0x44, ArrowTrail = 0x45;
    public const int Thread = 0x46, Cracks = 0x47, Cracks2 = 0x48, Chunk = 0x49, Splinter = 0x4A, Fuse = 0x4B;
    public const int FreedPrisoner = 0x4C, Chain = 0x4D, Slime = 0x4E, Text = 0x4F, SlowText = 0x50;
    public const int Bubble = 0x51, Drop = 0x52, Sparkle = 0x53;
    public const int LastEffect = 0x53;
}
