using System;

namespace MeterPorphose.Sim;

/// <summary>Items 0x20..0x3F (FUN_00467e34): falling, swimming fish, prisoners calling for help, and being picked up.</summary>
internal sealed class Collectibles(World world)
{
    /// <summary>The player's hitbox is grown by this much for pickups.</summary>
    const int Reach = 2;

    PlayerStatus Status => world.Status;
    Effects Fx => world.Fx;

    static readonly string[] EmptyCookie =
    {
        "Komisch, der Keks war leer?", "Sowas, der Keks war leer!",
        "Och nein, schon wieder ein leerer Keks!", "Der Keks ist leer.",
    };

    public void Update(Entity e)
    {
        bool falls = e.Extra.Length > 0 && e.Extra[0] == '1';
        bool fish = e.Id is ObjectId.Fish1 or ObjectId.Fish2;
        if (falls && !fish) Fall(e);

        if (world.Lava.Position < e.Bottom)
        {
            world.Combat.Burn(e);
            if (e.Id == ObjectId.Prisoner) world.LosePrisoner();
        }
        if (e.Id == ObjectId.Prisoner && world.Frame % 20 == 0 && world.Random(4) == 0)
            world.PlayAt(world.Random(2) == 0 ? Sfx.Help : Sfx.Help2, e.Y);
        if (fish)
        {
            if (world.Terrain.InWater(e)) world.Things.Swim(e, ObjectId.Fish1, ObjectId.Fish2);
            else if (falls) Fall(e);
        }

        var p = world.Player;
        if (e.Removed || !p.IsActive || !e.Overlaps(p.Grown(Reach, Reach))) return;
        if (Collect(e)) e.Removed = true;
    }

    void Fall(Entity e)
    {
        world.Physics.Move(e);
        world.TileEffects.Touch(e);
    }

    /// <summary>Sparkles where the item was.</summary>
    void Sparkle(Entity e, int count) => Fx.Scatter(EffectId.Sparkle, count, e.Grown(0, 0));

    /// <returns>True if the item is used up.</returns>
    bool Collect(Entity item)
    {
        var p = world.Player;
        switch (item.Id)
        {
            case ObjectId.Key:
                world.Play(Sfx.KeyCollect);
                Fx.TextAtPlayer("Schlüssel!", item);
                Sparkle(item, 2);
                Status.Score += 2;
                Status.Keys++;
                return true;
            case ObjectId.Berry or ObjectId.BigBerry:
            {
                int n = item.Id == ObjectId.Berry ? 1 : 4;
                world.Play(Sfx.HealthCollect);
                Fx.TextAtPlayer("+" + n, item);
                Sparkle(item, 2);
                Status.Score += n;
                p.Life += n;
                return true;
            }
            case >= ObjectId.StarFirst and <= ObjectId.StarLast:
                world.Play(Sfx.StarCollect);
                Status.Score += 2;
                Status.Stars++;
                Fx.TextAtPlayer("Nr. " + Status.Stars, item);
                Sparkle(item, 2);
                return true;
            case >= ObjectId.TreasureFirst and <= ObjectId.TreasureLast:
                world.Play(Sfx.PointCollect);
                Fx.TextAtPlayer("+" + item.Def.Life, item);
                Sparkle(item, 3);
                Status.Score += item.Def.Life;
                return true;
            case ObjectId.Prisoner:
                Fx.Scatter(EffectId.Chain, 8, item.Grown(1, -1), 0, -1, 3);
                Fx.Spawn(EffectId.FreedPrisoner, item.X, item.Y, world.Random(15) - 7, -15);
                world.Play(Sfx.Jeepee);
                Status.Score += 100;
                return true;
            case ObjectId.TurboBoots or ObjectId.JumpBoots or ObjectId.Wings:
                world.Play(Sfx.Morph);
                Fx.TextAtPlayer(item.Def.Name + "!", item, slow: true);
                if (item.Id == ObjectId.TurboBoots) Status.TurboTime = 330;
                else if (item.Id == ObjectId.JumpBoots) Status.JumpTime = 330;
                else Status.FlyTime = 88;
                Fx.CastFire(p.X, p.Y, 24, 24, 0, 0, 6, 0, -1, 2);
                Sparkle(item, 2);
                return true;
            case ObjectId.BigClock or ObjectId.Clock:
                if (p.Id == ObjectId.Peter) return false;
                bool big = item.Id == ObjectId.BigClock;
                world.Play(Sfx.Morph);
                Fx.TextAtPlayer(big ? "+5 Sekunden" : "+1,5 Sekunden", item);
                Sparkle(item, big ? 3 : 2);
                Status.Score += big ? 10 : 5;
                Status.MorphTime += big ? 110 : 33;
                return true;
            case ObjectId.Fish1 or ObjectId.Fish2:
                world.Play(Sfx.HealthCollect);
                world.Play(Sfx.Eat);
                Fx.TextAtPlayer("+1", item);
                Status.Score += 2;
                p.Life += 1;
                return true;
            case ObjectId.SeaMine:
                world.Combat.Explode(item.X, item.Y, 50, byPlayer: false);
                return true;
            case ObjectId.FortuneCookie:
                world.Play(Sfx.Eat);
                Sparkle(item, 1);
                if (item.Extra.Length >= 3) Fx.TextAtPlayer(item.Extra[2..], item, slow: true);
                else if (world.Random(4) is var r) Fx.TextAtPlayer(EmptyCookie[r], item, slow: true);
                Status.Score += 10;
                return true;
            case ObjectId.Hourglass:
                return SlowLava(item);
            case ObjectId.FrostCrystal:
                world.Play(Sfx.FreezeCollect);
                Fx.TextAtPlayer("Lava angehalten!", item, slow: true);
                world.Lava.Freeze += 80;
                Sparkle(item, 4);
                return true;
            case >= ObjectId.MorpherFirst and <= ObjectId.MorpherLast:
            {
                int form = item.Id - ObjectId.MorpherFirst + 1;
                if (p.Id == form) return false;
                world.Moves.Morph(form);
                Fx.TextAtPlayer(p.Def.Name + "!", item, slow: true);
                Sparkle(item, 5);
                return true;
            }
            case ObjectId.Arrow or ObjectId.Arrows or ObjectId.Bomb or ObjectId.Bombs:
            {
                bool arrows = item.Id <= ObjectId.Arrows;
                int n = (item.Id - (arrows ? ObjectId.Arrow : ObjectId.Bomb)) * 2 + 1;
                world.Play(Sfx.AmmoCollect);
                Fx.TextAtPlayer("+" + n, item);
                Sparkle(item, 2);
                Status.Score += n;
                if (arrows) Status.Ammo += n; else Status.Bombs += n;
                return true;
            }
            default:
                return false;
        }
    }

    /// <summary>
    /// Hourglass: one step slower. At the slowest speed nothing happens and the item stays; switching from
    /// mode 1 at speed 1 to mode 0 at speed 2 also leaves it (it is taken on the next tick).
    /// </summary>
    bool SlowLava(Entity item)
    {
        var lv = world.Level;
        if (lv.LavaMode == 0 && lv.LavaSpeed == 0x30) return false;
        if (lv.LavaMode == 1 && lv.LavaSpeed == 1)
        {
            lv.LavaMode = 0;
            lv.LavaSpeed = 2;
            return false;
        }
        world.Play(Sfx.FreezeCollect);
        Fx.TextAtPlayer("Lava verlangsamt!", item);
        if (lv.LavaMode == 0) lv.LavaSpeed++;
        else lv.LavaSpeed--;
        Sparkle(item, 3);
        return true;
    }
}
