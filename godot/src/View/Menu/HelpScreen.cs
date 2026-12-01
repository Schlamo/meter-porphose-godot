using System;
using Godot;
using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View;

/// <summary>
/// The manual (the original's states 200–207) in the style of the options page: tabs on top, one card per topic
/// with the original sprites as icons. Texts after the original help, with the port's names.
/// </summary>
internal sealed class HelpScreen(int state) : MenuScreen
{
    /// <summary>
    /// The original's menu states of the help pages (for --menu).
    /// </summary>
    public const int FirstPage = 200, LastPage = 207;

    // A sprite of an icon, offset in sprite pixels from the icon's top-left. With frames it is animated:
    // the pattern's row (20 frames per row, as in the creature sheets) runs through the given columns.
    sealed record Icon(Func<SpriteSheet> Sheet, int Pattern, int Dx = 0, int Dy = 0, int[] Frames = null)
    {
        public int Current => Frames == null ? Pattern : Pattern / 20 * 20 + Frames[(int)(Time.GetTicksMsec() / 110 % (ulong)Frames.Length)];
    }

    // Walk cycle twice, optionally followed by the attack (Anim.AttackFirst..AttackLast).
    static int[] Walk { get; } = [1, 2, 3, 4, 1, 2, 3, 4];
    static int[] WalkAttack { get; } = [1, 2, 3, 4, 1, 2, 3, 4, 0, 12, 13, 14, 15, 16, 16, 0];

    sealed record Entry(string Title, string Text, Icon[] Icons);

    sealed record KeyRow(string Keys, string What);

    sealed record Page(string Tab, Entry[] Entries, Func<KeyRow[]> Keys = null);

    const float Left = 24, Width = 592, TabY = 72, TabH = 24, CardTop = 106, CardBottom = 424, IconSize = 48;

    static Icon Player(int p, int[] frames) => new(() => Sprites.Player, p, Frames: frames);
    static Icon Enemy(int p, int[] frames) => new(() => Sprites.Enemies, p, Frames: frames);
    static Icon Stuff(int p, int dx = 0, int dy = 0) => new(() => Sprites.Stuff, p, dx, dy);
    static Icon Effect(int p, int dx = 0, int dy = 0) => new(() => Sprites.Effects, p, dx, dy);
    static Icon Tile(int p) => new(() => Sprites.Tiles, p);
    static Icon Extra(int p) => new(() => Sprites.Extras, p);

    static Entry E(string title, string text, params Icon[] icons) => new(title, text, icons);

    static KeyRow[] ControlKeys() => Settings.Current.ModernControls
        ?
        [
            new("A / D  ODER  PFEIL LINKS / RECHTS", "Laufen"),
            new("LEERTASTE  ODER  W / PFEIL HOCH", "Springen"),
            new("S / PFEIL RUNTER", "Treppen benutzen, Bodenplatten aktivieren"),
            new("LINKSKLICK", "Spezialaktion der aktuellen Form"),
            new("RECHTSKLICK", "Hebel, Türen und Bodenplatten benutzen"),
            new("F", "Wieder zum normalen Meter werden"),
            new("P", "Pause an/aus"),
            new("R", "Level neu starten"),
            new("ESC", "Menü mit allen Optionen"),
        ]
        :
        [
            new("PFEIL LINKS / RECHTS", "Laufen"),
            new("PFEIL HOCH", "Springen"),
            new("PFEIL RUNTER", "Treppen benutzen, Bodenplatten aktivieren"),
            new("LEERTASTE", "Spezialaktion der aktuellen Form, Hebel umlegen"),
            new("ENTER / ENTF", "Wieder zum normalen Meter werden"),
            new("P", "Pause an/aus"),
            new("R", "Level neu starten"),
            new("ESC", "Menü mit allen Optionen"),
        ];

    static Page[] Pages { get; } =
    [
        new("STEUERUNG", [], ControlKeys),
        new("ZIEL",
        [
            E("DAS ZIEL", "Geh durch die letzte nach oben führende Treppe des Levels. Mit genug Sternen\nhast du es geschafft; oft musst du unterwegs auch Gefangene befreien."),
            E("DIE LAVA", "Sie steigt unerbittlich und toastet alles auf ihrem Weg. Dazu stehen dir\nGegner und Rätsel im Weg. Das Ziel eines Levels zeigt die Levelauswahl."),
            E("HEBEL", "Nur der normale Meter legt Hebel um. Als Spezialform verwandelst du dich\nerst mit Enter zurück."),
            E("SPRINGEN", "Im Sprung lenkst du mit Links/Rechts noch ein wenig."),
            E("GETROFFEN", "Danach bist du etwa eine Sekunde durchsichtig und unverwundbar. Nutze\ndie Zeit, um aus dem Getümmel zu entkommen!"),
        ]),
        new("FORMEN",
        [
            E("METER", "Wendig, kann Hebel umlegen (Leertaste).", Player(20, Walk)),
            E("PANZERMETER", "Stabiler und träger. Schlägt mit dem Schwert zu und zerschlägt Blockaden.", Player(54, WalkAttack)),
            E("BOGENMETER", "Schießt mit der Leertaste, verbraucht dabei Pfeile.", Player(100, WalkAttack)),
            E("SPRENGMETER", "Wirft Bomben: gegen Gegner und um Sprengstoffkisten zu zünden.", Player(180, WalkAttack)),
            E("GLUTMETER", "Keine Spezialaktion, aber beinahe unverwundbar: Berührung tötet Gegner.\nIm Wasser erlischt er.", Effect(8), Player(140, Walk)),
            E("MUNITION", "Pfeile für den Bogenmeter, Bomben für den Sprengmeter.", Stuff(47, -4, -4), Stuff(45, 2, 2)),
        ]),
        new("GEGNER",
        [
            E("SCHRECKLING", "Schwach und schnell, meistens keine große Gefahr.", Enemy(0, Walk)),
            E("WÄCHTER", "Langsam, hält aber mehr Schläge aus. Sieht er dich, stürmt er los.", Enemy(75, WalkAttack)),
            E("STÜRZER", "Schnell und explodiert bei Berührung: zieht viel Energie ab. Gefährlich!", Enemy(160, Walk)),
            E("SCHÜTZE", "Lauert an schwer erreichbaren Orten und schießt, sobald er dich sieht.", Enemy(80, WalkAttack)),
            E("GLUTGEIST", "Brennt. Am besten aus der Distanz besiegen, Kontakt meiden!", Effect(7, 0, 2), Enemy(140, Walk)),
        ]),
        new("OBJEKTE",
        [
            E("GEFANGENE", "Durch Berührung befreien. Stirbt sie, ist das Spiel sofort verloren!", Stuff(28)),
            E("SCHLÜSSEL", "Manche Türen öffnen sich nur, wenn du noch einen Schlüssel übrig hast.", Stuff(16)),
            E("STERNE", "Meistens brauchst du eine bestimmte Anzahl, um das Level zu schaffen.", Stuff(19, -4, -4), Stuff(20), Stuff(21, 4, 4)),
            E("BEEREN UND FISCHE", "Kleine Beeren geben eine Energie, große vier. Fische geben immer eine.", Stuff(17, 4, -6), Stuff(34, 0, 2)),
            E("WANDLER", "Verwandeln dich in die abgebildete Form (hier: Panzermeter).", Stuff(40)),
            E("UHREN", "Große und kleine Uhren verlängern die Verwandlung um ein paar Sekunden.", Stuff(35, 4, -6), Stuff(32, -4, 4)),
        ]),
        new("HILFEN",
        [
            E("HEBEL UND SCHALTER", "Nur der normale Meter legt sie um (Leertaste). Sie verändern die Welt:\nTeile erscheinen, Mauern verschwinden, Hilfen tauchen auf.", Stuff(13, 0, -6), Stuff(15, 0, 6)),
            E("SANDUHR UND KRISTALL", "Die Sanduhr macht die Lava dauerhaft langsamer, der Kristall friert sie\nein paar Sekunden ein.", Stuff(38, 4, -6), Stuff(39, -4, 4)),
            E("FLÜGEL", "Damit fliegst du, bis sie ganz verblasst sind.", Stuff(31)),
            E("STIEFEL", "Turbostiefel lassen dich eine Weile schneller laufen, Sprungstiefel\nhöher springen.", Stuff(30, 6, -4), Stuff(29, -6, 4)),
            E("SCHÄTZE", "Geben nur Punkte. Einsammeln, wenn du zu viel Zeit hast!", Stuff(22, -8, -6), Stuff(23, 6, -6), Stuff(26, -8, 6), Stuff(24, 4, 4)),
        ]),
        new("TEILE",
        [
            E("KATAPULT", "Aktivieren (Runter) schleudert dich in Pfeilrichtung (hier: oben links).", Tile(196)),
            E("WANDLERPLATTE", "Aktivieren verwandelt dich in die abgebildete Form (hier: Sprengmeter).", Tile(202)),
            E("SCHLÜSSELTÜR", "Öffnet sich nur, wenn du einen Schlüssel dabei hast.", Tile(206)),
            E("BLOCKADE", "Der Panzermeter zerschlägt sie, der Sprengmeter sprengt sie.", Tile(208)),
            E("SPRENGSTOFFKISTE", "Eine Bombe zündet sie. Sie explodiert und zündet weitere Kisten an:\nKettenreaktion!", Tile(211)),
            E("BRÖCKELMAUER", "Alte Steinmauer: zerbröselt, sobald etwas auf ihr läuft.", Tile(221)),
        ]),
        new("MEHR TEILE",
        [
            E("MAUERBLOCK", "Lässt sich sprengen, explodiert aber nicht selbst.", Tile(207)),
            E("SCHLEIM", "Darauf läufst du nur langsam und springst nicht hoch.", Tile(218)),
            E("TÜR", "Geh hinein und du kommst aus der nächsten Tür in Pfeilrichtung heraus.\nKann verschlossen sein.", Tile(249)),
            E("SCHLEUDER", "Läufst du vorbei, wirft sie dich in die angezeigte Richtung.", Tile(244)),
            E("STACHELN", "Unangenehm für Gegner und dich. Manchmal auch an der Decke.", Tile(239)),
        ]),
        new("NEUES",
        [
            E("KONTROLLPUNKT", "Berühre die Fahne: Stirbst du danach, geht es hier weiter.", Extra(Sprites.FlagRaised)),
            E("VIEL GLÜCK!", "Und viel Spaß beim Spielen von Meter Porphose!"),
        ]),
    ];

    int PageIndex { get; set; } = Math.Clamp(state - FirstPage, 0, Pages.Length - 1);
    int HoverTab { get; set; } = -1;

    static Rect2 TabRect(int i)
    {
        const float gap = 4;
        float w = (Width - gap * (Pages.Length - 1)) / Pages.Length;
        return new Rect2(Left + i * (w + gap), TabY, w, TabH);
    }

    public override void Draw(CanvasItem c)
    {
        Neon.MenuBackdrop(c, 0.66f);
        Neon.GlowText(c, "ANLEITUNG", 0, Drawing.ScreenW, 22, 34, shadow: 3);
        for (int i = 0; i < Pages.Length; i++) DrawTab(c, i);

        var page = Pages[PageIndex];
        if (page.Keys != null) DrawKeys(c, page.Keys());
        else DrawEntries(c, page.Entries);

        Neon.Footer(c, string.Format(Tr("SEITE {0}/{1} · PFEILE ODER MAUSRAD BLÄTTERN · ESC ZURÜCK"), PageIndex + 1, Pages.Length), 434);
        Neon.LavaStripe(c);
    }

    void DrawTab(CanvasItem c, int i)
    {
        var r = TabRect(i);
        bool cur = i == PageIndex, hover = i == HoverTab;
        Neon.Round(c, r, cur ? Neon.Glow : hover ? new Color(0.36f, 0.14f, 0.05f, 0.92f) : Neon.Panel, 5,
            cur ? Neon.Gold : Neon.PanelLineDim, cur ? 2 : 1);
        Neon.Center(c, Neon.Label, Pages[i].Tab, r.Position.X + 3, r.Size.X - 6,
            r.Position.Y + (r.Size.Y - Neon.Height(Neon.Label, 9)) / 2, 9, cur ? Neon.Ink : hover ? Neon.Cream : Neon.Text);
    }

    static void DrawEntries(CanvasItem c, Entry[] entries)
    {
        const float gap = 4;
        float h = Math.Min(64, (CardBottom - CardTop - gap * (entries.Length - 1)) / entries.Length);
        for (int i = 0; i < entries.Length; i++)
        {
            var e = entries[i];
            var r = new Rect2(Left, CardTop + i * (h + gap), Width, h);
            Neon.Round(c, r, Neon.Panel, 6, Neon.PanelLineDim);
            float tx = r.Position.X + 12;
            if (e.Icons.Length > 0)
            {
                var box = new Rect2(r.Position.X + 6, r.Position.Y + (h - IconSize) / 2, IconSize, IconSize);
                Neon.Round(c, box, new Color(0, 0, 0, 0.4f), 5);
                foreach (var icon in e.Icons)
                    c.Stretch(icon.Sheet(), icon.Current, new Rect2(box.Position + new Vector2(icon.Dx, icon.Dy) * 2, box.Size));
                tx = box.End.X + 12;
            }
            float textW = r.End.X - tx - 12;
            float lineH = 15;
            var lines = Tr(e.Text).Split('\n');
            float blockH = Neon.Height(Neon.Label, 11) + 2 + lines.Length * lineH;
            float y = r.Position.Y + (h - blockH) / 2;
            Neon.Draw(c, Neon.Label, e.Title, tx, y, 11, Neon.Gold, textW);
            y += Neon.Height(Neon.Label, 11) + 2;
            foreach (var line in lines)
            {
                Neon.Draw(c, Neon.Body, line, tx, y, 11, Neon.Text, textW);
                y += lineH;
            }
        }
    }

    static void DrawKeys(CanvasItem c, KeyRow[] rows)
    {
        var panel = new Rect2(Left, CardTop, Width, CardBottom - CardTop);
        Neon.Round(c, panel, Neon.Panel, 6, Neon.PanelLineDim);
        const float rowH = 34, keyW = 236;
        float y = panel.Position.Y + (panel.Size.Y - rows.Length * rowH) / 2;
        foreach (var row in rows)
        {
            var cap = new Rect2(panel.Position.X + 16, y + 4, keyW, rowH - 8);
            Neon.Round(c, cap, new Color(0, 0, 0, 0.45f), 5, Neon.PanelLine, 1);
            Neon.Center(c, Neon.Label, row.Keys, cap.Position.X + 4, cap.Size.X - 8,
                cap.Position.Y + (cap.Size.Y - Neon.Height(Neon.Label, 10)) / 2, 10, Neon.Cream);
            Neon.Draw(c, Neon.Body, row.What, cap.End.X + 16, y + (rowH - Neon.Height(Neon.Body, 12)) / 2, 12, Neon.Text,
                panel.End.X - cap.End.X - 32);
            y += rowH;
        }
    }

    void Turn(int d) => PageIndex = Math.Clamp(PageIndex + d, 0, Pages.Length - 1);

    public override void OnKey(Key key, bool echo)
    {
        if (IsPrev(key)) Turn(-1);
        else if (IsNext(key)) Turn(1);
        else if (key == Key.Home) Turn(-PageIndex);
        else if (key == Key.End) Turn(Pages.Length);
    }

    int TabAt(Vector2 pos)
    {
        for (int i = 0; i < Pages.Length; i++)
            if (TabRect(i).HasPoint(pos)) return i;
        return -1;
    }

    public override void OnMouseMove(Vector2 pos, bool leftHeld) => HoverTab = TabAt(pos);

    public override void OnMouseButton(MouseButton button, Vector2 pos)
    {
        switch (button)
        {
            case MouseButton.Left when TabAt(pos) is >= 0 and var tab: Turn(tab - PageIndex); break;
            case MouseButton.Left when PageIndex == Pages.Length - 1: Back(); break;
            case MouseButton.Left or MouseButton.WheelDown: Turn(1); break;
            case MouseButton.WheelUp: Turn(-1); break;
            case MouseButton.Right: Back(); break;
        }
    }
}
