namespace MeterPorphose.View.Editor;

/// <summary>Help texts of the editor (controls as in the original's Editing.txt, PMScript in short).</summary>
public static class EditorHelp
{
    public const string Controls = """
        KARTENTEILE (Tab wechselt den Modus)
          Linke Maustaste: Teil setzen, gedrückt halten malt
          Rechte Maustaste (Karte): Teil an der Mausposition aufnehmen
          Rechte Maustaste (Leiste): Teil pixelweise bearbeiten

        OBJEKTE
          Linke Maustaste: Objekt setzen (eine Meter-Form setzt den Spielerstart)
          Umschalt + Links: Objekt auf den Boden setzen
          Rechte Maustaste: Objekt auswählen, gedrückt halten verschiebt es
          Umschalt + Rechts oder Entf: Objekt löschen

        BEIDE MODI
          Strg + Links: Skriptereignis der Zeile bearbeiten
          Strg + Rechts: Mausposition hexadezimal anzeigen
          Mausrad, Pfeile, Bild auf/ab: scrollen (Umschalt + Rad schneller)
          Mittlere Maustaste ziehen: scrollen · Minikarte rechts: springen
          Strg+Z / Strg+Y: rückgängig / wiederholen
          F9: spielen · Umschalt+F9: ab der Mausposition spielen

        HEBEL
          Hebel auswählen, dann „+ Ziel“: in die Karte klicken, danach unten das Teil wählen,
          das der Hebel dorthin setzt. Beim nächsten Umlegen kommt das alte Teil zurück.
          Ein Hebel hat bis zu 15 Ziele oder stattdessen ein Skript.

        TÜREN führen immer zur nächsten Tür in derselben Spalte.

        LEVEL
          Die Leveldecke (gelbe Linie) ist das Ziel: wer sie mit genug Sternen und allen
          Gefangenen erreicht, gewinnt. Die Lava startet an der Lavaposition (rote Linie).
        """;

    public const string Script = """
        Skripte stecken in Hebeln, in Kartenzeilen (Strg+Klick) und in den elf Timern.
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
