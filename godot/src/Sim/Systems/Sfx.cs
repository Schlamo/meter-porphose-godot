namespace MeterPorphose.Sim;

/// <summary>
/// Sound names (= file names in assets/orig/sfx), in the order of the original wave list (Ritter.pms).
/// </summary>
internal static class Sfx
{
    public const string PlayerArg = "PlayerArg", Jump = "Jump", Arg = "Arg", Death = "Death";
    public const string Help = "Help", Help2 = "Help2", Jeepee = "Jeepee";
    public const string StarCollect = "StarCollect", HealthCollect = "HealthCollect", PointCollect = "PointCollect";
    public const string AmmoCollect = "AmmoCollect", FreezeCollect = "FreezeCollect", KeyCollect = "KeyCollect";
    public const string Morph = "Morph", Eat = "Eat", Slime = "Slime", Slime2 = "Slime2", Slime3 = "Slime3";
    public const string Door = "Door", Stairs = "Stairs", StairsRnd = "StairsRnd", Break = "Break", Break2 = "Break2";
    public const string Water = "Water", Lava = "Lava", Shshsh = "Shshsh", Explosion = "Explosion", Turbo = "Turbo";
    public const string Lever = "Lever", SwordWoosh = "SwordWoosh", BlockerBreak = "BlockerBreak", Bow = "Bow", ArrowHit = "ArrowHit";
    public const string Woosh = "Woosh", Wooshback = "Wooshback";

    public static string[] SlimeSounds { get; } = [Slime, Slime2, Slime3];
}
