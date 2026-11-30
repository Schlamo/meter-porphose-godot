using System.Collections.Generic;
using Godot;

namespace MeterPorphose.View;

/// <summary>
/// Draws queued rectangles additively (DelphiX FillRectAdd). Add as last child so it is on top.
/// </summary>
internal sealed partial class AddLayer : Node2D
{
    List<(Rect2, Color)> Rects { get; } = [];

    public override void _Ready() => Material = new CanvasItemMaterial { BlendMode = CanvasItemMaterial.BlendModeEnum.Add };

    public void Clear() { Rects.Clear(); QueueRedraw(); }
    public void Add(Rect2 r, Color c) { Rects.Add((r, c)); QueueRedraw(); }

    public override void _Draw()
    {
        foreach (var (r, c) in Rects) DrawRect(r, c);
    }
}
