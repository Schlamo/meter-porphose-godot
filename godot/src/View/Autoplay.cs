using System.Collections.Generic;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Scripted input for testing: "R20,UR5,-10,D1" = hold Right 20 ticks, Up+Right 5, nothing 10, Down 1.
/// Letters: L R U D A (action).
/// </summary>
public sealed class Autoplay
{
    readonly Queue<(InputState, int)> _steps = new();
    InputState _cur;
    int _left;

    public static Autoplay Parse(string s)
    {
        var a = new Autoplay();
        foreach (var part in s.Split(','))
        {
            int i = 0;
            var k = new InputState();
            for (; i < part.Length && !char.IsDigit(part[i]); i++)
            {
                k = part[i] switch
                {
                    'L' => k with { Left = true },
                    'R' => k with { Right = true },
                    'U' => k with { Up = true },
                    'D' => k with { Down = true },
                    'A' => k with { Action = true, Grab = true },
                    _ => k,
                };
            }
            int n = i < part.Length && int.TryParse(part[i..], out var v) ? v : 1;
            a._steps.Enqueue((k, n));
        }
        return a;
    }

    public bool Next(out InputState k)
    {
        while (_left <= 0)
        {
            if (_steps.Count == 0) { k = default; return false; }
            (_cur, _left) = _steps.Dequeue();
        }
        _left--;
        k = _cur;
        return true;
    }
}
