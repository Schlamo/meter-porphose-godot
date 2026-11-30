namespace MeterPorphose.View.Editor;

/// <summary>
/// Help texts of the editor (controls as in the original's Editing.txt, PMScript in short).
/// </summary>
internal static class EditorHelp
{
    public const string Controls = """
        WERKZEUGE (Leiste links neben der Karte, Taste in Klammern)
          Pinsel (B): Teil setzen, ziehen malt · Rechteck (R): Rechteck aufziehen, gefüllt oder nur
            Rahmen (Seitenleiste; Umschalt beim Ziehen wechselt)
          Füllen (F): zusammenhängende gleiche Teile ersetzen · Radierer (E): Teile entfernen
          Auswahl (V): Objekte anklicken und ziehen, auf leerer Fläche einen Bereich aufziehen;
            im Bereich ziehen verschiebt alles darin als Ganzes (Umschalt: nur die Objekte)
          Q: alles abwählen und zur Auswahl wechseln (Klicks ändern dann nichts mehr)
          Objekte (O): gewähltes Objekt setzen, Umschalt+Klick setzt es auf den Boden
            (eine Meter-Form setzt den Spielerstart)
          „Objekte einrasten“ (Häkchen in der Statusleiste, Taste S): Objekte rücken in die Mitte ihres
            Teils – waagrecht, senkrecht oder beides; Strg oder Alt beim Ziehen hält sie frei. Rechtsklick » „Im Teil zentrieren“.

        AUFNEHMEN: Strg + Linksklick (auch Mittelklick oder Alt + Klick)
          Nimmt auf, was unter der Maus ist: das Teil, oder mit Objekte/Auswahl das Objekt
          (es wird zum Objekt, das du setzt). Mittlere Taste gedrückt ziehen: Karte schieben.

        RECHTSKLICK
          Auf ein Objekt: Menü mit Eigenschaften, Boden, Duplizieren, Kopieren, Löschen, Verhalten,
            bei Hebeln Ziele und Skript, beim Spielerstart Form und Blickrichtung
          Auf ein Teil: aufnehmen, füllen, Zeilenskript, einfügen, Leveldecke/Lava/Spieler hierher
          In der Leiste: Teil auswählen, geändertes Teil wiederherstellen

        BEREICHE UND ZWISCHENABLAGE
          Strg+C kopieren, Strg+X ausschneiden, Strg+V einfügen (Klick setzt, Umschalt+Klick mehrmals),
          Strg+D dupliziert, Entf leert den Bereich bzw. löscht das Objekt, Esc hebt die Auswahl auf.
          Pfeiltasten verschieben das gewählte Objekt (Umschalt: 8 Pixel).

        KARTE
          Mausrad, Bild auf/ab: scrollen (Umschalt + Rad schneller) · mittlere Taste ziehen: schieben
          Strg + Mausrad oder + / -: zoomen · Minikarte rechts: springen
          Gelbe Linie (Leveldecke) und rote Linie (Lava-Start) lassen sich mit der Maus ziehen.
          Zeilenskript: Rechtsklick » „Zeilenskript“ · Strg + Rechts: Position hexadezimal anzeigen

        LEISTE UNTEN
          Kartenteile oder Objekte (Tab wechselt), Suche nach Name, #Nummer oder Eigenschaft
          („Tür“, „Wasser“, „eigen“), Größe der Vorschaubilder mit dem Regler. Die Trennlinie über
          der Leiste und die links neben der Seitenleiste lassen sich ziehen (Doppelklick: Standard).

        TASTEN
          Strg+N/O/S neu, laden, speichern · Strg+Umschalt+S speichern als · Strg+Z/Y rückgängig,
          wiederholen · Strg+I Levelinfo, Strg+A Autor · Strg+G Raster, Strg+B Kontrollboxen
          Strg+0 … 9 Timer 0–9, Strg+Umschalt+X Timer X · F9 spielen, Umschalt+F9 ab Mausposition
          Strg+Q zurück zum Hauptmenü. Ungespeicherte Arbeit wird alle 20 Sekunden gesichert.

        HEBEL
          Hebel wählen, dann „+ Ziel“: in die Karte klicken, danach unten das Teil wählen,
          das der Hebel dorthin setzt. Beim nächsten Umlegen kommt das alte Teil zurück.
          Ein Hebel hat bis zu 15 Ziele oder stattdessen ein Skript.

        TÜREN führen immer zur nächsten Tür in derselben Spalte.

        LEVEL
          Die Leveldecke (gelbe Linie) ist das Ziel: wer sie mit genug Sternen und allen
          Gefangenen erreicht, gewinnt. Die Lava startet an der Lavaposition (rote Linie).
        """;

    public const string Script = """
        Skripte stecken in Hebeln, in Kartenzeilen (Rechtsklick » Zeilenskript) und in den elf Timern.
        Eine Anweisung: ziel(bedingung):befehl parameter. Mehrere Anweisungen trennt \ ,
        im Editor steht jede in einer eigenen Zeile. Ein _ am Anfang hängt einen Befehl an
        die vorige Anweisung an (er läuft nur, wenn deren Bedingung zutraf).

        ZIEL: do in Hebeln und Timern; player oder lava in Zeilen (läuft, wenn der Spieler
        bzw. die Lava die Zeile erreicht).

        BEDINGUNG: always oder AAAAoBBBB, mehrere mit & verbunden. Operatoren:
          = gleich  ! ungleich  < kleiner  > größer  { kleiner gleich  } größer gleich
          " Abstand höchstens 16   ' Abstand größer als 16

        WERTE (alles hexadezimal, vierstellig):
          0000–FFFF Zahl · ?XXX Zufall bis XXX · var0–varF Skriptvariablen
          keys ammo bomb star scor · lpos lspd lmod (Lava) · time tspd tjmp tfly (Zeiten)
          $Opx $Opy $Ovx $Ovy $Oid $Oac $Olf $Odr $Oex für Objekt O:
          $0–$F Objektvariablen, $P der Spieler

        BEFEHLE
          message Text · message2 Text mit ^var0 (Wert wird eingesetzt) · sound Name
          set / add / mul / div  VARIABLE ±WERT
          changetile SPALTE ZEILE TEIL · explosion X Y RADIUS · mapsolid VAR X Y
          createobject ID X Y $O (oder no) · kill $O · hit $O · hurt $O · setxd $O Text
          find $O MINID MAXID X Y BREITE HÖHE
          casteffects RAUCH FLAMMEN FUNKEN X Y
          casteffects2 RAUCH FLAMMEN FUNKEN X Y BREITE HÖHE ±VX ±VY ZUFALL

        SOUNDS: Jump Arg Arg2 Death Help Help2 Jeepee StarCollect HealthCollect PointCollect
          AmmoCollect FreezeCollect KeyCollect Morph Eat Slime Slime2 Slime3 Door Door2 Stairs
          StairsRnd Break Break2 Water Water2 Lava Shshsh Explosion Turbo Lever SwordWoosh
          BlockerBreak Bow ArrowHit

        BEISPIEL (Hebel): do(always):message Hallo!
                          _add $Pvy -0010
        """;
}
