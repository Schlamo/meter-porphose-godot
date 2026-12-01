namespace MeterPorphose.Sim;

/// <summary>
/// Non-living objects that are not collected (class TPMObject, FUN_004636b4): fire, guide arrows,
/// swimming fish, burning bombs, falling stones, levers.
/// </summary>
internal sealed class Things(World world)
{
    const int BombFuse = 25;

    Terrain Terrain => world.Terrain;

    public void Update(Entity e)
    {
        if (e.IsFire) { UpdateFire(e); return; }

        switch (e.Id)
        {
            case ObjectId.GuideArrow:
                // vanishes when the player walks through the area below it
                if (Box.Bounds(e.X - 11, e.Y + 12, 24, 48).Contains(world.Player.X, world.Player.Y)) e.Removed = true;
                break;
            case ObjectId.SwimFishLeft or ObjectId.SwimFishRight:
                Swim(e, ObjectId.SwimFishLeft, ObjectId.SwimFishRight);
                break;
            case ObjectId.BurningBomb:
                if (UpdateBomb(e)) return;
                break;
            case >= ObjectId.StoneFirst and <= ObjectId.StoneLast:
                Fall(e);
                break;
            case ObjectId.Checkpoint:
                TouchCheckpoint(e);
                return; // flags do not burn
        }
        if (!e.Removed && world.Lava.Position < e.Bottom) world.Combat.Burn(e);
    }

    // Port addition. A flag is raised once (Extra "1"); the run is remembered at that tick.
    void TouchCheckpoint(Entity e)
    {
        var p = world.Player;
        if (e.Extra == "1" || p.IsDead || !p.Overlaps(e.Hitbox)) return;
        foreach (var other in world.Entities)
            if (other.Id == ObjectId.Checkpoint) other.Extra = "";
        e.Extra = "1";
        world.CheckpointTick = world.Ticks;
        world.Fx.Scatter(EffectId.Sparkle, 6, Box.Bounds(e.X - 8, e.Y - 16, 16, 16), 0, -1, 2);
        world.Play(Sfx.Jeepee);
    }

    void Fall(Entity e)
    {
        world.Physics.Move(e);
        world.TileEffects.Touch(e);
    }

    /// <summary>
    /// Fish swim sideways in water and turn at walls; out of water they flop around.
    /// </summary>
    internal void Swim(Entity e, int leftId, int rightId)
    {
        if (!Terrain.InWater(e)) { Fall(e); return; }
        bool left = e.Id == leftId;
        e.X += left ? -2 : 2;
        if (world.Random(30) == 0) world.Fx.Spawn(EffectId.Bubble, e.X, e.Y - 3);
        if (Terrain.Blocked(e, left ? Side.Left : Side.Right)) e.Id = left ? rightId : leftId;
    }

    // Fire hurts creatures standing in it (except the glowing ghost) and dies in rising lava.
    void UpdateFire(Entity e)
    {
        if (world.Lava.Position < e.Bottom - 11)
        {
            world.Fx.CastFire(e.X, e.Y, 16, 16, 0, 0, 3, 0, -3, 2);
            e.Removed = true;
            world.PlayAt(Sfx.Shshsh, e.Y);
            return;
        }
        var box = e.Hitbox;
        foreach (var c in world.Entities.ToArray())
        {
            if (c.Removed || !c.IsCreature || c.Id == 8 || !c.IsActive || !box.Contains(c.X, c.Y)) continue;
            world.Combat.Damage(c, heavy: false);
            world.Fx.CastFire(c.X, c.Y, 16, 16, 0, world.Random(2), world.Random(3), 0, -2, 2);
        }
    }

    // Peter's bomb: explodes after 25 ticks or on touching an enemy.
    // True if it exploded.
    bool UpdateBomb(Entity e)
    {
        int timer = int.TryParse(e.Extra, out int t) ? t + 1 : 1;
        e.Extra = timer.ToString();
        if (timer == BombFuse) { Detonate(e); return true; }

        var reach = e.Grown(1, 1);
        foreach (var c in world.Entities.ToArray())
        {
            if (c.Removed || !c.IsEnemy || !c.IsActive || !c.Overlaps(reach)) continue;
            world.Combat.Damage(c, heavy: true);
            world.Combat.AwardKill(c);
            Detonate(e);
            return true;
        }
        Fall(e);
        return false;
    }

    void Detonate(Entity e)
    {
        e.Removed = true;
        world.Combat.Explode(e.X, e.Y, 50, byPlayer: true);
    }
}
