using System;
using System.Collections.Generic;

namespace MeterPorphose.Sim;

public struct InputState
{
    public bool Left, Right, Up, Down, Action;
}

public enum GameState { Playing, Dead, Won }

/// <summary>
/// Deterministic per-tick simulation. All rules are integer, per tick, ported from PeterM.exe
/// (references: re-work/FINDINGS.md, re-work/full.c, re-work/main.c).
/// </summary>
public sealed partial class World
{
    public readonly Level Level;
    public readonly List<GameObj> Objects = new();
    public GameObj Player;
    public GameState State = GameState.Playing;
    readonly Random _rng;

    public int Frame = -1;            // original: starts at -1, wraps at 2400
    public int LavaPos, LavaFreeze, LavaAnim;
    public int TopPx;

    // Player-wide counters (original form fields 0xf30..0xf58)
    public int MorphTime, TurboTime, JumpTime, FlyTime, Invuln;
    public int Keys, Stars, Ammo, Bombs, Score;

    public readonly List<(string Text, int X, int Y, int Ttl)> Floaters = new();
    public event Action<string> Sound;

    public World(Level level, int seed = 1)
    {
        Level = level;
        _rng = new Random(seed);
        LavaPos = level.LavaPosRows * Tiles.Size;
        TopPx = level.TopRow * Tiles.Size;

        Player = new GameObj
        {
            Id = level.PlayerId, X = level.PlayerX, Y = level.PlayerY, VY = level.PlayerVY,
            Dir = level.PlayerDir, Life = level.PlayerLife, Gravity = true,
        };
        if (Player.Id != 0) MorphTime = Player.Def.Life;
        Objects.Add(Player);

        foreach (var s in level.Spawns) Spawn(s.Id, s.X, s.Y, s.Extra);
        foreach (var o in Objects) { o.PrevX = o.X; o.PrevY = o.Y; }
    }

    int Rnd(int n) => _rng.Next(n);
    static int Round(double v) => (int)Math.Round(v, MidpointRounding.ToEven); // Delphi Round

    // ---------- map queries ----------

    /// <summary>FUN_00463278: tile at pixel; outside the map or above LevelTop counts as 0x70 (solid).</summary>
    public byte TileAt(int px, int py)
    {
        if (px < 0 || px > Level.WidthPx - 1 || py < TopPx || py > Level.HeightPx - 1) return 0x70;
        return Level[px / Tiles.Size, py / Tiles.Size];
    }

    /// <summary>FUN_00463230: frozen lava is solid below its surface.</summary>
    public bool SolidAt(int px, int py)
    {
        if (LavaPos < py && LavaFreeze > 0) return true;
        return Tiles.IsSolid(TileAt(px, py));
    }

    public bool InWater(GameObj o) => Tiles.IsWater(TileAt(o.X, o.Y));

    /// <summary>FUN_004648c4: 0 left, 1 right, 2 up, 3 down; checks the two corners of that side.</summary>
    public bool Blocked(GameObj o, int dir)
    {
        int l = o.Left, t = o.Top, r = o.Right, b = o.Bottom;
        return dir switch
        {
            0 => SolidAt(l - 1, t) || SolidAt(l - 1, b),
            1 => SolidAt(r + 1, t) || SolidAt(r + 1, b),
            2 => SolidAt(l, t - 1) || SolidAt(r, t - 1),
            _ => SolidAt(l, b + 1) || SolidAt(r, b + 1),
        };
    }

    /// <summary>FUN_00467e10: in the air or doing something other than standing/walking.</summary>
    bool Busy(GameObj o) => !Blocked(o, 3) || o.Action > 4;

    // ---------- main tick ----------

    public void Tick(InputState input)
    {
        foreach (var o in Objects) { o.PrevX = o.X; o.PrevY = o.Y; }
        for (int i = Floaters.Count - 1; i >= 0; i--)
        {
            var f = Floaters[i];
            if (--f.Ttl <= 0) Floaters.RemoveAt(i); else Floaters[i] = (f.Text, f.X, f.Y - 1, f.Ttl);
        }
        if (State != GameState.Playing) return;

        Frame++;
        if (Frame == 2400) Frame = 0;

        RunTriggers();
        TickLava();

        // Morph timer (main.c:2953)
        if (Player.Id != 0 && --MorphTime <= 0) Morph(0);

        _input = input;
        if (Player.Action != 0x13)
            HandleInput(input);

        foreach (var o in Objects.ToArray())
            if (!o.Removed) TickObject(o);
        Objects.RemoveAll(o => o.Removed && o != Player);

        if (Invuln > 0) Invuln--;

        CheckEnd();
    }

    void TickLava()
    {
        if (LavaFreeze == 0)
        {
            if (Level.LavaSpeed != 0)
            {
                if (Level.LavaMode == 0 && Frame % Level.LavaSpeed == 0) LavaPos--;
                if (Level.LavaMode == 1) LavaPos -= Level.LavaSpeed;
                LavaAnim = (LavaAnim + 1) % 120;
            }
        }
        else LavaFreeze--;
    }

    void HandleInput(InputState k)
    {
        var p = Player;
        SetHeldDirection(k);
        if (FlyTime == 0 && !InWater(p))
        {
            int boost = TurboTime > 0 ? 6 : 0;
            if (k.Left)
            {
                if (!Busy(p) && p.VX > -Round(p.Def.Speed * 1.75)) p.VX -= p.Def.Speed + boost;
                AirNudge(p, -1);
                p.Dir = 0;
            }
            else if (p.Action is 5 or 6 && p.VX < 0) p.VX++; // softer than the original (1 every 3rd tick)

            if (k.Right)
            {
                if (!Busy(p) && p.VX < Round(p.Def.Speed * 1.75)) p.VX += p.Def.Speed + boost;
                AirNudge(p, 1);
                p.Dir = 1;
            }
            else if (p.Action is 5 or 6 && p.VX > 0) p.VX--;
        }
        else
        {
            // Flying / swimming: direct velocity control (main.c:3088ff)
            if (k.Up && p.VY > -5) p.VY--;
            if (k.Up && p.VY > -5) p.VY--;
            if (k.Down && p.VY < 5) p.VY++;
            if (k.Down && p.VY < 5) p.VY++;
            if (k.Left && p.VX > -4) p.VX--;
            if (k.Right && p.VX < 4) p.VX++;
            if (k.Left && p.VX > -4) p.VX--;
            if (k.Right && p.VX < 4) p.VX++;
            if (!InWater(p))
            {
                if (p.VY < 0) p.VY++;
                if (p.VY > 0) p.VY--;
                if (p.VX < 0) p.VX++;
                if (p.VX > 0) p.VX--;
            }
            if (p.VX < 0) p.Dir = 0;
            if (p.VX > 0) p.Dir = 1;
        }

        if (TurboTime > 0) TurboTime--;
        if (JumpTime > 0) JumpTime--;
        if (FlyTime > 0) FlyTime--;

        if (k.Up && FlyTime == 0) Jump(p);
        if (k.Down && FlyTime == 0) Use(p);
        if (k.Action && !_prevAction) Special(p);
        _prevAction = k.Action;
    }

    /// <summary>Air control while jumping ("new jumping" mode, OldJumping = 0).</summary>
    static void AirNudge(GameObj p, int dir)
    {
        int jx = p.Def.JumpX;
        bool air = p.Action is 5 or 6 or 0x11 or 0x12;
        if (air && p.VX * dir < 0) p.VX += dir; // turning mid-air reacts faster than in the original
        if (dir < 0)
        {
            if ((p.Action == 5 || p.Action == 0x11 || p.Action == 0x12) && p.VX > -2 - jx) p.VX--;
            if (p.Action == 6 && p.VX > -3 - jx) p.VX--;
        }
        else
        {
            if ((p.Action == 5 || p.Action == 0x11 || p.Action == 0x12) && p.VX < jx + 2) p.VX++;
            if (p.Action == 6 && p.VX < jx + 3) p.VX++;
        }
    }

    /// <summary>FUN_00466fa8.</summary>
    void Jump(GameObj p)
    {
        bool water = InWater(p);
        if (!water) { if (Busy(p)) return; }
        else
        {
            byte above = TileAt(p.X, p.Y - 3);
            if (above == 0xE6 || (above >= 0xE8 && above <= 0xEB)) return; // still submerged
        }

        int dir = 2;
        if (p.IsPlayerForm)
        {
            // direction from currently held keys is applied by caller via p.Dir when walking;
            // the original re-reads the arrow keys here
            dir = _heldDir;
            if (dir != 2) p.Dir = dir;
        }
        if (p.IsPlayerForm && JumpTime > 0)
        {
            p.VY = Round(p.Def.JumpY * 1.5);
            Sound?.Invoke("Jump");
        }
        else p.VY = p.Def.JumpY;

        if (dir == 2) p.VX = 0;
        else p.VX = Math.Max(p.Def.JumpX, Math.Abs(p.VX) / 2) * (dir == 0 ? -1 : 1);

        if (Tiles.IsSticky(TileAt(p.Left, p.Bottom + 1)) || Tiles.IsSticky(TileAt(p.Right, p.Bottom + 1)))
        {
            p.VX /= 3;
            p.VY = Round(p.VY / 1.5);
        }
        if (water)
        {
            p.VX /= 3;
            p.VY = Round(p.VY / 1.2);
        }
        p.Action = 5;
        if (p.IsPlayerForm) Sound?.Invoke("Jump");
    }

    int _heldDir = 2;
    InputState _input;
    bool _prevAction;
    public void SetHeldDirection(InputState k) => _heldDir = k.Left ? 0 : k.Right ? 1 : 2;

    /// <summary>Down key: doors (FUN_004675f4).</summary>
    void Use(GameObj p)
    {
        if (p.Action >= 0x13) return;
        if (!Busy(p) && Plate(p)) return;
        int cx = p.X / Tiles.Size, cy = p.Y / Tiles.Size;
        byte t = TileAt(p.X, p.Y);
        if (t == Tiles.LockedUp || t == Tiles.LockedDown)
        {
            if (p.Id < 5 && Keys > 0)
            {
                Level[cx, cy] = t == Tiles.LockedUp ? (byte)0xF9 : (byte)0xFC;
                Keys--;
                Sound?.Invoke("Door");
            }
            return;
        }
        if (Tiles.IsDoorUp(t))
        {
            if (DoorTarget(cx, cy) || p.Id < 5)
            {
                _doorStartX = p.X; _doorStartY = p.Y;
                p.Y = cy * Tiles.Size;
                p.Action = 0x14; p.VX = 0; p.VY = 0;
                Sound?.Invoke("Stairs");
            }
        }
        else if (Tiles.IsDoorDown(t) && DoorTarget(cx, cy))
        {
            p.Y = cy * Tiles.Size + 13;
            p.Action = 0x15; p.VX = 0; p.VY = 0;
            Sound?.Invoke("Stairs");
        }
    }

    /// <summary>FUN_004632e8: does a door at (cx,cy) have a partner in its direction?</summary>
    bool DoorTarget(int cx, int cy)
    {
        byte t = Level[cx, cy];
        if (Tiles.IsDoorDown(t))
        {
            for (int y = cy + 1; y < Level.Rows; y++)
                if (Tiles.IsDoorTargetFromAbove(Level[cx, y])) return true;
            return false;
        }
        if (Tiles.IsDoorUp(t))
        {
            for (int y = cy - 1; y >= TopPx / Tiles.Size; y--)
                if (Tiles.IsDoorTargetFromBelow(Level[cx, y])) return true;
            return false;
        }
        return false;
    }

    int _doorStartX, _doorStartY;
    bool CanWin() => Stars >= Level.StarsGoal && !Objects.Exists(o => o.Id == 0x2C && !o.Removed);

    static bool IsDoorPixel(byte t) => t >= 0xF9 && t != 0xFB;

    /// <summary>Door transit (action 0x14 up / 0x15 down): 3 resp. 4 sub-steps of 2 px per tick.
    /// Arrival when both (x, y+12) and (x, y-9) lie in a door tile; doors are one tile high.</summary>
    void DoorTransit(GameObj p)
    {
        bool up = p.Action == 0x14;
        int steps = up ? 3 : 4;
        // Exit doors (up-doors without partner) carry the player past LevelTop. If the level is not
        // finished yet, send them back instead of sliding forever (safety rule, not from the original).
        if (up && p.Y < TopPx - Tiles.Size && !CanWin())
        {
            p.X = _doorStartX; p.Y = _doorStartY; p.Action = 0;
            Float("Noch nicht geschafft!", p);
            return;
        }
        for (int i = 0; i < steps; i++)
        {
            bool atDoor = IsDoorPixel(TileAt(p.X, p.Y + 12)) && IsDoorPixel(TileAt(p.X, p.Y - 9));
            if (!atDoor) { p.Y += up ? -2 : 2; continue; }
            if (i < steps - 1) p.X = p.X / Tiles.Size * Tiles.Size + 11;
            else { p.X = p.X / Tiles.Size * Tiles.Size + 12; p.Action = 0; }
        }
    }

    // ---------- objects ----------

    void TickObject(GameObj o)
    {
        if (o == Player)
        {
            if (o.Action < 0x14) Physics(o);
            else DoorTransit(o);
            TouchTiles(o);
            if (o.Action != 0x13 && LavaPos < o.Bottom) Kill(o, "Lava");
            if (o.Action != 0x13) PickUps(o);
            if (o.Id == 0 && o.Action == 0xE && Frame % 2 == 0) FlipLever(o);
            Animate(o);
            return;
        }

        if (o.Id == 0x13 && Player.Action != 0x13 &&
            PtIn(Player.X, Player.Y, o.X - 11, o.Y + 12, 24, 48)) { o.Removed = true; return; } // FUN_004636b4
        if (o.Gravity) Physics(o);
        if (LavaPos < o.Bottom && (o.IsEnemy || o.Gravity))
        {
            Burn(o);
            return;
        }
        if (o.IsEnemy) { EnemyTick(o); Animate(o); }
    }

    /// <summary>
    /// Animation state = column in the sprite sheet (end of FUN_00466xxx, PeterM.exe):
    /// 0 stand, 1–4 walk, 5/6 up/down in the air, 7–11 stunned, 12–16 attack, 0x11/0x12 hurt.
    /// </summary>
    void Animate(GameObj o)
    {
        int a = o.Action;
        if (a >= 0x13) return; // dead, door transit
        if (o.Id < 5 && FlyTime > 0 && (a < 0xC || a > 0x10)) { o.Action = o.VY < 0 ? 5 : 6; return; }
        bool ground = Blocked(o, 3);
        if ((a == 0x11 || a == 0x12) && !ground) return;
        if (a > 6 && a < 0xC && Frame % 2 == 0) return;
        if (a >= 8 && a <= 0xB) { o.Action--; return; }
        if (a >= 0xC && a <= 0xF)
        {
            if ((o.Id is 0 or 2 or 6) && Frame % 2 == 0) return;
            if (o.Id == 4 && Frame % 3 != 0) return;
            if (o.Id == 7 && Frame % 5 != 0) return;
            o.Action++;
            return;
        }
        if (!ground) { o.Action = o.VY < 0 ? 5 : 6; return; }
        bool sticky = Tiles.IsSticky(TileAt(o.X, o.Bottom + 1));
        bool walkInPlace = o.Id < 5
            ? _input.Left || _input.Right
            : o.Id is 5 or 8 or 9 || (o.Id == 6 && Frame % 100 <= 0x45) || (o.Id == 7 && Frame % 100 >= 0x10);
        if (sticky && walkInPlace) { o.Action = Frame % 12 / 3 + 1; return; }
        o.Action = o.VX != 0 ? Frame % 8 / 2 + 1 : 0;
    }

    /// <summary>FUN_00463ddc: gravity, water, clamping, pixel-stepped movement, friction.</summary>
    void Physics(GameObj o)
    {
        bool water = InWater(o);
        if ((o.Id > 4 || FlyTime == 0) && !water) o.VY++;
        if (water && o.VY > 1) o.VY--;
        if (water && o.VY < 1) o.VY++;
        if (water && o.VX > 2) o.VX--;
        if (water && o.VX < -2) o.VX++;
        o.VX = Math.Clamp(o.VX, -24, 24);
        o.VY = Math.Clamp(o.VY, -24, 24);

        // Delphi "for i := 0 to v" → v+1 steps (quirk kept)
        if (o.VY > 0)
            for (int i = 0; i <= o.VY; i++) { if (Blocked(o, 3)) break; o.Y++; }
        if (o.VY < 0)
            for (int i = 0; i <= -o.VY; i++) { if (Blocked(o, 2)) break; o.Y--; }

        if (Blocked(o, 3))
        {
                        o.VY = 0;
            byte bl = TileAt(o.Left, o.Bottom + 1), br = TileAt(o.Right, o.Bottom + 1);
            if (bl == Tiles.ConveyorLeft && !Blocked(o, 0)) o.X--;
            if (bl == Tiles.ConveyorRight && !Blocked(o, 1)) o.X++;
            if (br == Tiles.ConveyorLeft && !Blocked(o, 0)) o.X--;
            if (br == Tiles.ConveyorRight && !Blocked(o, 1)) o.X++;
        }

        if (Blocked(o, 2) && FlyTime == 0)
        {
            o.VY = -(o.VY / 2);
            o.VX /= 2;
        }

        if (o.VX < 0)
            for (int i = 0; i <= -o.VX; i++) { if (Blocked(o, 0)) o.VX = 0; else o.X--; }
        if (o.VX > 0)
            for (int i = 0; i <= o.VX; i++) { if (Blocked(o, 1)) o.VX = 0; else o.X++; }

        if ((o.Id > 4 || FlyTime == 0) && Blocked(o, 3))
        {
            Friction(o);
            if (Tiles.IsSticky(TileAt(o.X, o.Bottom + 1)))
            {
                Friction(o); Friction(o);
                if (Frame % 2 == 0) Friction(o);
            }
        }
    }

    static void Friction(GameObj o)
    {
        int s = o.Def.Speed;
        if (o.VX > 0) o.VX--;
        if (o.VX > 1) o.VX--;
        if (o.Id < 10 && o.VX > s) o.VX--;
        if (o.VX < 0) o.VX++;
        if (o.VX < -1) o.VX++;
        if (o.Id < 10 && o.VX < -s) o.VX++;
    }

    /// <summary>Special tiles 0xE0..0xF6 on touch (FUN_00464394) – launchers implemented.</summary>
    /// <summary>FUN_00464394: special tiles under the object's position.</summary>
    void TouchTiles(GameObj o)
    {
        byte t = TileAt(o.X, o.Y);
        switch (t)
        {
            case 0xE0: case 0xF4: case 0xF5: // up
                SetVel(o, 0, -20);
                if (!Blocked(o, 2)) o.Y--;
                o.X = o.X / Tiles.Size * Tiles.Size + 11;
                if (o.IsEnemy) o.VX = DirSign(o.Dir);
                Sound?.Invoke("Turbo");
                break;
            case 0xE1: case 0xE2: // up-left / up-right
                if (!Blocked(o, 2)) o.Y--;
                SetVel(o, t == 0xE1 ? -10 : 10, -15);
                CenterAndUnstick(o);
                Sound?.Invoke("Turbo");
                break;
            case 0xE3: case 0xE4: // left / right
                SetVel(o, t == 0xE3 ? -20 : 20, t == 0xE3 ? 2 : -2);
                CenterAndUnstick(o);
                Sound?.Invoke("Turbo");
                break;
            case 0xE5: // down
                SetVel(o, 0, 15);
                o.X = o.X / Tiles.Size * Tiles.Size + 11;
                if (o.IsEnemy) o.VX = DirSign(o.Dir);
                Sound?.Invoke("Turbo");
                break;
            case 0xEF: // floor spikes: hurt when the feet are deeper than 8 px into the tile
                if (o == Player && Mod(o.Bottom, Tiles.Size) > 8) { Hurt(o); o.VY = -10; o.VX = 0; }
                break;
            case 0xF3: // bouncy
                o.VX /= 2;
                o.VY -= 4;
                if (o.IsEnemy) o.VX = DirSign(o.Dir);
                if (o.IsPlayerForm) o.Action = 5;
                break;
            case 0xF6: // ceiling spikes
                if (o == Player && Mod(o.Top, Tiles.Size) < 14) { Hurt(o); o.VY = 5; o.VX = 0; }
                break;
        }
    }

    static int Mod(int a, int m) => ((a % m) + m) % m;
    static int DirSign(int dir) => dir == 0 ? -1 : 1;
    static bool PtIn(int x, int y, int l, int t, int w, int h) => x >= l && x < l + w && y >= t && y < t + h;

    /// <summary>FUN_00464850 (set mode): the fire Peter and invulnerable players are not pushed.</summary>
    void SetVel(GameObj o, int vx, int vy) { o.VX = vx; o.VY = vy; }

    /// <summary>Vertical centre of the tile row, then push up out of solid ground (max. 24 px).</summary>
    void CenterAndUnstick(GameObj o)
    {
        o.Y = o.Y / Tiles.Size * Tiles.Size + 11;
        for (int i = 0; i < 24; i++)
            if (InSolid(o)) o.Y--;
    }

    bool InSolid(GameObj o) =>
        SolidAt(o.Left, o.Top) || SolidAt(o.Right, o.Top) || SolidAt(o.Left, o.Bottom) || SolidAt(o.Right, o.Bottom);

    /// <summary>Floor plates activated with "down" (FUN_004675f4).</summary>
    bool Plate(GameObj p)
    {
        int fx = p.X, fy = p.Bottom + 1;
        byte t = TileAt(fx, fy);
        switch (t)
        {
            case 0xC0: case 0xC3: case 0xC6:
                p.VX = 0; p.VY = -20;
                break;
            case 0xC1: case 0xC4: case 0xD5:
                p.VX = -15; p.VY = -15; p.Dir = 0;
                break;
            case 0xC2: case 0xC5: case 0xD6:
                p.VX = 15; p.VY = -15; p.Dir = 1;
                break;
            case 0xC7: case 0xC8: case 0xC9: case 0xCA: // one-shot morph plates
                if (!p.IsPlayerForm) return false;
                Level[fx / Tiles.Size, fy / Tiles.Size] = 0xCB;
                Morph(t - 0xC6);
                Float(p.Def.Name + "!", p);
                return true;
            default:
                return false;
        }
        if (!Blocked(p, 2)) p.Y--;
        p.Action = 5;
        Sound?.Invoke("Turbo");
        Sound?.Invoke("Jump");
        return true;
    }

    /// <summary>Space (FUN_00467bd4): normal Peter starts pulling a lever within reach.</summary>
    void Special(GameObj p)
    {
        if (p.Id != 0 || Busy(p) || p.Action >= 0x13) return;
        if (LeverInReach(p, 10) == null) return;
        p.Action = 0xC;
        p.VX = 0;
    }

    GameObj LeverInReach(GameObj p, int dx) =>
        Objects.Find(o => !o.Removed && o.Id is >= 0x1D and <= 0x1F &&
                          PtIn(o.X, o.Y, p.Left - dx, p.Top - 3, p.Def.W + dx * 2, p.Def.H + 6));

    /// <summary>
    /// Lever flip (FUN_0046511c at action 0x0E): 1D → 1C (one-shot), 1E ↔ 1F. Payload in Extra:
    /// "N|xx|yyy|tt|…" swaps N map tiles (the old tile is stored back, so the next flip undoes it),
    /// anything else is "?|script".
    /// </summary>
    void FlipLever(GameObj p)
    {
        var lever = LeverInReach(p, 12);
        if (lever == null) return;
        Sound?.Invoke("Lever");
        lever.Id = lever.Id switch { 0x1D => 0x1C, 0x1E => 0x1F, _ => 0x1E };
        var e = lever.Extra;
        if (string.IsNullOrEmpty(e)) return;
        if (Uri.IsHexDigit(e[0]))
        {
            var parts = e.Split('|');
            int n = Ini.Hex(parts[0]);
            for (int i = 0; i < n && 3 + i * 3 < parts.Length; i++)
            {
                int x = Ini.Hex(parts[1 + i * 3]), y = Ini.Hex(parts[2 + i * 3]);
                if (x < 0 || x >= Level.Cols || y < 0 || y >= Level.Rows) continue;
                byte old = Level[x, y];
                Level[x, y] = (byte)Ini.Hex(parts[3 + i * 3]);
                parts[3 + i * 3] = old.ToString("X2");
            }
            lever.Extra = string.Join("|", parts);
        }
        else if (e.Length > 2) RunScript(e[2..], "do");
    }

    /// <summary>Item effects (FUN_00467e34 switch). Player hitbox is shrunk by 2 px.</summary>
    void PickUps(GameObj p)
    {
        int l = p.Left + 2, t = p.Top + 2, r = p.Right - 2, b = p.Bottom - 2;
        foreach (var o in Objects)
        {
            if (o == p || o.Removed || o.Id < 0x20 || o.Id > 0x3F) continue;
            // Stars (0x23–0x25) get 4 px of extra reach on every side (not in the original).
            int g = o.Id is >= 0x23 and <= 0x25 ? 4 : 0;
            if (!o.Overlaps(l - g, t - g, r + g, b + g)) continue;
            if (Collect(o)) o.Removed = true;
        }

        if (Invuln == 0)
            foreach (var e in Objects)
                if (e.IsEnemy && !e.Removed && e.Overlaps(l, t, r, b)) { Hurt(p); break; }
    }

    /// <summary>Pickup sounds in the order of the original's pickup routine (FUN_00467e34).</summary>
    static string CollectSound(int id) => id switch
    {
        0x2C => "Jeepee",
        0x20 => "KeyCollect",
        0x21 => "Eat",
        0x22 or 0x26 => "HealthCollect",
        0x23 or 0x24 or 0x25 => "StarCollect",
        0x2D or 0x2E or 0x2F => "Turbo",
        0x30 or 0x33 => "Morph",
        0x35 => "Eat",
        0x36 or 0x37 => "FreezeCollect",
        >= 0x38 and <= 0x3B => null, // Morph() plays "Morph"
        >= 0x3C and <= 0x3F => "AmmoCollect",
        _ => "PointCollect",
    };

    bool Collect(GameObj o)
    {
        var p = Player;
        switch (o.Id)
        {
            case 0x20: Score += 2; Keys++; Float("Schlüssel", o); break;
            case 0x21: Score += 1; p.Life += 1; Float("+1", o); break;
            case 0x22: Score += 4; p.Life += 4; Float("+4", o); break;
            case 0x23: case 0x24: case 0x25: Score += 2; Stars++; break;
            case >= 0x26 and <= 0x2B: Score += o.Def.Life; Float("+" + o.Def.Life, o); break;
            case 0x2C: Score += 100; Float("Befreit!", o); break;
            case 0x2D: TurboTime = 330; Float(o.Def.Name + "!", o); break;
            case 0x2E: JumpTime = 330; Float(o.Def.Name + "!", o); break;
            case 0x2F: FlyTime = 88; Float(o.Def.Name + "!", o); break;
            case 0x30: if (p.Id == 0) return false; Score += 10; MorphTime += 110; Float("+5 Sekunden", o); break;
            case 0x31: case 0x32: Score += 2; break;
            case 0x33: if (p.Id == 0) return false; Score += 5; MorphTime += 33; break;
            case 0x34: return false; // sea mine: explodes on contact (todo)
            case 0x35:
                Score += 10;
                Float(o.Extra.Length >= 3 ? o.Extra[2..] : "Der Keks ist leer.", o);
                break;
            case 0x36:
                if (Level.LavaMode == 0 && Level.LavaSpeed == 0x30) return true;
                if (Level.LavaMode == 1 && Level.LavaSpeed == 1) { Level.LavaMode = 0; Level.LavaSpeed = 2; }
                else if (Level.LavaMode == 0) Level.LavaSpeed++;
                else Level.LavaSpeed--;
                Float("Lava verlangsamt!", o);
                break;
            case 0x37: LavaFreeze += 80; Float("Lava angehalten!", o); break;
            case >= 0x38 and <= 0x3B:
                if (p.Id == o.Id - 0x37) return false;
                Morph(o.Id - 0x37);
                Float(p.Def.Name + "!", o);
                break;
            case 0x3C: case 0x3D: { int n = (o.Id - 0x3C) * 2 + 1; Score += n; Ammo += n; break; }
            case 0x3E: case 0x3F: { int n = (o.Id - 0x3E) * 2 + 1; Score += n; Bombs += n; break; }
            default: return false;
        }
        if (CollectSound(o.Id) is { } snd) Sound?.Invoke(snd);
        return true;
    }

    public void Morph(int form)
    {
        Player.Id = form;
        MorphTime = form == 0 ? 0 : Player.Def.Life;
        if (form != 0) Player.Action = 5;
        Sound?.Invoke("Morph");
    }

    /// <summary>FUN_00467228.</summary>
    void Hurt(GameObj p)
    {
        if (p.Action == 0x13 || p.Id == 3) return;
        if (p.Id == 1 && Rnd(2) == 0) return;
        if (Invuln > 0) return;
        Invuln = 25;
        p.Life--;
        if (p.Life < 1) { Kill(p, "Energie"); return; }
        p.Action = Rnd(2) + 0x11;
        p.VY = -4;
        p.VX = p.Dir == 0 ? 3 : -3;
        Sound?.Invoke("PlayerArg");
    }

    void Kill(GameObj p, string reason)
    {
        p.Action = 0x13;
        p.Life = 0;
        if (reason == "Lava") Sound?.Invoke("Shshsh");
        Sound?.Invoke("PlayerArg");
    }

    void Burn(GameObj o)
    {
        o.Removed = true;
        Sound?.Invoke("Shshsh");
        if (o.IsEnemy) Sound?.Invoke("Arg");
    }

    /// <summary>Provisional enemy AI (walk, turn at walls/edges) – exact AI not decompiled yet.</summary>
    void EnemyTick(GameObj e)
    {
        int s = e.Def.Speed;
        if (!Blocked(e, 3)) return;
        bool wall = e.Dir == 0 ? Blocked(e, 0) : Blocked(e, 1);
        int aheadX = e.Dir == 0 ? e.Left - 2 : e.Right + 2;
        bool gap = !SolidAt(aheadX, e.Bottom + 2);
        if (wall || gap) e.Dir ^= 1;
        if (Frame % 2 == 0) e.VX = e.Dir == 0 ? -s : s;
    }

    void CheckEnd()
    {
        if (Player.Action == 0x13) { State = GameState.Dead; return; }
        if (Player.Y < TopPx && CanWin())
        {
            State = GameState.Won;
            // partial: original also adds further bonus lines not decoded yet
            Score += Player.Life * 5 + Keys * 25 + (Stars - Level.StarsGoal) * 3 + Ammo * 2 + Bombs * 5;
        }
    }

    void Float(string text, GameObj at) => Floaters.Add((text, at.X, at.Y - 10, 40));
}
