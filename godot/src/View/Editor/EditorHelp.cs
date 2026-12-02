using static MeterPorphose.Localization;

namespace MeterPorphose.View.Editor;

/// <summary>
/// Help texts of the editor (controls as in the original's Editing.txt, PMScript in short).
/// </summary>
internal static class EditorHelp
{
    /// <summary>
    /// The controls page in the current language.
    /// </summary>
    public static string Controls => Localization.IsEnglish ? ControlsEn : ControlsDe;

    /// <summary>
    /// The PMScript reference in the current language.
    /// </summary>
    public static string Script => Localization.IsEnglish ? ScriptEn : ScriptDe;

    const string ControlsDe = """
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
          Teil groß anzeigen: Rechtsklick (Karte oder Palette)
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

    const string ScriptDe = """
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
          clok verbleibende Sekunden des Timers (−1: keiner läuft)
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
          shake DAUER (Bildwackeln in Ticks) · timer SEKUNDEN (Countdown im Bild, 0000 stoppt)
          Läuft der Timer ab, laufen in den Timer-Skripten die Zeilen timeout(always):befehl

        SOUNDS: Jump Arg Arg2 Death Help Help2 Jeepee StarCollect HealthCollect PointCollect
          AmmoCollect FreezeCollect KeyCollect Morph Eat Slime Slime2 Slime3 Door Door2 Stairs
          StairsRnd Break Break2 Water Water2 Lava Shshsh Explosion Turbo Lever SwordWoosh
          BlockerBreak Bow ArrowHit

        BEISPIEL (Hebel): do(always):message Hallo!
                          _add $Pvy -0010
        """;

    const string ControlsEn = """
        TOOLS (bar left of the map, key in brackets)
          Brush (B): place a tile, drag to paint · Rectangle (R): drag out a rectangle, filled or
            outline only (side panel; Shift while dragging switches)
          Fill (F): replace connected tiles of the same kind · Eraser (E): remove tiles
          Select (V): click and drag objects, drag out an area on empty ground;
            dragging inside the area moves everything in it as a whole (Shift: only the objects)
          Q: deselect everything and switch to Select (clicks then change nothing)
          Objects (O): place the chosen object, Shift+click puts it on the ground
            (a Meter form sets the player start)
          “Snap objects” (checkbox in the status bar, key S): objects move to the middle of their
            tile – horizontally, vertically or both; Ctrl or Alt while dragging keeps them free. Right click » “Center in tile”.

        PICK UP: Ctrl + left click (also middle click or Alt + click)
          Picks up what is under the mouse: the tile, or with Objects/Select the object
          (it becomes the object you place). Drag with the middle button held: move the map.

        RIGHT CLICK
          On an object: menu with properties, ground, duplicate, copy, delete, behaviour,
            targets and script for levers, form and facing for the player start
          On a tile: pick up, fill, row script, paste, level ceiling/lava/player here
          In the dock: select a tile, restore a changed tile

        AREAS AND CLIPBOARD
          Ctrl+C copy, Ctrl+X cut, Ctrl+V paste (click places, Shift+click several times),
          Ctrl+D duplicates, Del clears the area or deletes the object, Esc clears the selection.
          Arrow keys move the selected object (Shift: 8 pixels).

        MAP
          Mouse wheel, Page up/down: scroll (Shift + wheel faster) · drag with the middle button: move
          Ctrl + mouse wheel or + / -: zoom · mini map on the right: jump
          The yellow line (level ceiling) and the red line (lava start) can be dragged with the mouse.
          Show a tile in large: right click (map or palette)
          Row script: right click » “Row script” · Ctrl + right: show the position in hex

        DOCK AT THE BOTTOM
          Map tiles or objects (Tab switches), search by name, #number or property
          (“door”, “water”, “own”), size of the previews with the slider. The divider above
          the dock and the one left of the side panel can be dragged (double click: default).

        KEYS
          Ctrl+N/O/S new, load, save · Ctrl+Shift+S save as · Ctrl+Z/Y undo,
          redo · Ctrl+I level info, Ctrl+A author · Ctrl+G grid, Ctrl+B hitboxes
          Ctrl+0 … 9 timers 0–9, Ctrl+Shift+X timer X · F9 play, Shift+F9 from the mouse position
          Ctrl+Q back to the main menu. Unsaved work is backed up every 20 seconds.

        LEVERS
          Select a lever, then “+ Target”: click on the map, then choose the tile below
          that the lever puts there. The next pull brings the old tile back.
          A lever has up to 15 targets, or a script instead.

        DOORS always lead to the next door in the same column.

        LEVEL
          The level ceiling (yellow line) is the goal: whoever reaches it with enough stars and all
          prisoners wins. The lava starts at the lava position (red line).
        """;

    const string ScriptEn = """
        Scripts live in levers, in map rows (right click » row script) and in the eleven timers.
        One statement: target(condition):command parameters. Several statements are separated by \ ,
        in the editor each one is on its own line. A _ at the start attaches a command to
        the previous statement (it only runs if that condition was true).

        TARGET: do in levers and timers; player or lava in rows (runs when the player
        or the lava reaches the row).

        CONDITION: always or AAAAoBBBB, several joined with &. Operators:
          = equal  ! not equal  < less  > greater  { less or equal  } greater or equal
          " distance at most 16   ' distance greater than 16

        VALUES (all hexadecimal, four digits):
          0000–FFFF number · ?XXX random up to XXX · var0–varF script variables
          keys ammo bomb star scor · lpos lspd lmod (lava) · time tspd tjmp tfly (times)
          clok seconds left on the timer (−1: none running)
          $Opx $Opy $Ovx $Ovy $Oid $Oac $Olf $Odr $Oex for object O:
          $0–$F object variables, $P the player

        COMMANDS
          message text · message2 text with ^var0 (the value is inserted) · sound name
          set / add / mul / div  VARIABLE ±VALUE
          changetile COLUMN ROW TILE · explosion X Y RADIUS · mapsolid VAR X Y
          createobject ID X Y $O (or no) · kill $O · hit $O · hurt $O · setxd $O text
          find $O MINID MAXID X Y WIDTH HEIGHT
          casteffects SMOKE FLAMES SPARKS X Y
          casteffects2 SMOKE FLAMES SPARKS X Y WIDTH HEIGHT ±VX ±VY RANDOM
          shake DURATION (screen shake in ticks) · timer SECONDS (on-screen countdown, 0000 stops it)
          When the timer runs out, the timer scripts run their lines timeout(always):command

        SOUNDS: Jump Arg Arg2 Death Help Help2 Jeepee StarCollect HealthCollect PointCollect
          AmmoCollect FreezeCollect KeyCollect Morph Eat Slime Slime2 Slime3 Door Door2 Stairs
          StairsRnd Break Break2 Water Water2 Lava Shshsh Explosion Turbo Lever SwordWoosh
          BlockerBreak Bow ArrowHit

        EXAMPLE (lever): do(always):message Hello!
                         _add $Pvy -0010
        """;
}
