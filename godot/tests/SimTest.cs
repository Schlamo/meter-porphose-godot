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
        ObjDefs.Load(Ini.FromBytes(File.ReadAllBytes(Path.Combine(root, "data/objects.ini"))));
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
        int lava0 = w.LavaPos;
        Run(w, default, 400);
        Console.WriteLine($"     lava moved {lava0 - w.LavaPos} px in 400 ticks");
        Check(lava0 - w.LavaPos == 100, "lava mode 0 speed 4 = 100 px / 400 ticks");

        // Door: teleport player in front of the up-door in column 2 (row 1010) and press down
        w = NewWorld();
        w.LavaFreeze = 100000;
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
        w.LavaFreeze = 100000;
        w.Morph(1);
        Run(w, default, 298);
        Check(w.Player.Id == 1, "still knight after 298 ticks");
        Run(w, default, 1);
        Check(w.Player.Id == 0, "back to normal after 299 ticks");

        // Floor plate C0: "down" while standing on it launches up (vy −20)
        w = NewWorld();
        w.LavaFreeze = 100000;
        Run(w, default, 5);
        int px = w.Player.X / 24, py = w.Player.Bottom / 24 + 0;
        w.Level[px, (w.Player.Bottom + 1) / 24] = 0xC0;
        w.Tick(new InputState { Down = true });
        Check(w.Player.VY < -10, "floor plate C0 launches on Down");

        // Guiding arrow 0x13 disappears when the player stands below it
        w = NewWorld();
        w.LavaFreeze = 100000;
        Run(w, default, 5);
        var arrow = new GameObj { Id = 0x13, X = w.Player.X, Y = w.Player.Y - 20 };
        w.Objects.Add(arrow);
        w.Tick(default);
        Check(arrow.Removed, "Blinkepfeil removed on touch");

        // Lever with tile list: Space pulls, tile toggles, second pull restores
        w = NewWorld();
        w.LavaFreeze = 100000;
        Run(w, default, 5);
        var lever = new GameObj { Id = 0x1E, X = w.Player.X + 8, Y = w.Player.Y, Extra = "1|02|3E8|AA" };
        w.Objects.Add(lever);
        byte before = w.Level[2, 0x3E8];
        w.Tick(new InputState { Action = true });
        Run(w, default, 10);
        Check(lever.Id == 0x1F && w.Level[2, 0x3E8] == 0xAA, "lever flips and swaps tile");
        w.Tick(new InputState { Action = true });
        Run(w, default, 10);
        Check(lever.Id == 0x1E && w.Level[2, 0x3E8] == before, "second pull restores tile");

        // PMScript: conditions, set/add, variables, lever script
        w = NewWorld();
        w.RunScript("do(always):set var0 +0005\\_add var0 +0003\\do(var0=0008):set lspd +0002\\do(var0<0003):set lspd +0009", "do");
        Check(w.Vars[0] == 8 && w.Level.LavaSpeed == 2, "script set/add/conditions");
        w.RunScript("do(var0\"0010):changetile 0001 03E8 0070\\_message2 v=^var0", "do");
        Check(w.Level[1, 0x3E8] == 0x70 && w.Message == "v=8", "script near-condition, changetile, message2");
        w.RunScript("player(always):set var1 +0001", "do");
        Check(w.Vars[1] == 0, "trigger mismatch is skipped");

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
                        if (lw.MessageAlpha == 255) msgs++;
                    }
                    ran++;
                }
                catch (Exception ex) { crashed++; Console.WriteLine($"     {Path.GetFileName(f)}: {ex.GetType().Name} {ex.Message}"); }
            }
            Console.WriteLine($"     {ran} levels ran, {msgs} script messages shown");
            Check(crashed == 0, "all original levels run 3000 frames without exceptions");
        }

        Console.WriteLine(_fail == 0 ? "ALL OK" : $"{_fail} FAILED");
        return _fail;
    }
}
