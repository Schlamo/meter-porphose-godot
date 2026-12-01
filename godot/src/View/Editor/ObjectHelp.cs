using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Short German descriptions of what each object does in the game (editor tooltips and inspector).
/// </summary>
internal static class ObjectHelp
{
    /// <summary>
    /// What the object with type <paramref name="id"/> does, or an empty string if nothing is known.
    /// </summary>
    public static string Describe(int id) => Tr(id switch
    {
        ObjectId.Peter => "Spielerstart in normaler Form. Nur so legt Meter Hebel um.",
        ObjectId.ArmourPeter => "Spielerstart als Panzermeter: schlägt Gegner direkt vor sich nieder.",
        ObjectId.BowPeter => "Spielerstart als Bogenmeter: schießt Pfeile (verbraucht Pfeile).",
        ObjectId.GlowPeter => "Spielerstart als Glutmeter: brennt, verletzt jeden berührten Gegner. Erlischt im Wasser.",
        ObjectId.BlastPeter => "Spielerstart als Sprengmeter: wirft Bomben (verbraucht Bomben).",

        0x05 => "Läuft hin und her und wendet an Wänden und Kanten. Verletzt bei Berührung.",
        0x06 => "Läuft mit Pausen. Sieht er Meter vor sich, stürmt er mit doppeltem Tempo los.",
        ObjectId.Archer => "Läuft mit kurzen Pausen und schießt, sobald Meter in seiner Zeile frei vor ihm steht.",
        0x08 => "Brennt und verletzt bei Berührung. Im Wasser erlischt er und wird zum Schreckling.",
        0x09 => "Läuft hin und her. Bei Berührung schwerer Schaden, dabei zerbricht er selbst.",

        >= ObjectId.FirstFire and <= ObjectId.LastFire =>
            "Verletzt alles, was darin steht (außer den Glutgeist). Steigende Lava löscht es.",
        ObjectId.GuideArrow => "Wegweiser. Verschwindet, sobald Meter unter ihm hindurchläuft.",
        ObjectId.SwimFishLeft => "Schwimmt im Wasser nach links und wendet an Wänden. An Land zappelt er.",
        ObjectId.SwimFishRight => "Schwimmt im Wasser nach rechts und wendet an Wänden. An Land zappelt er.",
        ObjectId.Gravestone => "Deko, ohne Wirkung.",
        ObjectId.BurningBomb => "Explodiert nach gut einer Sekunde oder sobald sie einen Gegner berührt.",
        >= ObjectId.StoneFirst and <= ObjectId.StoneLast => "Fällt herunter und bleibt liegen. Lava verbrennt ihn.",

        ObjectId.LeverPressed => "Bereits umgelegter Hebel. Tut nichts mehr.",
        ObjectId.Lever => "Hebel zum einmaligen Umlegen: tauscht Kartenteile oder startet ein Skript (im Panel einstellen).",
        ObjectId.LeverLeft or ObjectId.LeverRight =>
            "Hebel zum Hin- und Herlegen: tauscht bei jedem Umlegen Kartenteile oder startet ein Skript (im Panel einstellen).",

        ObjectId.Key => "Öffnet ein Schlüsselloch. +2 Punkte.",
        ObjectId.Berry => "+1 Leben, +1 Punkt.",
        ObjectId.BigBerry => "+4 Leben, +4 Punkte.",
        >= ObjectId.StarFirst and <= ObjectId.StarLast => "Wird gezählt: so viele, wie das Sterne-Ziel verlangt, braucht man an der Leveldecke. +2 Punkte.",
        >= ObjectId.TreasureFirst and <= ObjectId.TreasureLast => string.Format(Tr("Schatz: +{0} Punkte."), ObjectCatalog.Get(id).Life),
        ObjectId.Prisoner => "Befreit einen Gefangenen. +100 Punkte.",
        ObjectId.TurboBoots => "Meter läuft etwa 15 Sekunden lang schneller.",
        ObjectId.JumpBoots => "Meter springt etwa 15 Sekunden lang höher.",
        ObjectId.Wings => "Meter kann etwa 4 Sekunden lang fliegen.",
        ObjectId.BigClock => "Verwandlung hält 5 Sekunden länger. +10 Punkte. In normaler Form nicht einsammelbar.",
        ObjectId.Clock => "Verwandlung hält 1,5 Sekunden länger. +5 Punkte. In normaler Form nicht einsammelbar.",
        ObjectId.Fish1 or ObjectId.Fish2 => "Essbar: +1 Leben, +2 Punkte.",
        ObjectId.SeaMine => "Explodiert bei Berührung.",
        ObjectId.FortuneCookie => "Zeigt einen Spruch (eigener Text im Panel). +10 Punkte.",
        ObjectId.Hourglass => "Macht die Lava eine Stufe langsamer. Bei der langsamsten Stufe bleibt sie liegen.",
        ObjectId.FrostCrystal => "Hält die Lava einige Sekunden an.",
        >= ObjectId.MorpherFirst and <= ObjectId.MorpherLast =>
            string.Format(Tr("Verwandelt Meter in den {0}. Hat er die Form schon, bleibt es liegen."), Tr(ObjectCatalog.Get(id - ObjectId.MorpherFirst + 1).Name)),
        ObjectId.Arrow => "+1 Pfeil für den Bogenmeter.",
        ObjectId.Arrows => "+3 Pfeile für den Bogenmeter.",
        ObjectId.Bomb => "+1 Bombe für den Sprengmeter.",
        ObjectId.Bombs => "+3 Bomben für den Sprengmeter.",
        ObjectId.Checkpoint => "Kontrollpunkt: Berührt Meter die Fahne, merkt sich das Spiel den Stand. Stirbt er danach, geht es an dieser Stelle weiter.",
        _ => "",
    });

    /// <summary>
    /// Tooltip text: name, id and description.
    /// </summary>
    public static string Tooltip(int id) => Describe(id) is { Length: > 0 } d ? $"{EditorView.ObjectName(id)}\n{d}" : EditorView.ObjectName(id);
}
