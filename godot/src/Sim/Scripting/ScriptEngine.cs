using System;
using System.Globalization;
using System.Text;

namespace MeterPorphose.Sim;

/// <summary>
/// PMScript, ported from PeterM.exe: FUN_0047c92c (run), FUN_0047b694 (line), FUN_0047b4dc (condition),
/// FUN_0047b25c (value), FUN_0047a558/FUN_0047ac54 (variables), FUN_0047a3c8 (object refs).
/// A script is a list of lines separated by '\'. A line is "trigger(cond&amp;cond…):command" or "_command"
/// (runs only if the previous condition held). Commands use fixed columns; values are 4 hex digits,
/// 5 with a sign, or a 4-char variable name.
/// </summary>
internal sealed class ScriptEngine
{
    const int NoRowYet = 0x400;

    World GameWorld { get; }
    Entity[] Slots { get; } = new Entity[16];
    (string Name, Action<Command> Run)[] CommandTable { get; }
    int PlayerRow { get; set; } = NoRowYet;
    int LavaRow { get; set; } = NoRowYet;
    bool LastCondition { get; set; }

    /// <summary>
    /// var0..varF.
    /// </summary>
    public int[] Vars { get; } = new int[16];
    /// <summary>
    /// Text of the last "message" command and its fade-out alpha (255 → 0).
    /// </summary>
    public string Message { get; private set; } = "";
    public int MessageAlpha { get; private set; }

    public ScriptEngine(World world)
    {
        GameWorld = world;
        // Longer names first where one is a prefix of another.
        CommandTable = new (string, Action<Command>)[]
        {
            ("set ", c => { if (c.Length >= 13) SetVar(c.Field(4, 4), c.Value(9, 5)); }),
            ("add ", c => { if (c.Length >= 13) SetVar(c.Field(4, 4), Var(c.Field(4, 4)) + c.Value(9, 5)); }),
            ("mul ", c => { if (c.Length >= 13) SetVar(c.Field(4, 4), Var(c.Field(4, 4)) * c.Value(9, 5)); }),
            ("div ", c =>
            {
                int d = c.Length >= 13 ? c.Value(9, 5) : 0;
                if (d != 0) SetVar(c.Field(4, 4), Var(c.Field(4, 4)) / d);
            }),
            ("mapsolid ", c =>
            {
                if (c.Length >= 22) SetVar(c.Field(9, 4), GameWorld.Terrain.SolidAt(c.Value(0xe), c.Value(0x13)) ? 1 : 0);
            }),
            ("hit ", c => { if (Ref(c.Field(4, 2)) is { IsCreature: true } e) GameWorld.Combat.Hurt(e); }),
            ("hurt ", c => { if (Ref(c.Field(5, 2)) is { IsCreature: true } e) GameWorld.Combat.Slay(e); }),
            ("kill ", c => { if (Ref(c.Field(5, 2)) is { } e && e != GameWorld.Player) e.Removed = true; }),
            ("find ", Find),
            ("setxd ", c => { if (Ref(c.Field(6, 2)) is { } e) e.Extra = c.Rest(9); }),
            ("message2 ", c => ShowMessage(Substitute(c.Rest(9)))),
            ("message ", c => ShowMessage(c.Rest(8))),
            ("sound ", c => GameWorld.Play(c.Rest(6).Trim())),
            // port additions: "shake xxxx" shakes the screen for xxxx ticks, "timer xxxx" starts an on-screen
            // countdown of xxxx seconds (0000 stops it); when it runs out, the "timeout" lines of the
            // timer scripts run.
            ("shake ", c => { if (c.Length >= 10) GameWorld.Shake = Math.Max(GameWorld.Shake, Math.Clamp(c.Value(6), 0, 200)); }),
            ("timer ", c =>
            {
                if (c.Length < 10) return;
                int seconds = c.Value(6);
                GameWorld.Countdown = seconds > 0 ? seconds * 1000 / GameWorld.Level.TickMs : -1;
            }),
            ("createobject ", c =>
            {
                if (c.Length < 0x1d) return;
                SetSlot(c.Field(0x1c, 2), GameWorld.Spawn(c.Value(0xd), c.Value(0x12), c.Value(0x17), ""));
            }),
            ("changetile ", c =>
            {
                if (c.Length < 0x18) return;
                int x = c.Value(0xb), y = c.Value(0x10);
                if (Level.InBounds(x, y)) GameWorld.Level[x, y] = (byte)c.Value(0x15);
            }),
            ("explosion ", c => { if (c.Length >= 0x17) GameWorld.Combat.Explode(c.Value(10), c.Value(0xf), c.Value(0x14), byPlayer: false); }),
            // casteffects / casteffects2: particles only
        };
    }

    /// <summary>
    /// Per-frame triggers (main loop around full.c:22180): lava row, player row, timers.
    /// </summary>
    internal void RunTriggers()
    {
        if (MessageAlpha > 0) MessageAlpha = Math.Max(0, MessageAlpha - 3);
        var level = GameWorld.Level;

        int lavaRow = GameWorld.Lava.Position / Tile.Size;
        if (lavaRow < LavaRow)
        {
            LavaRow = lavaRow;
            if (lavaRow is >= 0 and < Level.Rows) Run(level.RowScripts[lavaRow], "lava");
        }
        int playerRow = GameWorld.Player.Y / Tile.Size;
        if (playerRow < PlayerRow)
        {
            PlayerRow = playerRow;
            if (playerRow is >= 0 and < Level.Rows) Run(level.RowScripts[playerRow], "player");
        }
        Run(level.TimerScripts[GameWorld.Frame % 10], "do");
        Run(level.TimerScripts[10], "do");
        if (GameWorld.Countdown > 0 && --GameWorld.Countdown == 0)
        {
            GameWorld.Countdown = -1;
            foreach (var script in level.TimerScripts) Run(script, "timeout");
        }
    }

    /// <summary>
    /// Runs every line of <paramref name="script"/> whose trigger matches.
    /// </summary>
    public void Run(string script, string trigger)
    {
        if (string.IsNullOrEmpty(script)) return;
        LastCondition = true;
        foreach (var line in script.Split('\\'))
            if (line.Length > 0) RunLine(line, trigger);
    }

    void RunLine(string line, string trigger)
    {
        int start;
        if (line[0] == '_')
        {
            if (!LastCondition) return;
            start = 1;
        }
        else
        {
            LastCondition = false;
            if (!line.StartsWith(trigger + "(", StringComparison.Ordinal)) return;
            int close = line.IndexOf(')', trigger.Length + 1);
            if (close < 0) return;
            var conds = line.Substring(trigger.Length + 1, close - trigger.Length - 1);
            LastCondition = true;
            int n = (conds.Length + 1) / 10;
            for (int k = 0; k < n && LastCondition; k++)
                LastCondition = Condition(conds.Substring(k * 10, 9));
            start = close + 2;
            if (!LastCondition || start > line.Length) return;
        }

        var cmd = new Command(this, line, start);
        foreach (var (name, run) in CommandTable)
            if (cmd.Text.StartsWith(name, StringComparison.Ordinal)) { run(cmd); return; }
    }

    // 9 chars "aaaa?bbbb": = ! < > { (≤) } (≥) " (|a−b| ≤ 16) ' (|a−b| > 16).
    bool Condition(string s)
    {
        if (s.StartsWith("always", StringComparison.Ordinal)) return true;
        int a = Value(s[..4]), b = Value(s.Substring(5, 4));
        return s[4] switch
        {
            '=' => a == b,
            '!' => a != b,
            '<' => a < b,
            '>' => a > b,
            '{' => a <= b,
            '}' => a >= b,
            '"' => Math.Abs(a - b) <= 16,
            '\'' => Math.Abs(a - b) > 16,
            _ => false,
        };
    }

    /// <summary>
    /// One command with its fixed-column arguments, relative to the command start.
    /// </summary>
    readonly struct Command(ScriptEngine engine, string line, int start)
    {
        public string Text => line[start..];
        public int Length => line.Length - start;

        public string Field(int at, int len)
        {
            int i = start + at;
            return i >= line.Length ? "" : line.Substring(i, Math.Min(len, line.Length - i));
        }

        public int Value(int at, int len = 4) => engine.Value(Field(at, len));
        public string Rest(int at) => start + at <= line.Length ? line[(start + at)..] : "";
    }

    void Find(Command c)
    {
        if (c.Length < 0x24) return;
        int lo = c.Value(8), hi = c.Value(0xd), x = c.Value(0x12), y = c.Value(0x17), w = c.Value(0x1c), h = c.Value(0x21);
        var found = GameWorld.Entities.Find(e => !e.Removed && e.Id >= lo && e.Id <= hi && Geometry.PointIn(e.X, e.Y, x, y, w, h));
        SetSlot(c.Field(5, 2), found);
    }

    void ShowMessage(string text)
    {
        Message = text;
        MessageAlpha = 255;
    }

    // message2: "^xxxx" is replaced by the decimal value of xxxx.
    string Substitute(string text)
    {
        var sb = new StringBuilder();
        for (int i = 0; i < text.Length; i++)
        {
            if (text[i] == '^' && i + 5 <= text.Length)
            {
                sb.Append(Value(text.Substring(i + 1, 4)).ToString(CultureInfo.InvariantCulture));
                i += 4;
            }
            else sb.Append(text[i]);
        }
        return sb.ToString();
    }

    // 4 hex digits, or sign + 4 hex digits, or a (signed) variable name.
    int Value(string t)
    {
        int sign = 1;
        if (t.Length == 5)
        {
            if (t[0] == '-') sign = -1;
            t = t[1..];
        }
        if (t.Length == 4 && int.TryParse(t, NumberStyles.HexNumber, null, out int v)) return v * sign;
        return Var(t) * sign;
    }

    // ---------- object references $P, $0..$F ----------

    static int? SlotIndex(char c) => Uri.IsHexDigit(c) ? Convert.ToInt32(c.ToString(), 16) : null;

    Entity Ref(string r)
    {
        if (r.Length < 2 || r[0] != '$') return null;
        if (r[1] == 'P') return GameWorld.Player;
        var e = Slots[SlotIndex(r[1]) ?? 0];
        return e is { Removed: false } ? e : null;
    }

    void SetSlot(string r, Entity e)
    {
        if (r.Length < 2 || r[0] != '$' || SlotIndex(r[1]) is not { } i) return;
        Slots[i] = e;
    }

    // ---------- variables ----------

    int Var(string n)
    {
        if (n.Length < 4) return 0;
        if (n.StartsWith("var")) return SlotIndex(n[3]) is { } vi ? Vars[vi] : 0;
        if (n[0] == '?') return int.TryParse(n[1..], NumberStyles.HexNumber, null, out int m) ? GameWorld.Random(m + 1) : 0;
        if (n[0] == '$') return EntityVar(Ref(n[..2]), n[2..]);

        var s = GameWorld.Status;
        return n switch
        {
            "keys" => s.Keys, "ammo" => s.Ammo, "bomb" => s.Bombs, "star" => s.Stars, "scor" => s.Score,
            "time" => s.MorphTime, "tspd" => s.TurboTime, "tjmp" => s.JumpTime, "tfly" => s.FlyTime,
            "lpos" => GameWorld.Lava.Position, "lspd" => GameWorld.Level.LavaSpeed, "lmod" => GameWorld.Level.LavaMode,
            "clok" => GameWorld.Countdown < 0 ? -1 : (GameWorld.Countdown * GameWorld.Level.TickMs + 999) / 1000,
            _ => 0,
        };
    }

    static int EntityVar(Entity e, string field)
    {
        if (field == "ex") return e != null ? 1 : 0;
        if (e == null) return 0;
        return field switch
        {
            "px" => e.X, "py" => e.Y, "vx" => e.VX, "vy" => e.VY, "id" => e.Id,
            // life/action/direction only for creatures
            "lf" when e.IsCreature => e.Life,
            "ac" when e.IsCreature => e.Action,
            "dr" when e.IsCreature => (int)e.Dir,
            _ => 0,
        };
    }

    void SetVar(string n, int v)
    {
        if (n.Length < 4) return;
        if (n.StartsWith("var"))
        {
            if (SlotIndex(n[3]) is { } vi) Vars[vi] = v;
            return;
        }
        if (n[0] == '$')
        {
            if (Ref(n[..2]) is { } e) SetEntityVar(e, n[2..], v);
            return;
        }
        var s = GameWorld.Status;
        switch (n)
        {
            case "keys": s.Keys = v; break;
            case "ammo": s.Ammo = v; break;
            case "bomb": s.Bombs = v; break;
            case "star": s.Stars = v; break;
            case "scor": s.Score = v; break;
            case "time": s.MorphTime = v; break;
            case "tspd": s.TurboTime = v; break;
            case "tjmp": s.JumpTime = v; break;
            case "tfly": s.FlyTime = v; break;
            case "lpos": GameWorld.Lava.Position = v; break;
            case "lspd": GameWorld.Level.LavaSpeed = v; break;
            case "lmod": GameWorld.Level.LavaMode = v; break;
        }
    }

    static void SetEntityVar(Entity e, string field, int v)
    {
        switch (field)
        {
            case "px": e.X = v; return;
            case "py": e.Y = v; return;
            case "vx": e.VX = v; return;
            case "vy": e.VY = v; return;
            case "id": e.Id = v; return;
        }
        if (!e.IsCreature) return;
        switch (field)
        {
            case "lf": e.Life = v; break;
            case "ac": e.Action = v; break;
            case "dr": e.Dir = (Facing)v; break;
        }
    }
}
