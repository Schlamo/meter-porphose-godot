using System;

namespace MeterPorphose.Sim;

/// <summary>
/// FUN_00463ddc: gravity, water, clamping, pixel-stepped movement, conveyors and friction.
/// </summary>
internal sealed class Physics(World world)
{
    const int MaxSpeed = 24;

    Terrain Terrain => world.Terrain;

    public void Move(Entity e)
    {
        bool water = Terrain.InWater(e);
        // Peter ignores gravity while flying (the original checks "id > 4 or FlyTime = 0").
        bool feelsGravity = !e.IsPlayerForm || !world.Status.IsFlying;

        if (feelsGravity && !water) e.VY++;
        if (water)
        {
            if (e.VY > 1) e.VY--;
            if (e.VY < 1) e.VY++;
            if (e.VX > 2) e.VX--;
            if (e.VX < -2) e.VX++;
        }
        e.VX = Math.Clamp(e.VX, -MaxSpeed, MaxSpeed);
        e.VY = Math.Clamp(e.VY, -MaxSpeed, MaxSpeed);

        StepVertical(e);

        if (Terrain.OnGround(e))
        {
            e.VY = 0;
            byte underLeft = Terrain.TileAt(e.Left, e.Bottom + 1), underRight = Terrain.TileAt(e.Right, e.Bottom + 1);
            Conveyor(e, underLeft);
            Conveyor(e, underRight);
        }

        if (Terrain.Blocked(e, Side.Top) && !world.Status.IsFlying)
        {
            e.VY = -(e.VY / 2);
            e.VX /= 2;
        }

        StepHorizontal(e);

        if (feelsGravity && Terrain.OnGround(e))
        {
            // ice (port tile): hardly any friction, except for enemies, which walk on it as on any other floor
            if (e.IsEnemy || !Terrain.OnIce(e) || world.Frame % 6 == 0) ApplyFriction(e);
            if (Tile.IsSticky(Terrain.TileAt(e.X, e.Bottom + 1)))
            {
                ApplyFriction(e);
                ApplyFriction(e);
                if (world.Frame % 2 == 0) ApplyFriction(e);
            }
        }
    }

    // Delphi "for i := 0 to v" makes v+1 one-pixel steps; the quirk is kept.
    void StepVertical(Entity e)
    {
        if (e.VY > 0)
            for (int i = 0; i <= e.VY; i++) { if (Terrain.Blocked(e, Side.Bottom)) break; e.Y++; }
        if (e.VY < 0)
            for (int i = 0; i <= -e.VY; i++) { if (Terrain.Blocked(e, Side.Top)) break; e.Y--; }
    }

    void StepHorizontal(Entity e)
    {
        if (e.VX < 0)
            for (int i = 0; i <= -e.VX; i++) { if (Terrain.Blocked(e, Side.Left)) e.VX = 0; else e.X--; }
        if (e.VX > 0)
            for (int i = 0; i <= e.VX; i++) { if (Terrain.Blocked(e, Side.Right)) e.VX = 0; else e.X++; }
    }

    void Conveyor(Entity e, byte below)
    {
        if (below == Tile.ConveyorLeft && !Terrain.Blocked(e, Side.Left)) e.X--;
        if (below == Tile.ConveyorRight && !Terrain.Blocked(e, Side.Right)) e.X++;
    }

    static void ApplyFriction(Entity e)
    {
        int s = e.Def.Speed;
        if (e.VX > 0) e.VX--;
        if (e.VX > 1) e.VX--;
        if (e.IsCreature && e.VX > s) e.VX--;
        if (e.VX < 0) e.VX++;
        if (e.VX < -1) e.VX++;
        if (e.IsCreature && e.VX < -s) e.VX++;
    }
}
