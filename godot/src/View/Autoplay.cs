using System.Collections.Generic;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Scripted input for testing: "R20,UR5,-10,D1" = hold Right 20 ticks, Up+Right 5, nothing 10, Down 1.
/// Letters: L R U D A (action).
/// </summary>
internal sealed class Autoplay
{
    Queue<(InputState, int)> Steps { get; } = [];
    InputState Cur { get; set; }
    int FramesLeft { get; set; }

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
            a.Steps.Enqueue((k, n));
        }
        return a;
    }

    public bool Next(out InputState k)
    {
        while (FramesLeft <= 0)
        {
            if (Steps.Count == 0) { k = default; return false; }
            (Cur, FramesLeft) = Steps.Dequeue();
        }
        FramesLeft--;
        k = Cur;
        return true;
    }
}
