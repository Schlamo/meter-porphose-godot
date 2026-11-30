namespace MeterPorphose.Sim;

/// <summary>
/// FUN_00464394: launchers, spikes and bouncy tiles at the object's position.
/// </summary>
internal sealed class TileEffects(World world)
{
    Terrain Terrain => world.Terrain;

    public void Touch(Entity e)
    {
        byte t = Terrain.TileAt(e.X, e.Y);
        switch (t)
        {
            case Tile.LaunchUp or Tile.LaunchUpAlt1 or Tile.LaunchUpAlt2:
                e.SetVelocity(0, -20);
                if (!Terrain.Blocked(e, Side.Top)) e.Y--;
                e.X = Terrain.SnapToColumn(e.X);
                KeepEnemyWalking(e);
                world.Play(Sfx.Turbo);
                break;

            case Tile.LaunchUpLeft or Tile.LaunchUpRight:
                if (!Terrain.Blocked(e, Side.Top)) e.Y--;
                e.SetVelocity(t == Tile.LaunchUpLeft ? -10 : 10, -15);
                Terrain.CenterAndUnstick(e);
                world.Play(Sfx.Turbo);
                break;

            case Tile.LaunchLeft or Tile.LaunchRight:
                bool left = t == Tile.LaunchLeft;
                e.SetVelocity(left ? -20 : 20, left ? 2 : -2);
                Terrain.CenterAndUnstick(e);
                world.Play(Sfx.Turbo);
                break;

            case Tile.LaunchDown:
                e.SetVelocity(0, 15);
                e.X = Terrain.SnapToColumn(e.X);
                KeepEnemyWalking(e);
                world.Play(Sfx.Turbo);
                break;

            case Tile.FloorSpikes: // hurt when the feet are deeper than 8 px into the tile
                if (e == world.Player && Geometry.Mod(e.Bottom, Tile.Size) > 8)
                {
                    world.Combat.Hurt(e);
                    e.SetVelocity(0, -10);
                }
                break;

            case Tile.Bouncy:
                e.VX /= 2;
                e.VY -= 4;
                KeepEnemyWalking(e);
                if (e.IsPlayerForm) e.Action = Anim.Rise;
                break;

            case Tile.CeilingSpikes:
                if (e == world.Player && Geometry.Mod(e.Top, Tile.Size) < 14)
                {
                    world.Combat.Hurt(e);
                    e.SetVelocity(0, 5);
                }
                break;
        }
    }

    static void KeepEnemyWalking(Entity e)
    {
        if (e.IsEnemy) e.VX = e.Dir.Sign();
    }
}
