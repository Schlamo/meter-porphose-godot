namespace MeterPorphose.Sim;

/// <summary>
/// Map queries and hitbox-versus-map collision.
/// </summary>
internal sealed class Terrain(World world)
{
    Level Level => world.Level;

    /// <summary>
    /// FUN_00463278: tile at a pixel; outside the map or above LevelTop is <see cref="Tile.Border"/>.
    /// </summary>
    public byte TileAt(int px, int py)
    {
        if (px < 0 || px > Level.WidthPx - 1 || py < world.TopPx || py > Level.HeightPx - 1) return Tile.Border;
        return Level[px / Tile.Size, py / Tile.Size];
    }

    /// <summary>
    /// FUN_00463230: frozen lava is solid below its surface.
    /// </summary>
    public bool SolidAt(int px, int py) =>
        (world.Lava.Position < py && world.Lava.IsFrozen) || Tile.IsSolid(TileAt(px, py));

    public bool InWater(Entity e) => Tile.IsWater(TileAt(e.X, e.Y));

    /// <summary>
    /// FUN_004648c4: checks the two corners on that side, one pixel outside the hitbox.
    /// </summary>
    public bool Blocked(Entity e, Side side)
    {
        int l = e.Left, t = e.Top, r = e.Right, b = e.Bottom;
        return side switch
        {
            Side.Left => SolidAt(l - 1, t) || SolidAt(l - 1, b),
            Side.Right => SolidAt(r + 1, t) || SolidAt(r + 1, b),
            Side.Top => SolidAt(l, t - 1) || SolidAt(r, t - 1),
            _ => SolidAt(l, b + 1) || SolidAt(r, b + 1),
        };
    }

    public bool Blocked(Entity e, Facing f) => Blocked(e, f == Facing.Left ? Side.Left : Side.Right);
    public bool OnGround(Entity e) => Blocked(e, Side.Bottom);

    /// <summary>
    /// FUN_00467e10: in the air or doing something other than standing/walking.
    /// </summary>
    public bool Busy(Entity e) => !OnGround(e) || e.Action > Anim.WalkLast;

    public bool InSolid(Entity e) =>
        SolidAt(e.Left, e.Top) || SolidAt(e.Right, e.Top) || SolidAt(e.Left, e.Bottom) || SolidAt(e.Right, e.Bottom);

    /// <summary>
    /// Either foot stands on an icy port tile.
    /// </summary>
    public bool OnIce(Entity e) => IceAt(e.Left, e.Bottom + 1) || IceAt(e.Right, e.Bottom + 1);

    bool IceAt(int px, int py) =>
        px >= 0 && px < Level.WidthPx && py >= 0 && py < Level.HeightPx && PortTiles.IsIce(Level.PortTile(px / Tile.Size, py / Tile.Size));

    /// <summary>
    /// Either foot stands on a sticky tile.
    /// </summary>
    public bool OnStickyGround(Entity e) =>
        Tile.IsSticky(TileAt(e.Left, e.Bottom + 1)) || Tile.IsSticky(TileAt(e.Right, e.Bottom + 1));

    /// <summary>
    /// Vertical centre of the tile row, then pushed up out of solid ground (max. 24 px).
    /// </summary>
    public void CenterAndUnstick(Entity e)
    {
        e.Y = e.Y / Tile.Size * Tile.Size + 11;
        for (int i = 0; i < Tile.Size; i++)
            if (InSolid(e)) e.Y--;
    }

    public static int SnapToColumn(int x, int offset = 11) => x / Tile.Size * Tile.Size + offset;
}
