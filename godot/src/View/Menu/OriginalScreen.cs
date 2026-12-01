using Godot;
using MeterPorphose.Sim;

namespace MeterPorphose.View;

/// <summary>
/// Credits for the original game this port is based on: Peter Morphose 1.01.
/// </summary>
internal sealed class OriginalScreen : MenuScreen
{
    /// <summary>
    /// The original's menu state of the credits (for --menu).
    /// </summary>
    public const int State = 220;

    const string Website = "http://www.petermorphose.de/";
    static Rect2 LinkRect { get; } = new(170, 372, 300, 38);

    static (string Role, string[] Names)[] Credits { get; } =
    [
        ("SPIELIDEE, PROGRAMMIERUNG, GRAFIKEN, SOUNDS", ["Julian Raschke"]),
        ("ZUSÄTZLICHE SOUNDS UND HIMMEL", ["Sandro Mascia · Sebastian Ludwig · Sören Bevier", "Sebastian Burkhart · Florian Groß · Holger Biermann"]),
        ("MUSIK", ["Steffen Wenz"]),
    ];

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.62f);
        Neon.Center(c, Neon.Label, "BASIERT AUF", 0, Drawing.ScreenW, 26, 12, Neon.Gold);
        Neon.GlowText(c, "PETER MORPHOSE", 0, Drawing.ScreenW, 44, 44);
        Neon.Center(c, Neon.Body, "Das Originalspiel, Version 1.01. Spielprinzip, Level, Grafiken,", 0, Drawing.ScreenW, 104, 13, Neon.Text);
        Neon.Center(c, Neon.Body, "Sounds und Musik stammen von dort – dieses Spiel ist eine Neuauflage.", 0, Drawing.ScreenW, 120, 13, Neon.Text);

        var panel = new Rect2(70, 150, 500, 206);
        Neon.PanelBox(c, panel);
        float y = panel.Position.Y + 16;
        foreach (var (role, names) in Credits)
        {
            Neon.Center(c, Neon.Label, role, panel.Position.X, panel.Size.X, y, 10, Neon.Gold);
            y += 18;
            foreach (var n in names)
            {
                Neon.Center(c, Neon.Body, n, panel.Position.X, panel.Size.X, y, 15, Neon.Cream);
                y += 19;
            }
            y += 12;
        }

        Neon.Button(c, LinkRect, "PETERMORPHOSE.DE", selected: true);
        Neon.Footer(c, "ENTER WEBSEITE ÖFFNEN · ESC ZURÜCK", 430);
        Neon.LavaStripe(c);
    }

    public override void OnKey(Key key, bool echo)
    {
        if (IsConfirm(key) && !echo) OpenWebsite();
    }

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        if (button == MouseButton.Left && LinkRect.HasPoint(pos)) OpenWebsite();
        else if (button is MouseButton.Left or MouseButton.Right) Back();
    }

    static void OpenWebsite()
    {
        Audio.Play(Sfx.Woosh);
        OS.ShellOpen(Website);
    }
}
