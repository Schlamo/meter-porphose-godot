namespace MeterPorphose.Sim;

/// <summary>
/// Inventory, score and power-up timers of the player (original form fields 0xf30..0xf58).
/// </summary>
internal sealed class PlayerStatus
{
    public int Keys { get; set; }
    public int Stars { get; set; }
    public int Ammo { get; set; }
    public int Bombs { get; set; }
    public int Score { get; set; }

    /// <summary>
    /// Ticks left in a non-normal Peter form.
    /// </summary>
    public int MorphTime { get; set; }
    public int TurboTime { get; set; }
    public int JumpTime { get; set; }
    public int FlyTime { get; set; }
    /// <summary>
    /// Ticks of invulnerability after being hurt.
    /// </summary>
    public int Invuln { get; set; }

    public bool IsFlying => FlyTime > 0;

    internal void TickPowerUps()
    {
        if (TurboTime > 0) TurboTime--;
        if (JumpTime > 0) JumpTime--;
        if (FlyTime > 0) FlyTime--;
    }

    /// <summary>
    /// Bonus of the "won" summary. With lava scoring: plus one point per remaining freeze tick and
    /// 0.1 points per pixel between the lava and the level top.
    /// </summary>
    internal void AddEndBonus(int life, int starsGoal, int? lavaFreeze, int lavaDistance)
    {
        Score += life * 5 + Keys * 25 + (Stars - starsGoal) * 3 + Ammo * 2 + Bombs * 5;
        if (lavaFreeze is { } freeze) Score += freeze + lavaDistance / 10;
    }
}
