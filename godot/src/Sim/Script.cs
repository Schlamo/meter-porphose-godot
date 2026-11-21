using System;
using System.Globalization;
using System.Text;

namespace MeterPorphose.Sim;

/// <summary>
/// PMScript, ported from PeterM.exe: FUN_0047c92c (run), FUN_0047b694 (line), FUN_0047b4dc (condition),
/// FUN_0047b25c (value), FUN_0047a558/FUN_0047ac54 (variables), FUN_0047a3c8 (object refs).
/// A script is a list of lines separated by '\'. A line is "trigger(cond&cond…):command" or "_command"
/// (runs only if the previous condition held). Commands use fixed columns, values are 4 hex digits,
/// 5 with a sign, or a 4-char variable name.
/// </summary>
public sealed partial class World
{
    public readonly int[] Vars = new int[16];
    readonly GameObj[] _slots = new GameObj[16];
    public string Message = "";
    public int MessageAlpha;
    int _playerRow = 0x400, _lavaRow = 0x400;
    bool _cond;

    /// <summary>Per-frame triggers (main loop around full.c:22180): lava row, player row, timers.</summary>
    void RunTriggers()
    {
        if (MessageAlpha > 0) MessageAlpha = Math.Max(0, MessageAlpha - 3);
        int lr = LavaPos / Tiles.Size;
        if (lr < _lavaRow)
        {
            _lavaRow = lr;
            if (lr >= 0 && lr < Level.Rows) RunScript(Level.RowScripts[lr], "lava");
        }
        int pr = Player.Y / Tiles.Size;
        if (pr < _playerRow)
        {
            _playerRow = pr;
            if (pr >= 0 && pr < Level.Rows) RunScript(Level.RowScripts[pr], "player");
        }
        RunScript(Level.TimerScripts[Frame % 10], "do");
        RunScript(Level.TimerScripts[10], "do");
    }

    public void RunScript(string script, string trigger)
    {
        if (string.IsNullOrEmpty(script)) return;
        _cond = true;
        foreach (var line in script.Split('\\'))
            if (line.Length > 0) ExecLine(line, trigger);
    }

    void ExecLine(string line, string trigger)
    {
        int c;
        if (line[0] == '_')
        {
            if (!_cond) return;
            c = 1;
        }
        else
        {
            if (!line.StartsWith(trigger + "(", StringComparison.Ordinal)) { _cond = false; return; }
            int close = line.IndexOf(')', trigger.Length + 1);
            if (close < 0) { _cond = false; return; }
            var conds = line.Substring(trigger.Length + 1, close - trigger.Length - 1);
            _cond = true;
            int n = (conds.Length + 1) / 10;
            for (int k = 0; k < n && _cond; k++)
                _cond = Cond(conds.Substring(k * 10, 9));
            c = close + 2;
            if (!_cond || c > line.Length) return;
        }
        Exec(line, c);
    }

    /// <summary>9 chars "aaaa?bbbb": = ! &lt; &gt; { } and " (|a−b| ≤ 16) ' (|a−b| &gt; 16).</summary>
    bool Cond(string s)
    {
        if (s.StartsWith("always", StringComparison.Ordinal)) return true;
        int a = Val(s[..4]), b = Val(s.Substring(5, 4));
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

    static string Field(string s, int at, int len) =>
        at >= s.Length ? "" : s.Substring(at, Math.Min(len, s.Length - at));

    void Exec(string s, int c)
    {
        string cmd = s[c..];
        int F(int k, int len = 4) => Val(Field(s, c + k, len));

        if (cmd.StartsWith("set ")) { if (cmd.Length >= 13) SetVar(Field(s, c + 4, 4), F(9, 5)); }
        else if (cmd.StartsWith("add ")) { if (cmd.Length >= 13) SetVar(Field(s, c + 4, 4), Var(Field(s, c + 4, 4)) + F(9, 5)); }
        else if (cmd.StartsWith("mul ")) { if (cmd.Length >= 13) SetVar(Field(s, c + 4, 4), Var(Field(s, c + 4, 4)) * F(9, 5)); }
        else if (cmd.StartsWith("div "))
        {
            int d = cmd.Length >= 13 ? F(9, 5) : 0;
            if (d != 0) SetVar(Field(s, c + 4, 4), Var(Field(s, c + 4, 4)) / d);
        }
        else if (cmd.StartsWith("mapsolid ")) { if (cmd.Length >= 22) SetVar(Field(s, c + 9, 4), SolidAt(F(0xe), F(0x13)) ? 1 : 0); }
        else if (cmd.StartsWith("hit ")) { if (Ref(Field(s, c + 4, 2)) is { } o && o.Id < 10) HitObj(o); }
        else if (cmd.StartsWith("hurt ")) { if (Ref(Field(s, c + 5, 2)) is { } o && o.Id < 10) KillObj(o); }
        else if (cmd.StartsWith("kill ")) { if (Ref(Field(s, c + 5, 2)) is { } o && o != Player) o.Removed = true; }
        else if (cmd.StartsWith("find "))
        {
            if (cmd.Length < 0x24) return;
            int lo = F(8), hi = F(0xd), x = F(0x12), y = F(0x17), w = F(0x1c), h = F(0x21);
            var found = Objects.Find(o => !o.Removed && o.Id >= lo && o.Id <= hi && PtIn(o.X, o.Y, x, y, w, h));
            SetSlot(Field(s, c + 5, 2), found);
        }
        else if (cmd.StartsWith("setxd ")) { if (Ref(Field(s, c + 6, 2)) is { } o) o.Extra = c + 9 <= s.Length ? s[(c + 9)..] : ""; }
        else if (cmd.StartsWith("message2 ")) { Message = Substitute(c + 9 <= s.Length ? s[(c + 9)..] : ""); MessageAlpha = 255; }
        else if (cmd.StartsWith("message ")) { Message = c + 8 <= s.Length ? s[(c + 8)..] : ""; MessageAlpha = 255; }
        else if (cmd.StartsWith("sound ")) Sound?.Invoke(cmd[6..].Trim());
        else if (cmd.StartsWith("createobject "))
        {
            if (cmd.Length < 0x1d) return;
            var o = Spawn(F(0xd), F(0x12), F(0x17), "");
            SetSlot(Field(s, c + 0x1c, 2), o);
        }
        else if (cmd.StartsWith("changetile "))
        {
            if (cmd.Length < 0x18) return;
            int x = F(0xb), y = F(0x10), t = F(0x15);
            if (x >= 0 && x < Level.Cols && y >= 0 && y < Level.Rows) Level[x, y] = (byte)t;
        }
        else if (cmd.StartsWith("explosion ")) { if (cmd.Length >= 0x17) Explode(F(10), F(0xf), F(0x14)); }
        // casteffects / casteffects2: particles only
    }

    /// <summary>message2: "^xxxx" is replaced by the decimal value of xxxx.</summary>
    string Substitute(string text)
    {
        var sb = new StringBuilder();
        for (int i = 0; i < text.Length; i++)
        {
            if (text[i] == '^' && i + 4 < text.Length + 0 && i + 5 <= text.Length)
            {
                sb.Append(Val(text.Substring(i + 1, 4)).ToString(CultureInfo.InvariantCulture));
                i += 4;
            }
            else sb.Append(text[i]);
        }
        return sb.ToString();
    }

    /// <summary>4 hex digits, or sign + 4 hex digits, or a (signed) variable name.</summary>
    int Val(string t)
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

    GameObj Ref(string r)
    {
        if (r.Length < 2 || r[0] != '$') return null;
        if (r[1] == 'P') return Player;
        int i = Uri.IsHexDigit(r[1]) ? Convert.ToInt32(r[1].ToString(), 16) : 0;
        var o = _slots[i];
        return o is { Removed: false } ? o : null;
    }

    void SetSlot(string r, GameObj o)
    {
        if (r == "no" || r.Length < 2 || r[0] != '$' || !Uri.IsHexDigit(r[1])) return;
        _slots[Convert.ToInt32(r[1].ToString(), 16)] = o;
    }

    int Var(string n)
    {
        if (n.Length < 4) return 0;
        if (n.StartsWith("var")) return Uri.IsHexDigit(n[3]) ? Vars[Convert.ToInt32(n[3].ToString(), 16)] : 0;
        if (n[0] == '?') return int.TryParse(n[1..], NumberStyles.HexNumber, null, out int m) ? Rnd(m + 1) : 0;
        if (n[0] == '$')
        {
            var o = Ref(n[..2]);
            string f = n[2..];
            if (f == "ex") return o != null ? 1 : 0;
            if (o == null) return 0;
            switch (f)
            {
                case "px": return o.X;
                case "py": return o.Y;
                case "vx": return o.VX;
                case "vy": return o.VY;
                case "id": return o.Id;
            }
            if (o.Id >= 10) return 0; // life/action/direction only for Peter-class objects
            return f switch { "lf" => o.Life, "ac" => o.Action, "dr" => o.Dir, _ => 0 };
        }
        return n switch
        {
            "keys" => Keys, "ammo" => Ammo, "bomb" => Bombs, "star" => Stars, "scor" => Score,
            "time" => MorphTime, "tspd" => TurboTime, "tjmp" => JumpTime, "tfly" => FlyTime,
            "lpos" => LavaPos, "lspd" => Level.LavaSpeed, "lmod" => Level.LavaMode,
            _ => 0,
        };
    }

    void SetVar(string n, int v)
    {
        if (n.Length < 4) return;
        if (n.StartsWith("var")) { if (Uri.IsHexDigit(n[3])) Vars[Convert.ToInt32(n[3].ToString(), 16)] = v; return; }
        if (n[0] == '$')
        {
            var o = Ref(n[..2]);
            if (o == null) return;
            switch (n[2..])
            {
                case "px": o.X = v; return;
                case "py": o.Y = v; return;
                case "vx": o.VX = v; return;
                case "vy": o.VY = v; return;
                case "id": o.Id = v; return;
            }
            if (o.Id >= 10) return;
            switch (n[2..])
            {
                case "lf": o.Life = v; break;
                case "ac": o.Action = v; break;
                case "dr": o.Dir = v; break;
            }
            return;
        }
        switch (n)
        {
            case "keys": Keys = v; break;
            case "ammo": Ammo = v; break;
            case "bomb": Bombs = v; break;
            case "star": Stars = v; break;
            case "scor": Score = v; break;
            case "time": MorphTime = v; break;
            case "tspd": TurboTime = v; break;
            case "tjmp": JumpTime = v; break;
            case "tfly": FlyTime = v; break;
            case "lpos": LavaPos = v; break;
            case "lspd": Level.LavaSpeed = v; break;
            case "lmod": Level.LavaMode = v; break;
        }
    }

    GameObj Spawn(int id, int x, int y, string extra)
    {
        var o = new GameObj { Id = id, X = x, Y = y, Extra = extra ?? "", PrevX = x, PrevY = y };
        o.Life = o.Def.Life;
        o.Gravity = o.IsEnemy || (o.Extra.Length > 0 && o.Extra[0] == '1');
        Objects.Add(o);
        return o;
    }

    void HitObj(GameObj o)
    {
        if (o == Player) { Hurt(o); return; }
        if (--o.Life <= 0) KillObj(o);
        else Sound?.Invoke("Arg");
    }

    void KillObj(GameObj o)
    {
        if (o == Player) { Kill(o, "Explosion"); return; }
        o.Removed = true;
        Sound?.Invoke("Arg");
    }

    /// <summary>FUN_0046a260: hurts Peter-class objects within size, kills within size/3, breaks blocks.</summary>
    void Explode(int x, int y, int size)
    {
        Sound?.Invoke("Explosion");
        foreach (var o in Objects.ToArray())
        {
            if (o.Removed || o.Id >= 10 || o.Action >= 0x13) continue;
            double d = Math.Sqrt((double)(x - o.X) * (x - o.X) + (double)(y - o.Y) * (y - o.Y));
            if (d > size / 3.0) { if (d <= size) HitObj(o); }
            else KillObj(o);
        }
        for (int cx = (x - size) / Tiles.Size; cx <= (x + size) / Tiles.Size; cx++)
        for (int cy = (y - size) / Tiles.Size; cy <= (y + size) / Tiles.Size; cy++)
        {
            if (cx < 0 || cx >= Level.Cols || cy < 0 || cy >= Level.Rows) continue;
            byte t = Level[cx, cy];
            if (t is 0xD0 or 0xD1) { Level[cx, cy] = 0xF0; Sound?.Invoke("BlockerBreak"); }
            else if (t == 0xD2) { Level[cx, cy] = 0xF1; Sound?.Invoke("BlockerBreak"); }
            else if (t == 0xCF) { Level[cx, cy] = 0; Sound?.Invoke(Rnd(2) == 0 ? "Break" : "Break2"); }
        }
    }
}
