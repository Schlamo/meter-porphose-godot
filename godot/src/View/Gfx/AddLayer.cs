using System.Collections.Generic;
using Godot;

namespace MeterPorphose.View;

/// <summary>Draws queued rectangles additively (DelphiX FillRectAdd). Add as last child so it is on top.</summary>
public partial class AddLayer : Node2D
{
    readonly List<(Rect2, Color)> _rects = new();

    public override void _Ready() => Material = new CanvasItemMaterial { BlendMode = CanvasItemMaterial.BlendModeEnum.Add };

    public void Clear() { _rects.Clear(); QueueRedraw(); }
    public void Add(Rect2 r, Color c) { _rects.Add((r, c)); QueueRedraw(); }

    public override void _Draw()
    {
        foreach (var (r, c) in _rects) DrawRect(r, c);
    }
}
