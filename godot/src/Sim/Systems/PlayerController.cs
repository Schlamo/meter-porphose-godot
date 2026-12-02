using System;

namespace MeterPorphose.Sim;

/// <summary>
/// The player's keys per tick (main loop of PeterM.exe): walking, swimming/flying, held up/down/space.
/// </summary>
internal sealed class PlayerController(World world)
{
    Terrain Terrain => world.Terrain;
    PlayerStatus Status => world.Status;
    Moves Moves => world.Moves;

    public void HandleInput(InputState k)
    {
        var p = world.Player;
        Moves.Input = k;

        if (!Status.IsFlying && !Terrain.InWater(p)) Walk(p, k);
        else Swim(p, k);

        if (Status.TurboTime > 0)
        {
            Status.TurboTime--;
            world.Fx.Scatter(EffectId.Spark, world.Random(2), p.Grown(1, 1), 0, 0, 1);
        }
        if (Status.JumpTime > 0) Status.JumpTime--;
        if (Status.FlyTime > 0) Status.FlyTime--;

        if (k.Up && !Status.IsFlying) Moves.Jump(p);
        if (k.Down && !Status.IsFlying) Moves.Use(p);
        if (k.Action || k.Grab) Moves.Special(p, k.Action, k.Grab);
    }

    void Walk(Entity p, InputState k)
    {
        int boost = Status.TurboTime > 0 ? 6 : 0;
        int maxSpeed = Geometry.Round(p.Def.Speed * 1.75);
        bool old = world.Options.OldJumping;
        // on ice (port tile) Meter only gathers speed slowly, so turning takes a while
        int push = Terrain.OnIce(p) ? 1 : p.Def.Speed + boost;
        if (k.Left)
        {
            if (!Terrain.Busy(p) && p.VX > -maxSpeed) p.VX -= push;
            if (old) OldAirStep(p, Facing.Left); else AirControl(p, Facing.Left);
            p.Dir = Facing.Left; // faces the key at once, also in the air (the original waits for the speed)
        }
        else if (!old && Anim.IsAirborne(p.Action) && p.VX < 0) p.VX++; // softer than the original (1 every 3rd tick)

        if (k.Right)
        {
            if (!Terrain.Busy(p) && p.VX < maxSpeed) p.VX += push;
            if (old) OldAirStep(p, Facing.Right); else AirControl(p, Facing.Right);
            p.Dir = Facing.Right;
        }
        else if (!old && Anim.IsAirborne(p.Action) && p.VX > 0) p.VX--;
    }

    // Flying / swimming: direct velocity control (main.c:3088ff).
    void Swim(Entity p, InputState k)
    {
        for (int i = 0; i < 2; i++)
            if (k.Up && p.VY > -5) p.VY--;
        for (int i = 0; i < 2; i++)
            if (k.Down && p.VY < 5) p.VY++;
        for (int i = 0; i < 2; i++)
        {
            if (k.Left && p.VX > -4) p.VX--;
            if (k.Right && p.VX < 4) p.VX++;
        }
        bool water = Terrain.InWater(p);
        if (!water)
        {
            p.VY -= Math.Sign(p.VY); // air drag while flying
            p.VX -= Math.Sign(p.VX);
        }
        else if (p.VX + p.VY > 1 && world.Frame % 3 == 0 && world.Random(5) == 0) world.Play(Sfx.Water);
        if (p.VX < 0) p.Dir = Facing.Left;
        if (p.VX > 0) p.Dir = Facing.Right;
    }

    // "Old jumping": in the air the arrow keys move Peter directly, 2 px (4 px while falling).
    void OldAirStep(Entity p, Facing dir)
    {
        if (!(Anim.IsAirborne(p.Action) || Anim.IsHurt(p.Action))) return;
        int steps = p.Action == Anim.Fall ? 4 : 2;
        for (int i = 0; i < steps; i++)
            if (!Terrain.Blocked(p, dir)) p.X += dir.Sign();
    }

    // Steering in the air ("new jumping" mode).
    static void AirControl(Entity p, Facing dir)
    {
        int s = dir.Sign();
        bool rising = p.Action is Anim.Rise or Anim.Hurt1 or Anim.Hurt2;
        if ((rising || p.Action == Anim.Fall) && p.VX * s < 0) p.VX += s; // turning mid-air reacts faster than in the original
        int limit = p.Def.JumpX + (p.Action == Anim.Fall ? 3 : 2);
        if ((rising || p.Action == Anim.Fall) && p.VX * s < limit) p.VX += s;
    }
}

/// <summary>
/// Actions any creature can do: jumping, using doors and plates; plus Peter's special key and morphing.
/// </summary>
internal sealed class Moves(World world)
{
    /// <summary>
    /// Keys of the current tick (jump direction, walking in slime).
    /// </summary>
    public InputState Input { get; set; }

    Terrain Terrain => world.Terrain;
    PlayerStatus Status => world.Status;

    /// <summary>
    /// FUN_00466fa8.
    /// </summary>
    public void Jump(Entity e)
    {
        bool water = Terrain.InWater(e);
        if (!water && Terrain.Busy(e)) return;
        if (water && Tile.IsWater(Terrain.TileAt(e.X, e.Y - 3))) return; // still submerged

        Facing? dir = null;
        if (e.IsPlayerForm)
        {
            if (Input.Left) dir = e.Dir = Facing.Left;
            if (Input.Right) dir = e.Dir = Facing.Right;
        }

        if (e.IsPlayerForm && Status.JumpTime > 0)
        {
            // jump boots: one and a half times as high, straight up
            e.VY = Geometry.Round(e.Def.JumpY * 1.5);
            world.Fx.Scatter(EffectId.Smoke, 2, e.Grown(1, 0), 0, 3, 2);
            world.Play(Sfx.Turbo);
            dir = null;
        }
        else e.VY = e.Def.JumpY;

        e.VX = dir is { } d ? Math.Max(e.Def.JumpX, Math.Abs(e.VX) / 2) * d.Sign() : 0;

        if (Terrain.OnStickyGround(e))
        {
            e.VX /= 3;
            e.VY = Geometry.Round(e.VY / 1.5);
        }
        if (water)
        {
            e.VX /= 3;
            e.VY = Geometry.Round(e.VY / 1.2);
            world.PlayAt(Sfx.Water, e.Y);
        }
        e.Action = Anim.Rise;
        if (e.IsPlayerForm) world.Play(Sfx.Jump);
    }

    // ---------- down: plates and doors (FUN_004675f4) ----------

    public void Use(Entity e)
    {
        if (e.Action >= Anim.Dead) return;
        if (!Terrain.Busy(e) && UsePlate(e)) return;

        int cx = e.X / Tile.Size, cy = e.Y / Tile.Size;
        byte t = Terrain.TileAt(e.X, e.Y);
        if (t is Tile.LockedUp or Tile.LockedDown)
        {
            if (e.IsPlayerForm && Status.Keys > 0)
            {
                world.Level[cx, cy] = t == Tile.LockedUp ? Tile.DoorUp : Tile.DoorDown;
                Status.Keys--;
                world.Play(Sfx.Door);
            }
            return;
        }
        if (Tile.IsDoorUp(t))
        {
            if (HasDoorPartner(cx, cy) || e.IsPlayerForm)
            {
                e.Y = cy * Tile.Size;
                EnterDoor(e, Anim.DoorUp);
            }
        }
        else if (Tile.IsDoorDown(t) && HasDoorPartner(cx, cy))
        {
            e.Y = cy * Tile.Size + 13;
            EnterDoor(e, Anim.DoorDown);
        }
    }

    void EnterDoor(Entity e, int anim)
    {
        e.Action = anim;
        e.Stop();
        world.PlayAt(Sfx.Stairs, e.Y);
    }

    // Floor plates activated with "down" while standing on them.
    bool UsePlate(Entity e)
    {
        int fx = e.X, fy = e.Bottom + 1;
        byte t = Terrain.TileAt(fx, fy);
        if (Tile.IsPlateUp(t)) e.SetVelocity(0, -20);
        else if (Tile.IsPlateUpLeft(t)) { e.SetVelocity(-15, -15); e.Dir = Facing.Left; }
        else if (Tile.IsPlateUpRight(t)) { e.SetVelocity(15, -15); e.Dir = Facing.Right; }
        else if (Tile.IsMorphPlate(t))
        {
            if (!e.IsPlayerForm) return false;
            world.Level[fx / Tile.Size, fy / Tile.Size] = Tile.PlateUsed;
            Morph(t - Tile.MorphPlateFirst + 1);
            world.Fx.Text(e.Def.Name + "!", e.X, e.Y - 10, slow: true);
            return true;
        }
        else return false;

        if (!Terrain.Blocked(e, Side.Top)) e.Y--;
        e.Action = Anim.Rise;
        world.PlayAt(Sfx.Turbo, e.Y);
        world.Fx.CastFire(e.X, e.Bottom, 16, 4, 0, 0, 4, 0, 2, 2);
        if (e.IsPlayerForm) world.Play(Sfx.Jump);
        return true;
    }

    // FUN_004632e8: does the door at (cx, cy) have a partner in its direction?
    bool HasDoorPartner(int cx, int cy)
    {
        var level = world.Level;
        byte t = level[cx, cy];
        if (Tile.IsDoorDown(t))
        {
            for (int y = cy + 1; y < Level.Rows; y++)
                if (Tile.IsDoorTargetFromAbove(level[cx, y])) return true;
        }
        else if (Tile.IsDoorUp(t))
        {
            for (int y = cy - 1; y >= world.TopPx / Tile.Size; y--)
                if (Tile.IsDoorTargetFromBelow(level[cx, y])) return true;
        }
        return false;
    }

    /// <summary>
    /// Door transit (DoorUp / DoorDown): 3 resp. 4 sub-steps of 2 px per tick.
    /// Arrival when both (x, y+12) and (x, y−9) lie in a door tile; doors are one tile high.
    /// </summary>
    public void DoorTransit(Entity e)
    {
        bool up = e.Action == Anim.DoorUp;
        int steps = up ? 3 : 4;
        for (int i = 0; i < steps; i++)
        {
            bool atDoor = Tile.IsDoorPixel(Terrain.TileAt(e.X, e.Y + 12)) && Tile.IsDoorPixel(Terrain.TileAt(e.X, e.Y - 9));
            if (!atDoor) { e.Y += up ? -2 : 2; continue; }
            if (i < steps - 1) e.X = Terrain.SnapToColumn(e.X);
            else { e.X = Terrain.SnapToColumn(e.X, 12); e.Action = Anim.Stand; }
        }
    }

    // ---------- space (FUN_00467bd4) ----------

    /// <summary>
    /// Held space: normal Peter pulls a lever, armour Peter swings the sword (breaking blockers in front),
    /// bow Peter shoots (needs arrows), blast Peter throws a bomb (needs bombs).
    /// </summary>
    public void Special(Entity p, bool attack = true, bool grab = true)
    {
        if (p.Id == ObjectId.Peter ? !grab : !attack) return;
        switch (p.Id)
        {
            case ObjectId.Peter:
                if (Terrain.Busy(p) || LeverInReach(p, 10) == null) return;
                p.Action = Anim.AttackFirst;
                p.VX = 0;
                break;
            case ObjectId.ArmourPeter when p.Action < Anim.StunFirst:
                world.Play(Sfx.SwordWoosh);
                p.Action = Anim.AttackFirst;
                SwordHitsBlocker(p);
                break;
            case ObjectId.BowPeter when p.Action < Anim.StunFirst && Status.Ammo > 0:
            case ObjectId.BlastPeter when p.Action < Anim.StunFirst && Status.Bombs > 0:
                p.Action = Anim.AttackFirst;
                break;
        }
    }

    void SwordHitsBlocker(Entity p)
    {
        int x = p.Dir.Sign() * 10 + p.X, y = p.Y;
        byte t = Terrain.TileAt(x, y);
        if (!Tile.IsBlocker(t)) return;
        int cx = x / Tile.Size, cy = y / Tile.Size;
        world.Level[cx, cy] = t == Tile.Blocker3 ? Tile.BlockerRubble2 : Tile.BlockerRubble;
        world.Fx.Scatter(EffectId.Thread, 10, Box.Bounds(cx * Tile.Size, cy * Tile.Size, Tile.Size, Tile.Size), 0, -2, 5);
        world.Play(Sfx.BlockerBreak);
    }

    Entity LeverInReach(Entity p, int reach) =>
        world.Entities.Find(o => !o.Removed && o.IsLever &&
                                 Geometry.PointIn(o.X, o.Y, p.Left - reach, p.Top - 3, p.Def.W + reach * 2, p.Def.H + 6));

    /// <summary>
    /// Lever flip at <see cref="Anim.AttackHit"/>: 1D → 1C (one-shot), 1E ↔ 1F. Payload in Extra:
    /// "N|xx|yyy|tt|…" swaps N map tiles (the old tile is stored back, so the next flip undoes it);
    /// anything else is "?|script".
    /// </summary>
    public void FlipLever(Entity p)
    {
        var lever = LeverInReach(p, 12);
        if (lever == null) return;
        world.Play(Sfx.Lever);
        lever.Id = lever.Id switch
        {
            ObjectId.Lever => ObjectId.LeverPressed,
            ObjectId.LeverLeft => ObjectId.LeverRight,
            _ => ObjectId.LeverLeft,
        };
        var payload = lever.Extra;
        if (string.IsNullOrEmpty(payload)) return;
        if (Uri.IsHexDigit(payload[0])) lever.Extra = SwapTiles(payload);
        else if (payload.Length > 2) world.Scripts.Run(payload[2..], "do");
    }

    string SwapTiles(string payload)
    {
        var parts = payload.Split('|');
        int n = Ini.Hex(parts[0]);
        for (int i = 0; i < n && 3 + i * 3 < parts.Length; i++)
        {
            int x = Ini.Hex(parts[1 + i * 3]), y = Ini.Hex(parts[2 + i * 3]);
            if (!Level.InBounds(x, y)) continue;
            byte old = world.Level[x, y];
            world.Level[x, y] = (byte)Ini.Hex(parts[3 + i * 3]);
            parts[3 + i * 3] = old.ToString("X2");
            world.Fx.CastFire(x * Tile.Size + 12, y * Tile.Size + 12, Tile.Size, Tile.Size, 2, 0, 0, 0, 0, 1);
        }
        return string.Join("|", parts);
    }

    // ---------- morphing ----------

    public void Morph(int form)
    {
        var p = world.Player;
        p.Id = form;
        Status.MorphTime = form == ObjectId.Peter ? 0 : p.Def.Life;
        if (form != ObjectId.Peter) p.Action = Anim.Rise;
        world.Play(Sfx.Morph);
        world.Fx.CastFire(p.X, p.Y, 24, 24, 4, 4, 2, 0, -1, 2);
    }
}
