using System;
using static MeterPorphose.Localization;

namespace MeterPorphose.Sim;

/// <summary>
/// Damage, knock-back, arrows and explosions.
/// </summary>
internal sealed class Combat(World world)
{
    const int InvulnTicks = 25;

    PlayerStatus Status => world.Status;

    /// <summary>
    /// FUN_00467228: one point of damage (glow Peter is immune, armour Peter blocks half the hits).
    /// </summary>
    public void Hurt(Entity e)
    {
        if (e.IsDead || e.Id == ObjectId.GlowPeter) return;
        if (e.Id == ObjectId.ArmourPeter && world.Random(2) == 0) return;
        if (e.IsPlayerForm)
        {
            if (Status.Invuln > 0) return;
            Status.Invuln = Math.Max(InvulnTicks, Status.Invuln);
        }
        TakeDamage(e, 1, scream: true);
    }

    /// <summary>
    /// FUN_004673fc: three points of damage (armour Peter: sometimes two). While Peter is invulnerable,
    /// <paramref name="heavy"/> attacks still do one point and the rest nothing.
    /// </summary>
    public void Damage(Entity e, bool heavy)
    {
        if (e.IsDead || e.Id == ObjectId.GlowPeter) return;
        int amount = 3;
        if (e.Id == ObjectId.ArmourPeter && world.Random(6) == 0) amount = 2;
        if (e.IsPlayerForm)
        {
            if (Status.Invuln > 0) amount = heavy ? 1 : 0;
            if (heavy || Status.Invuln == 0) Status.Invuln = Math.Max(InvulnTicks, Status.Invuln);
        }
        TakeDamage(e, amount, scream: amount != 0);
    }

    void TakeDamage(Entity e, int amount, bool scream)
    {
        e.Life -= amount;
        if (e.Life < 1)
        {
            e.Action = Anim.Dead;
            e.Life = 0;
            if (e.IsPlayerForm) world.Play(Sfx.PlayerArg);
            if (e.IsEnemy) world.PlayAt(world.Options.Blood ? Sfx.Death : Sfx.Arg, e.Y);
        }
        else
        {
            e.Action = Anim.Hurt1 + world.Random(2);
            if (e.IsPlayerForm && scream) world.Play(Sfx.PlayerArg);
            if (e.IsEnemy) world.PlayAt(Sfx.Arg, e.Y);
        }
        world.Fx.Blood(e, amount * 8);
        if (e.Id == 9 && e.IsDead) Shatter(e); // the "Stürzer" bursts
    }

    /// <summary>
    /// The kamikaze enemy disappears in a puff.
    /// </summary>
    public void Shatter(Entity e)
    {
        e.Removed = true;
        world.Fx.CastFire(e.X, e.Y, 16, 16, 5, 5, 0, 0, -2, 2);
    }

    /// <summary>
    /// FUN_00464850: knock-back. Peter is not pushed while invulnerable when <paramref name="respectInvuln"/>
    /// (glow Peter always is). <paramref name="jitter"/> adds 0..jitter to both components.
    /// </summary>
    public void Push(Entity e, int vx, int vy, bool respectInvuln, bool set, int jitter)
    {
        if (e.IsPlayerForm && respectInvuln && !(Status.Invuln < 1 && e.Id != ObjectId.GlowPeter)) return;
        int jx = world.Random(jitter + 1), jy = world.Random(jitter + 1);
        if (set) e.SetVelocity(vx + jx, vy + jy);
        else e.SetVelocity(e.VX + vx + jx, e.VY + vy + jy);
    }

    /// <summary>
    /// Score for an enemy killed by Peter: three times its life, shown as text.
    /// </summary>
    public void AwardKill(Entity e)
    {
        if (!e.IsDead || !e.IsEnemy) return;
        int points = e.Def.Life * 3;
        Status.Score += points;
        world.Fx.Text(string.Format(Tr("{0} Punkte!"), points), e.X, e.Y - 10);
    }

    /// <summary>
    /// Something touched the lava (creatures, things and items alike).
    /// </summary>
    public void Burn(Entity e)
    {
        world.Fx.CastFire(e.X, e.Y, 16, 16, 8, 8, 0, 0, -4, 1);
        e.Removed = true;
        world.PlayAt(Sfx.Shshsh, e.Y);
        if (!e.IsCreature || e.IsDead) return;
        if (e.IsPlayerForm) { world.PlayAt(Sfx.PlayerArg, e.Y); e.Action = Anim.Dead; e.Life = 0; }
        else world.PlayAt(world.Options.Blood ? Sfx.Death : Sfx.Arg, e.Y);
    }

    /// <summary>
    /// Script "kill"-style instant death (life to zero).
    /// </summary>
    public void Slay(Entity e)
    {
        if (e.IsDead) return;
        e.Life = 0;
        e.Action = Anim.Dead;
        if (e.IsPlayerForm) world.Play(Sfx.PlayerArg);
        else world.PlayAt(Sfx.Arg, e.Y);
        if (e.Id == 9) Shatter(e);
    }

    /// <summary>
    /// FUN_0046abd8: an arrow flies from (x, y) in steps of 4 px until it hits a wall or a target.
    /// Peter's arrows hit enemies, the archer's hit the player.
    /// </summary>
    public Entity ShootArrow(int x, int y, Facing dir, bool atPlayer)
    {
        world.PlayAt(Sfx.Bow, y);
        int s = dir.Sign(), ix;
        for (ix = x; ix > 2 && ix < 0x23d; ix += s * 4)
        {
            if (world.Terrain.SolidAt(ix, y))
            {
                int impactX = ix / Tile.Size * Tile.Size + (dir == Facing.Left ? Tile.Size : 0) - s * 6;
                ArrowEnd(x, ix, y, impactX, dir);
                return null;
            }
            var box = new Box(ix, y - 2, ix + 8, y + 2);
            foreach (var e in world.Entities)
            {
                if (e.Removed || !e.Overlaps(box)) continue;
                bool candidate = atPlayer ? e == world.Player : e.IsEnemy;
                if (!candidate || (e.IsCreature && e.Action is >= Anim.Dead and <= Anim.DoorDown)) continue;
                ArrowEnd(x, ix, y, ix - s * 6, dir);
                return e;
            }
        }
        world.Fx.Spawn(EffectId.ArrowTrail, Math.Min(x, ix), y, extra: Math.Abs(x - ix).ToString());
        return null;
    }

    void ArrowEnd(int x0, int ix, int y, int impactX, Facing dir)
    {
        world.Fx.Spawn(EffectId.Impact, impactX, world.Random(3) + y - 1, extra: ((int)dir).ToString());
        world.Fx.Spawn(EffectId.ArrowTrail, Math.Min(x0, ix), y, extra: Math.Abs(x0 - ix).ToString());
        world.PlayAt(Sfx.ArrowHit, y);
    }

    /// <summary>
    /// FUN_0046a260: damages creatures (heavy within size/3, light within size), sets explosive tiles
    /// on fire, breaks blockers and crumbling blocks. Kills by Peter's bombs score points.
    /// </summary>
    public void Explode(int x, int y, int size, bool byPlayer)
    {
        world.PlayAt(Sfx.Explosion, y);
        world.Shake = Math.Max(world.Shake, Math.Min(18, size / 3));
        var fx = world.Fx;
        int sparks = (world.Options.EffectsPercent + 3) / 3;
        for (int i = 0; i <= sparks && world.Options.EffectsPercent > 0; i++)
        {
            double a = world.Random(360) * Math.PI / 180;
            int r = world.Random(6) + 6;
            fx.Spawn(EffectId.Smoke + world.Random(2), x, y,
                Geometry.Round(size * Math.Cos(a) / r), Geometry.Round(size * Math.Sin(a) / r));
        }

        foreach (var e in world.Entities.ToArray())
        {
            if (e.Removed || !e.IsCreature || !e.IsActive) continue;
            double d = Math.Sqrt((double)(x - e.X) * (x - e.X) + (double)(y - e.Y) * (y - e.Y));
            if (d > size / 3.0) { if (d <= size) Hurt(e); }
            else Damage(e, heavy: true);
            if (byPlayer) AwardKill(e);
        }

        var level = world.Level;
        for (int cx = (x - size) / Tile.Size; cx <= (x + size) / Tile.Size; cx++)
        for (int cy = (y - size) / Tile.Size; cy <= (y + size) / Tile.Size; cy++)
        {
            byte t = world.Terrain.TileAt(cx * Tile.Size, cy * Tile.Size);
            var tileBox = Box.Bounds(cx * Tile.Size, cy * Tile.Size, Tile.Size, Tile.Size);
            double td = Math.Sqrt((double)(x / Tile.Size - cx) * (x / Tile.Size - cx) + (double)(y / Tile.Size - cy) * (y / Tile.Size - cy));
            if (td < size / 24.0 && Tile.IsExplosive(t) && !world.EffectList.Exists(f => f.Id == EffectId.Fuse && f.X == cx * Tile.Size && f.Y == cy * Tile.Size))
                fx.Spawn(EffectId.Fuse, cx * Tile.Size, cy * Tile.Size);
            if (!Level.InBounds(cx, cy)) continue;
            if (Tile.IsBlocker(t))
            {
                level[cx, cy] = t == Tile.Blocker3 ? Tile.BlockerRubble2 : Tile.BlockerRubble;
                fx.Scatter(EffectId.Thread, 10, tileBox, 0, -2, 5);
                world.PlayAt(Sfx.BlockerBreak, y);
            }
            if (world.Terrain.TileAt(cx * Tile.Size, cy * Tile.Size) == Tile.Crumbling)
            {
                level[cx, cy] = Tile.Empty;
                world.PlayAt(world.Random(2) == 0 ? Sfx.Break : Sfx.Break2, y);
                fx.Scatter(EffectId.Chunk, 20, tileBox, 0, 3, 3);
            }
        }
    }
}
