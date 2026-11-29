using System;
using System.IO;
using MeterPorphose.Sim;

// Headless checks of the simulation rules. Run: dotnet run --project tests
static class SimTest
{
    static int _fail;

    static void Check(bool ok, string what)
    {
        Console.WriteLine((ok ? "ok   " : "FAIL ") + what);
        if (!ok) _fail++;
    }

    static World NewWorld()
    {
        var root = Path.GetFullPath(Path.Combine(AppContext.BaseDirectory, "../../../.."));
        ObjectCatalog.Load(Ini.FromBytes(File.ReadAllBytes(Path.Combine(root, "data/objects.ini"))));
        return new World(Level.Load(File.ReadAllBytes(Path.Combine(root, "levels/demo.pml"))));
    }

    static void Run(World w, InputState k, int ticks) { for (int i = 0; i < ticks; i++) w.Tick(k); }

    static int Main()
    {
        // settle on the floor
        var w = NewWorld();
        w.Player.X = 17 * 24 + 12; // open column above
        Run(w, default, 5);
        int floorY = w.Player.Y;

        // Jump height: vy0 = -11, gravity +1, v+1 pixel steps per tick
        int minY = floorY;
        w.Tick(new InputState { Up = true });
        for (int i = 0; i < 40; i++) { w.Tick(default); minY = Math.Min(minY, w.Player.Y); }
        Console.WriteLine($"     jump rise = {floorY - minY} px");
        Check(floorY - minY is > 60 and < 90, "jump rise ≈ 2.5–3.5 tiles");
        Check(w.Player.Y == floorY, "lands on the same floor");

        // Walk speed steady state
        w = NewWorld();
        Run(w, default, 5);
        Run(w, new InputState { Right = true }, 4);
        int x0 = w.Player.X;
        Run(w, new InputState { Right = true }, 3);
        Console.WriteLine($"     walk = {(w.Player.X - x0) / 3.0:0.0} px/tick");
        Check(w.Player.X > x0, "walks right");

        // Lava: mode 0, speed 4 → 1 px every 4 ticks
        w = NewWorld();
        w.Player.Y -= 600; // keep the player out of the lava
        int lava0 = w.Lava.Position;
        Run(w, default, 400);
        Console.WriteLine($"     lava moved {lava0 - w.Lava.Position} px in 400 ticks");
        Check(lava0 - w.Lava.Position == 100, "lava mode 0 speed 4 = 100 px / 400 ticks");

        // Door: teleport player in front of the up-door in column 2 (row 1010) and press down
        w = NewWorld();
        w.Lava.Freeze = 100000;
        w.Player.X = 2 * 24 + 12; w.Player.Y = 1010 * 24 + 11;
        Run(w, default, 3);
        w.Tick(new InputState { Down = true });
        Check(w.Player.Action == 0x14, "entered up-door");
        int t = 0;
        while (w.Player.Action == 0x14 && t++ < 400) w.Tick(default);
        Console.WriteLine($"     door arrived row {w.Player.Y / 24} after {t} ticks");
        Check(w.Player.Y / 24 == 993, "arrives at the door above in the same column (row 993)");

        // Morpher: knight form duration = 299 ticks
        w = NewWorld();
        w.Lava.Freeze = 100000;
        w.Morph(1);
        Run(w, default, 298);
        Check(w.Player.Id == 1, "still knight after 298 ticks");
        Run(w, default, 1);
        Check(w.Player.Id == 0, "back to normal after 299 ticks");

        // Floor plate C0: "down" while standing on it launches up (vy −20)
        w = NewWorld();
        w.Lava.Freeze = 100000;
        Run(w, default, 5);
        int px = w.Player.X / 24, py = w.Player.Bottom / 24 + 0;
        w.Level[px, (w.Player.Bottom + 1) / 24] = 0xC0;
        w.Tick(new InputState { Down = true });
        Check(w.Player.VY < -10, "floor plate C0 launches on Down");

        // Guiding arrow 0x13 disappears when the player stands below it
        w = NewWorld();
        w.Lava.Freeze = 100000;
        Run(w, default, 5);
        var arrow = new Entity { Id = 0x13, X = w.Player.X, Y = w.Player.Y - 20 };
        w.Entities.Add(arrow);
        w.Tick(default);
        Check(arrow.Removed, "Blinkepfeil removed on touch");

        // Lever with tile list: Space pulls, tile toggles, second pull restores
        w = NewWorld();
        w.Lava.Freeze = 100000;
        Run(w, default, 5);
        var lever = new Entity { Id = 0x1E, X = w.Player.X + 8, Y = w.Player.Y, Extra = "1|02|3E8|AA" };
        w.Entities.Add(lever);
        byte before = w.Level[2, 0x3E8];
        w.Tick(new InputState { Action = true, Grab = true });
        Run(w, default, 10);
        Check(lever.Id == 0x1F && w.Level[2, 0x3E8] == 0xAA, "lever flips and swaps tile");
        w.Tick(new InputState { Action = true, Grab = true });
        Run(w, default, 10);
        Check(lever.Id == 0x1E && w.Level[2, 0x3E8] == before, "second pull restores tile");

        // PMScript: conditions, set/add, variables, lever script
        w = NewWorld();
        w.Scripts.Run("do(always):set var0 +0005\\_add var0 +0003\\do(var0=0008):set lspd +0002\\do(var0<0003):set lspd +0009", "do");
        Check(w.Scripts.Vars[0] == 8 && w.Level.LavaSpeed == 2, "script set/add/conditions");
        w.Scripts.Run("do(var0\"0010):changetile 0001 03E8 0070\\_message2 v=^var0", "do");
        Check(w.Level[1, 0x3E8] == 0x70 && w.Scripts.Message == "v=8", "script near-condition, changetile, message2");
        w.Scripts.Run("player(always):set var1 +0001", "do");
        Check(w.Scripts.Vars[1] == 0, "trigger mismatch is skipped");

        // ---------- attacks, enemies, items (FUN_0046521c / FUN_004636b4 / FUN_00467e34) ----------
        World Settled(int form = 0)
        {
            var sw = NewWorld();
            sw.Lava.Freeze = 100000;
            sw.Player.X = 17 * 24 + 12;
            Run(sw, default, 8);
            if (form != 0) sw.Morph(form);
            Run(sw, default, 8);
            return sw;
        }
        var hold = new InputState { Action = true };

        // Sword (armour Peter): an enemy right in front loses life and dies after a few hits
        w = Settled(1);
        var foe = w.Spawn(5, w.Player.X + 10, w.Player.Y, "");
        w.Player.Dir = Facing.Right;
        int score0 = w.Status.Score;
        for (int i = 0; i < 40 && !foe.IsDead && !foe.Removed; i++) { w.Tick(hold); foe.X = w.Player.X + 10; foe.Y = w.Player.Y; }
        Check(foe.IsDead, "sword kills a Schreckling");
        Check(w.Status.Score == score0 + 2 * 3, "kill scores 3 × enemy life");

        // Bow: shooting uses an arrow and hits an enemy on the same row
        w = Settled(2);
        w.Status.Ammo = 3;
        w.Player.Dir = Facing.Right;
        foe = w.Spawn(6, w.Player.X + 48, w.Player.Y, "");
        for (int i = 0; i < 12; i++) { w.Tick(i < 2 ? hold : default); foe.X = w.Player.X + 48; foe.Y = w.Player.Y; }
        Check(w.Status.Ammo == 2, "bow uses one arrow per shot");
        Check(foe.Life == 5 - 3, "arrow does 3 damage");

        // Bomb: thrown, explodes after 25 ticks and kills a nearby enemy
        w = Settled(4);
        w.Status.Bombs = 1;
        w.Player.Dir = Facing.Right;
        foe = w.Spawn(5, w.Player.X + 30, w.Player.Y, "");
        Run(w, hold, 1);
        Run(w, default, 40);
        Check(w.Status.Bombs == 0, "bomb thrown");
        Check(foe.IsDead || foe.Removed, "bomb explosion kills the enemy");

        // Enemy contact hurts Peter, then he is invulnerable for a while
        w = Settled();
        int life0 = w.Player.Life;
        foe = w.Spawn(5, w.Player.X + 6, w.Player.Y, "");
        Run(w, default, 3);
        Check(w.Player.Life == life0 - 1 && w.Status.Invuln > 0, "enemy contact costs one life point");

        // Sea mine explodes when touched
        w = Settled();
        life0 = w.Player.Life;
        var mine = w.Spawn(ObjectId.SeaMine, w.Player.X, w.Player.Y, "");
        Run(w, default, 2);
        Check(mine.Removed && w.Player.Life < life0, "sea mine explodes and hurts");

        // Keyhole next to Peter opens with a key
        w = Settled();
        w.Status.Keys = 1;
        int kx = (w.Player.Right + 1) / 24, ky = w.Player.Y / 24;
        w.Level[kx, ky] = 0xCC;
        Run(w, default, 1);
        Check(w.Level[kx, ky] == 0xEC && w.Status.Keys == 0, "keyhole opens with a key");

        // Crumbling floor cracks and disappears
        w = Settled();
        int fx = w.Player.X / 24, fy = (w.Player.Bottom + 2) / 24;
        w.Level[fx, fy] = 0xDC;
        Run(w, default, 25);
        Check(w.Level[fx, fy] is 0xE7 or 0xF7, "crumbling floor breaks after standing on it");

        // Pickups use Peter's hitbox grown by 2 px
        w = Settled();
        var star = w.Spawn(ObjectId.StarFirst, w.Player.Right + 2 - ObjectCatalog.Get(ObjectId.StarFirst).L - 1, w.Player.Y, "");
        int stars0 = w.Status.Stars;
        Run(w, default, 1);
        Check(w.Status.Stars == stars0 + 1, "star collected within the grown hitbox");

        // Smoke test: every original level runs 3000 frames (scripts included) without exceptions
        var origDir = Path.GetFullPath(Path.Combine(AppContext.BaseDirectory, "../../../../../Peter Morphose"));
        if (Directory.Exists(origDir))
        {
            int ran = 0, crashed = 0, msgs = 0;
            foreach (var f in Directory.GetFiles(origDir, "*.pml"))
            {
                try
                {
                    var lw = new World(Level.Load(File.ReadAllBytes(f)), 7);
                    var rnd = new Random(3);
                    for (int i = 0; i < 3000; i++)
                    {
                        lw.Tick(new InputState { Left = rnd.Next(3) == 0, Right = rnd.Next(2) == 0, Up = rnd.Next(4) == 0, Down = rnd.Next(6) == 0, Action = rnd.Next(5) == 0 });
                        if (lw.Scripts.MessageAlpha == 255) msgs++;
                    }
                    ran++;
                }
                catch (Exception ex) { crashed++; Console.WriteLine($"     {Path.GetFileName(f)}: {ex.GetType().Name} {ex.Message}"); }
            }
            Console.WriteLine($"     {ran} levels ran, {msgs} script messages shown");
            Check(crashed == 0, "all original levels run 3000 frames without exceptions");
        }

        // Editor model: every original level survives load → save → load unchanged
        {
            var root = Path.GetFullPath(Path.Combine(AppContext.BaseDirectory, "../../../.."));
            var dir = Path.Combine(root, "..", "Peter Morphose");
            int same = 0, total = 0;
            foreach (var f in Directory.Exists(dir) ? Directory.GetFiles(dir, "*.pml") : Array.Empty<string>())
            {
                total++;
                var a = LevelDoc.Load(File.ReadAllBytes(f));
                var saved = a.Save();
                var b = LevelDoc.Load(saved);
                bool eq = b.Save().AsSpan().SequenceEqual(saved) && a.Map.AsSpan().SequenceEqual(b.Map)
                          && a.Objects.Count == b.Objects.Count && a.Title == b.Title;
                var l1 = Level.Load(File.ReadAllBytes(f)); var l2 = Level.Load(saved);
                for (int y = 0; y < Level.Rows && eq; y++)
                {
                    eq &= l1.RowScripts[y] == l2.RowScripts[y];
                    for (int x = 0; x < Level.Cols; x++) eq &= l1[x, y] == l2[x, y];
                }
                for (int i = 0; i < 11; i++) eq &= l1.TimerScripts[i] == l2.TimerScripts[i];
                eq &= l1.Spawns.Count == l2.Spawns.Count && l1.CustomTiles.Count == l2.CustomTiles.Count && l1.Player == l2.Player;
                for (int i = 0; i < l1.Spawns.Count && eq; i++) eq &= l1.Spawns[i] == l2.Spawns[i];
                if (eq) same++; else Console.WriteLine($"     differs: {Path.GetFileName(f)}");
            }
            Check(same == total, $"level files round-trip through the editor model ({same}/{total})");
            var lv = LeverData.Parse("2|0B|3DF|4A|0C|3DE|48");
            Check(lv.Targets.Count == 2 && lv.ToString() == "2|0B|3DF|4A|0C|3DE|48", "lever payload round-trip");
            Check(LeverData.Parse("x|do(always):message Hi").Script == "do(always):message Hi", "lever script payload");
            var doc = LevelDoc.New();
            Check(doc.GroundY(0, 288, 0x5f00) == 0x5fc3, "object dropped onto the floor (Peter on row 1022)");
        }

        Console.WriteLine(_fail == 0 ? "ALL OK" : $"{_fail} FAILED");
        return _fail;
    }
}
