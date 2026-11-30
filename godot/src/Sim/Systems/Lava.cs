namespace MeterPorphose.Sim;

/// <summary>
/// The rising lava: surface position in pixels, freeze timer and the surface scroll.
/// </summary>
internal sealed class Lava(int position)
{
    /// <summary>
    /// Pixel row of the surface; smaller = higher.
    /// </summary>
    public int Position { get; set; } = position;
    /// <summary>
    /// Ticks left while frozen by a frost crystal; frozen lava is solid.
    /// </summary>
    public int Freeze { get; set; }
    /// <summary>
    /// Horizontal scroll of the surface graphic, 0..119.
    /// </summary>
    public int Scroll { get; private set; }

    public bool IsFrozen => Freeze > 0;

    /// <summary>
    /// Mode 0: one pixel every LavaSpeed ticks. Mode 1: LavaSpeed pixels every tick.
    /// </summary>
    internal void Tick(Level level, int frame)
    {
        if (IsFrozen) { Freeze--; return; }
        if (level.LavaSpeed == 0) return;
        if (level.LavaMode == 0 && frame % level.LavaSpeed == 0) Position--;
        if (level.LavaMode == 1) Position -= level.LavaSpeed;
        Scroll = (Scroll + 1) % 120;
    }
}
