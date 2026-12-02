using System;

namespace MeterPorphose.Sim;

/// <summary>
/// Per-tick update of Peter and the enemies (class TPMLiving, FUN_0046521c): movement, lava, doors,
/// special tiles, keyholes, crumbling floor, the forms' attacks, the enemy AI and the animation.
/// </summary>
internal sealed class Creatures(World world)
{
    // Enemy ids.
    const int Fright = 5, Guard = 6, Archer = 7, GlowGhost = 8, Plunger = 9;

    Terrain Terrain => world.Terrain;
    Combat Combat => world.Combat;
    Entity Player => world.Player;

    public void Update(Entity e)
    {
        if (e.Action < Anim.DoorUp) world.Physics.Move(e);
        if (world.Lava.Position < e.Bottom) Combat.Burn(e);

        if (e.InDoor)
        {
            if (world.Random(e.Action == Anim.DoorUp ? 8 : 7) == 0) world.PlayAt(Sfx.StairsRnd, e.Y);
            world.Moves.DoorTransit(e);
            if (e.InDoor) return;
        }
        if (!e.IsDead) world.TileEffects.Touch(e);
        CheckCrumbling(e.Left, e.Bottom + 2);
        CheckCrumbling(e.Right, e.Bottom + 2);
        if (e.IsDead || e.Removed) return;

        if (Terrain.InWater(e))
        {
            if (world.Random(30) == 0) world.Fx.Spawn(EffectId.Bubble, e.X, e.Y - 7);
            if (e.Id == ObjectId.GlowPeter) { e.Id = ObjectId.Peter; Douse(e); }
            if (e.Id == GlowGhost) { e.Id = Fright; Douse(e); }
        }
        if (e.IsPlayerForm && world.Status.Keys > 0) OpenKeyholes(e);
        if (e.Id == ObjectId.Peter && e.Action == Anim.AttackHit && world.Frame % 2 == 0) world.Moves.FlipLever(e);

        if (FormAttacks(e)) return;

        if (e.IsPlayerForm && !Terrain.Busy(e))
        {
            if (e.VX < 0) e.Dir = Facing.Left;
            if (e.VX > 0) e.Dir = Facing.Right;
        }
        if (e.Id == Archer && e.Action == Anim.AttackLast)
        {
            var dir = e.X <= Player.X ? Facing.Right : Facing.Left;
            if (Combat.ShootArrow(e.X, e.Y + 2, dir, atPlayer: true) is { } hit)
            {
                Combat.Hurt(hit);
                Combat.Push(hit, dir.Sign() * 3, -3, respectInvuln: true, set: true, jitter: 1);
            }
        }
        if (e.IsEnemy && EnemyThink(e)) return;
        Animate(e);
    }

    // Glow forms lose their fire in water.
    void Douse(Entity e) => world.Fx.CastFire(e.X, e.Y, 24, 24, 4, 0, 0, 0, -1, 1);

    // FUN_0046511c: standing on crumbling floor starts cracks that destroy it.
    void CheckCrumbling(int x, int y)
    {
        if (!Tile.IsCrumbling(Terrain.TileAt(x, y))) return;
        int tx = x / Tile.Size * Tile.Size, ty = y / Tile.Size * Tile.Size;
        var tile = Box.Bounds(tx, ty, 23, 23);
        if (world.EffectList.Exists(f => f.Id is EffectId.Cracks or EffectId.Cracks2 && tile.Contains(f.X, f.Y))) return;
        world.Fx.Spawn(EffectId.Cracks + world.Random(2), tx + 11, ty + 11);
        world.PlayAt(world.Random(2) == 0 ? Sfx.Break : Sfx.Break2, y);
    }

    // Keyholes CC..CE next to Peter open with a key.
    void OpenKeyholes(Entity e)
    {
        TryOpen(e.Left - 1, e.Y);
        TryOpen(e.Right + 1, e.Y);
        TryOpen(e.X, e.Top - 1);
        TryOpen(e.X, e.Bottom + 1);

        void TryOpen(int px, int py)
        {
            if (world.Status.Keys <= 0 || !Tile.IsKeyhole(Terrain.TileAt(px, py))) return;
            world.Level[px / Tile.Size, py / Tile.Size] += 0x20;
            world.Status.Keys--;
            world.Play(Sfx.Door);
        }
    }

    // ---------- attacks of the Peter forms and the glowing ghost ----------

    // True when the update ends here (the original's "goto end").
    bool FormAttacks(Entity e)
    {
        var s = e.Dir.Sign();
        switch (e.Id)
        {
            case ObjectId.ArmourPeter when e.Action is >= Anim.AttackFirst and <= Anim.AttackLast:
            {
                var reach = e.Dir == Facing.Left ? Box.Bounds(e.X - 0x11, e.Y - 0x10, 0x16, 0x20) : Box.Bounds(e.X - 5, e.Y - 0x10, 0x16, 0x20);
                var victim = world.Entities.Find(o => !o.Removed && o.IsEnemy && o.Action <= Anim.AttackLast && reach.Contains(o.X, o.Y));
                if (victim != null)
                {
                    Combat.Hurt(victim);
                    Combat.Push(victim, s * 5, -4, respectInvuln: true, set: true, jitter: 1);
                    Combat.AwardKill(victim);
                }
                break;
            }
            case ObjectId.BowPeter when e.Action == Anim.AttackLast:
                world.Status.Ammo--;
                if (Combat.ShootArrow(e.X, e.Y + 2, e.Dir, atPlayer: false) is { } hit)
                {
                    Combat.Damage(hit, heavy: true);
                    Combat.Push(hit, s * 3, -3, respectInvuln: true, set: true, jitter: 1);
                    Combat.AwardKill(hit);
                }
                break;
            case ObjectId.GlowPeter:
                world.Fx.CastFire(e.X, e.Y, 16, 16, 0, world.Random(2) + 2, world.Random(2), 0, -2, 2);
                foreach (var o in world.Entities.ToArray())
                {
                    if (o.Removed || !o.IsEnemy || !o.IsActive || !o.Overlaps(e.Grown(2, 2))) continue;
                    Combat.Damage(o, heavy: false);
                    Combat.AwardKill(o);
                }
                break;
            case GlowGhost:
                world.Fx.CastFire(e.X, e.Y, 16, 16, 0, world.Random(3), 0, 0, -2, 3);
                if (Player.IsActive && Player.Overlaps(e.Grown(5, 2)))
                {
                    Combat.Hurt(Player);
                    Combat.Push(Player, s * 8, -3, respectInvuln: true, set: true, jitter: 0);
                    Combat.Push(e, -s * 8, -4, respectInvuln: false, set: true, jitter: 0);
                    return true;
                }
                break;
            case ObjectId.BlastPeter when e.Action == 0x0F && world.Frame % 3 == 0:
                world.Status.Bombs--;
                var bomb = world.Spawn(ObjectId.BurningBomb, e.X + s * 5, e.Y + 2, "0");
                bomb.SetVelocity(s * 8, -3);
                break;
        }
        return false;
    }

    // ---------- enemy AI ----------

    // Whether this enemy type walks right now (guards and archers pause regularly).
    bool Walks(Entity e) => e.Id switch
    {
        Guard => world.Frame % 100 < 70,
        Archer => world.Frame % 100 > 15,
        Fright or GlowGhost or Plunger => true,
        _ => false,
    };

    // True when the update ends here.
    bool EnemyThink(Entity e)
    {
        int s = e.Dir.Sign();
        if (!Terrain.Busy(e))
        {
            if (Terrain.Blocked(e, e.Dir)) e.Dir = e.Dir.Flipped();
            s = e.Dir.Sign();
            bool walks = Walks(e);
            if (walks && !Terrain.SolidAt(e.X + s * 7, e.Bottom + 1))
            {
                if (e.Extra.Length > 0 && e.Extra[0] == '1') world.Moves.Jump(e);
                else e.Dir = e.Dir.Flipped();
            }
            s = e.Dir.Sign();
            if (world.Random(100) == 0 && e.Extra.Length > 2 && e.Extra[2] == '1')
            {
                world.Moves.Use(e);
                return true;
            }
            if (walks) e.VX += s * e.Def.Speed;

            if (e.Id == Guard)
            {
                var sight = Box.Bounds(e.X - 120 + (int)e.Dir * 120, e.Y - 24, 120, 48);
                if (Player.Overlaps(sight) && Terrain.SolidAt(e.X + s * 7, e.Bottom + 1) && Player.IsActive)
                    e.VX = s * e.Def.Speed * 2; // charge
            }
            if (e.Id == Archer && Player.IsActive && e.Grown(320, 1).Contains(Player.X, Player.Y) && ClearShot(e))
            {
                e.Action = Anim.AttackFirst;
                return true;
            }
            if (TouchPlayer(e, Player.Grown(1, -1), pushPlayerY: -3, pushSelfX: -6, pushSelfY: -2, selfJitter: 0)) return true;
        }
        if (Anim.IsAirborne(e.Action) &&
            TouchPlayer(e, Player.Grown(0, -1), pushPlayerY: -4, pushSelfX: -7, pushSelfY: 4, selfJitter: 1)) return true;
        return false;
    }

    // No wall between the archer and the player on the archer's row.
    bool ClearShot(Entity e)
    {
        int steps = Math.Abs(Player.X - e.X) / Tile.Size;
        int from = Math.Min(Player.X, e.X);
        for (int i = 0; i <= steps; i++)
            if (Terrain.SolidAt(from + i * Tile.Size, e.Y)) return false;
        return true;
    }

    bool TouchPlayer(Entity e, Box playerBox, int pushPlayerY, int pushSelfX, int pushSelfY, int selfJitter)
    {
        if (!e.Overlaps(playerBox) || Player.Action is >= Anim.Hurt1 and <= Anim.DoorDown) return false;
        if (e.Id == Plunger) Combat.Damage(Player, heavy: true);
        else Combat.Hurt(Player);
        int s = e.Dir.Sign();
        Combat.Push(Player, s * 8, pushPlayerY, respectInvuln: true, set: true, jitter: 0);
        Combat.Push(e, s * pushSelfX, pushSelfY, respectInvuln: false, set: true, jitter: selfJitter);
        if (e.Id == Plunger) Combat.Shatter(e);
        return true;
    }

    // ---------- animation (end of FUN_0046521c) ----------

    void Animate(Entity e)
    {
        int a = e.Action;
        int frame = world.Frame;
        bool attacking = a is >= Anim.AttackFirst and <= Anim.AttackLast;

        if (e.IsPlayerForm && world.Status.IsFlying && !attacking) { e.Action = InAir(e); return; }
        if (Anim.IsHurt(a) && !Terrain.OnGround(e) && !Terrain.InWater(e)) return;

        if (a is > Anim.Fall and < Anim.AttackFirst && frame % 2 == 0) return;
        if (a is > Anim.StunFirst and <= Anim.StunLast) { e.Action--; return; }
        if (a is >= Anim.AttackFirst and < Anim.AttackLast)
        {
            if (e.Id is ObjectId.Peter or ObjectId.BowPeter or Guard && frame % 2 == 0) return;
            if (e.Id == ObjectId.BlastPeter && frame % 3 != 0) return;
            if (e.Id == Archer && frame % 5 != 0) return;
            e.Action++;
            return;
        }

        bool ground = Terrain.OnGround(e);
        if (!ground) { e.Action = InAir(e); return; }

        bool sticky = Tile.IsSticky(Terrain.TileAt(e.X, e.Bottom + 1));
        var input = world.Moves.Input;
        if (e.IsPlayerForm && sticky && (input.Left || input.Right))
        {
            e.Action = frame % 12 / 3 + Anim.WalkFirst;
            e.Dir = input.Left ? Facing.Left : Facing.Right;
            Squelch(e);
        }
        else if (!e.IsPlayerForm && sticky && Walks(e))
        {
            e.Action = frame % 12 / 3 + Anim.WalkFirst;
            Squelch(e);
        }
        // sliding on ice (port tile) without a key: Meter stands still and glides
        else if (e.IsPlayerForm && !(input.Left || input.Right) && Terrain.OnIce(e)) e.Action = Anim.Stand;
        else e.Action = Math.Abs(e.VX) < 1 ? Anim.Stand : frame % 8 / 2 + Anim.WalkFirst;
    }

    static int InAir(Entity e) => e.VY < 0 ? Anim.Rise : Anim.Fall;

    // Walking in slime: drops and squelching.
    void Squelch(Entity e)
    {
        if (Math.Abs(Player.Y - e.Y) < Effects.Distance && world.Random(5) == 0)
            world.Fx.Spawn(EffectId.Slime, e.X, e.Bottom, world.Random(3), world.Random(3) - 1);
        if (world.Random(5) == 0) world.PlayAt(Sfx.SlimeSounds[world.Random(3)], e.Y);
    }
}
