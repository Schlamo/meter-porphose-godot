using MeterPorphose.Sim;
using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Names for the 256 tiles of the original tile sheet, after their look (and, for special tiles, their function).
/// 00–6F are background, 70–DF solid, E0–FF special tiles (see <see cref="Tile"/>).
/// </summary>
internal static class TileNames
{
    // German names; tiles of a series share one name and are told apart by their number (0 = none).
    static (string Name, int Number)[] Names { get; } = Build();

    public static string Get(byte id) => id is >= Tile.MorphPlateFirst and <= Tile.MorphPlateLast
        ? Tr("Verwandlungsplatte: ") + Tr(ObjectCatalog.Get(id - Tile.MorphPlateFirst + 1).Name)
        : Names[id] is (var name, > 0 and var number) ? $"{Tr(name)} {number}" : Tr(Names[id].Name);

    static (string Name, int Number)[] Build()
    {
        var n = new (string Name, int Number)[256];
        void Set(int id, string name) => n[id] = (name, 0);
        void Series(int from, int to, string name)
        {
            for (int i = from; i <= to; i++) n[i] = (name, i - from + 1);
        }

        // 00–0F: dark castle wall (background)
        Set(0x00, "Leer (Himmel)");
        Set(0x01, "Dunkle Mauer mit Zinnen");
        Set(0x02, "Dunkle Mauer");
        Set(0x03, "Dunkle Mauer mit Gras");
        Set(0x04, "Dunkle Mauer, oben ausgebrochen");
        Set(0x05, "Dunkle Mauer mit Loch");
        Set(0x06, "Dunkle Mauer, Geröll unten");
        Set(0x07, "Dunkle Mauer, Geröll oben");
        Set(0x08, "Dunkle Mauer mit Fackel");
        Set(0x09, "Dunkle Mauer mit erloschener Fackel");
        Set(0x0A, "Dunkle Mauer mit Gitterfenster");
        Set(0x0B, "Dunkle Mauer mit Wappenschild");
        Set(0x0C, "Dunkle Mauer mit Schwert");
        Set(0x0D, "Dunkle Mauer mit Porträt");
        Set(0x0E, "Dunkle Mauer mit Porträt 2");
        Set(0x0F, "Dunkle Mauer mit Torbogen");

        // 10–1F: earth and wall transitions (background)
        Set(0x10, "Erde");
        Set(0x11, "Erde 2");
        Set(0x12, "Erde mit Loch");
        Set(0x13, "Erde, Mauerecke unten rechts");
        Set(0x14, "Mauer mit Zinnen vor Erde");
        Set(0x15, "Erde, Mauerecke unten links");
        Set(0x16, "Erde, Mauerpfeiler rechts");
        Set(0x17, "Erde, Mauerpfeiler links");
        Set(0x18, "Erde, Mauerecke oben rechts");
        Set(0x19, "Mauer, Erde oben und unten");
        Set(0x1A, "Erde, Mauerecke oben links");
        Set(0x1B, "Mauer, Erdecke oben links");
        Set(0x1C, "Mauer, Erdecke oben rechts");
        Set(0x1D, "Mauer, Erdecke unten links");
        Set(0x1E, "Mauer, Erdecke unten rechts");
        Set(0x1F, "Mauer, Erdkante oben");

        // 20–2F: rounded earth edges (background)
        Set(0x20, "Erde, abgerundet oben links");
        Set(0x21, "Erde, abgerundet oben rechts");
        Set(0x22, "Erde, abgerundet unten links");
        Set(0x23, "Erde, abgerundet unten rechts");
        Set(0x24, "Erde, Innenecke unten rechts");
        Set(0x25, "Erde, Innenecke unten links");
        Set(0x26, "Erde, Bogen oben links");
        Set(0x27, "Erde, Bogen oben rechts");
        Set(0x28, "Erde mit Höhle unten");
        Set(0x29, "Erde mit Höhle oben");
        Set(0x2A, "Erde mit Höhle links");
        Set(0x2B, "Erde mit Höhle rechts");
        Set(0x2C, "Erdhügel");
        Set(0x2D, "Erdzapfen");
        Set(0x2E, "Erdbrocken links");
        Set(0x2F, "Erdbrocken rechts");

        // 30–3F: earth details (background)
        Set(0x30, "Erde mit Steinchen");
        Set(0x31, "Erde mit Steinchen 2");
        Set(0x32, "Erde mit Stein");
        Set(0x33, "Erde mit Stein 2");
        Set(0x34, "Erde, Kante unten");
        Set(0x35, "Erde, dunkle Kante unten");
        Set(0x36, "Erde 3");
        Set(0x37, "Erde, Kante oben");
        Series(0x38, 0x3B, "Erde, Variante");
        Set(0x3C, "Steinstatue, Kopf");
        Set(0x3D, "Steinstatue, Körper");
        Set(0x3E, "Erde, Variante 5");
        Set(0x3F, "Erde, Variante 6");

        // 40–4F: dark earth and planks (background)
        Series(0x40, 0x47, "Dunkle Erde");
        Series(0x48, 0x4C, "Holzbretter senkrecht");
        Series(0x4D, 0x4F, "Holzbretter waagrecht");

        // 50–6F: hedges, bushes, trees, fences (background)
        Set(0x50, "Hecke");
        Set(0x51, "Hecke mit Lücken");
        Set(0x52, "Hecke mit Lücken 2");
        Set(0x53, "Hecke, Kante oben");
        Set(0x54, "Hecke, Kante unten");
        Set(0x55, "Hecke, abgerundet links");
        Set(0x56, "Hecke, abgerundet rechts");
        Set(0x57, "Hecke, Kante links");
        Set(0x58, "Hecke, Kante rechts");
        Set(0x59, "Busch");
        Set(0x5A, "Busch, linke Hälfte");
        Set(0x5B, "Kleiner Busch");
        Set(0x5C, "Großer Busch");
        Set(0x5D, "Holzzaun");
        Set(0x5E, "Zweig rechts");
        Set(0x5F, "Zweig links");
        Set(0x60, "Hecke, Ecke oben links");
        Set(0x61, "Hecke, Ecke oben rechts");
        Set(0x62, "Hecke, Ecke unten links");
        Set(0x63, "Hecke, Ecke unten rechts");
        Set(0x64, "Hecke, gewellter Rand links");
        Set(0x65, "Hecke, gewellter Rand rechts");
        Set(0x66, "Hecke, gewellter Rand oben");
        Set(0x67, "Hecke, gewellter Rand unten");
        Set(0x68, "Baumkrone, Ast unten rechts");
        Set(0x69, "Baumkrone, Ast unten links");
        Set(0x6A, "Baumkrone, Ast oben rechts");
        Set(0x6B, "Baumkrone, Ast oben links");
        Set(0x6C, "Baumkrone, Äste rechts");
        Set(0x6D, "Baumkrone, Äste links");
        Set(0x6E, "Holzpalisade");
        Set(0x6F, "Holzpalisade, Spitzen oben");

        // 70–8F: grey stone walls (solid)
        Set(0x70, "Steinmauer mit Zinnen, Erde oben (Levelrand)");
        for (int i = 0x71; i <= 0x73; i++) n[i] = ("Steinmauer mit Zinnen, Erde oben", i - 0x70 + 1);
        Series(0x74, 0x77, "Steinmauer mit Zinnen, Erde unten");
        Series(0x78, 0x7B, "Steinmauer, Holzboden oben, Zinnen vor Erde unten");
        Series(0x7C, 0x7F, "Steinmauer, Holzboden oben, Quader unten");
        Series(0x80, 0x83, "Steinmauer mit Quadern");
        Series(0x84, 0x87, "Steinmauer, Holzboden oben");
        Series(0x88, 0x8B, "Steinmauer");
        Set(0x8C, "Steinmauer mit roter Tür");
        Set(0x8D, "Steinmauer mit Gitterfenster");
        Set(0x8E, "Eisengitter");
        Set(0x8F, "Erdblock mit Gras, frei");

        // 90–BF: solid earth, crates, dark earth (solid)
        Series(0x90, 0x93, "Erde mit Gras");
        Set(0x94, "Erde mit Gras, Kante rechts");
        Set(0x95, "Feste Erde");
        Set(0x96, "Feste Erde 2");
        Set(0x97, "Feste Erde, Ecke unten links");
        Set(0x98, "Feste Erde, Kante unten");
        Set(0x99, "Feste Erde, Ecke unten rechts");
        Set(0x9A, "Feste Erde, Kante unten links");
        Set(0x9B, "Feste Erde mit Stein");
        Set(0x9C, "Feste Erde mit Steinchen");
        Series(0x9D, 0x9F, "Holzkiste");
        Series(0xA0, 0xAB, "Feste dunkle Erde");
        Series(0xAC, 0xAF, "Dunkle Erde mit Wurzeln");
        Set(0xB0, "Dunkle Erde, Ecke oben links");
        Set(0xB1, "Dunkle Erde, Ecke oben rechts");
        Set(0xB2, "Dunkle Erde, Kante links");
        Set(0xB3, "Dunkle Erde, Kante oben");
        Set(0xB4, "Dunkle Erde, Kante oben 2");
        Set(0xB5, "Dunkle Erde, Kante rechts");
        Set(0xB6, "Dunkle Erde, Ecke unten links");
        Set(0xB7, "Dunkle Erde, Kante oben 3");
        Set(0xB8, "Dunkle Erde, Ecke oben links 2");
        Set(0xB9, "Dunkle Erde, Kante oben 4");
        Set(0xBA, "Dunkle Erde, Kante oben 5");
        Set(0xBB, "Dunkle Erde, bewachsen");
        Set(0xBC, "Dunkle Erde, Rand links");
        Set(0xBD, "Dunkle Erde, Rand rechts");
        Set(0xBE, "Dunkle Erde, links bewachsen");
        Set(0xBF, "Dunkle Erde, rechts bewachsen");

        // C0–DF: plates, keyholes, blockers, conveyors, sticky and crumbling walls (solid)
        Set(0xC0, "Sprungplatte hoch (Mauer)");
        Set(0xC1, "Sprungplatte links hoch (Mauer)");
        Set(0xC2, "Sprungplatte rechts hoch (Mauer)");
        Set(0xC3, "Sprungplatte hoch (Gras)");
        Set(0xC4, "Sprungplatte links hoch (Gras)");
        Set(0xC5, "Sprungplatte rechts hoch (Gras)");
        Set(0xC6, "Sprungplatte hoch (Stein)");
        // the morph plates are named by Get
        Set(0xCB, "Benutzte Platte");
        Set(0xCC, "Schlüsselloch im Holzrahmen");
        Set(0xCD, "Schlüsselloch im Gitter");
        Set(0xCE, "Holztür mit Schlüsselloch");
        Set(0xCF, "Bröckelnder Fels");
        Set(0xD0, "Spinnennetz (Sperre)");
        Set(0xD1, "Spinnennetz 2 (Sperre)");
        Set(0xD2, "Braunes Spinnennetz (Sperre)");
        Set(0xD3, "Kiste mit Bombe (explosiv)");
        Set(0xD4, "Kiste mit Bombe 2 (explosiv)");
        Set(0xD5, "Sprungplatte links hoch (Stein)");
        Set(0xD6, "Sprungplatte rechts hoch (Stein)");
        Set(0xD7, "Förderband links (Schild „Nicht benutzen!“, linke Hälfte)");
        Set(0xD8, "Förderband rechts (Schild „Nicht benutzen!“, rechte Hälfte)");
        Series(0xD9, 0xDB, "Klebrige Mauer mit Moos");
        Series(0xDC, 0xDF, "Bröckelnde Mauer");

        // E0–FF: special tiles
        Set(0xE0, "Katapult hoch");
        Set(0xE1, "Katapult links hoch");
        Set(0xE2, "Katapult rechts hoch");
        Set(0xE3, "Katapult links");
        Set(0xE4, "Katapult rechts");
        Set(0xE5, "Katapult runter");
        Set(0xE6, "Wasser");
        Set(0xE7, "Dunkles Geröll");
        Set(0xE8, "Wasser, Grund links");
        Set(0xE9, "Wasser, Grund");
        Set(0xEA, "Wasser, Grund 2");
        Set(0xEB, "Wasser, Oberfläche");
        Set(0xEC, "Offenes Schlüsselloch im Holzrahmen");
        Set(0xED, "Hochgezogenes Gitter");
        Set(0xEE, "Offene Holztür");
        Set(0xEF, "Bodenstacheln");
        Set(0xF0, "Zerrissenes Spinnennetz");
        Set(0xF1, "Zerrissenes braunes Spinnennetz");
        Set(0xF2, "Ausgebrannt");
        Set(0xF3, "Federplatte");
        Set(0xF4, "Sprungplatte hoch (Erde)");
        Set(0xF5, "Sprungplatte hoch (Hecke)");
        Set(0xF6, "Deckenstacheln");
        Set(0xF7, "Dunkles Geröll 2");
        Set(0xF8, "Verschlossene Tür nach oben (Gitter)");
        Set(0xF9, "Tür nach oben");
        Set(0xFA, "Tür nach oben (Holzbogen)");
        Set(0xFB, "Verschlossene Tür nach unten (Gitter)");
        Set(0xFC, "Tür nach unten");
        Set(0xFD, "Tür nach unten (Holzbogen)");
        Set(0xFE, "Zieltür");
        Set(0xFF, "Zieltür (Holzrahmen)");

        return n;
    }
}
