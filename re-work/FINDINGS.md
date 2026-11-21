# PeterM.exe – Befunde aus der Dekompilierung

Quelle: UPX-entpackte `PeterM.exe` (Delphi), Ghidra 12.2. Adressen = Funktionen in `full.c` / `main.c`.

## Takt
- Ein Spielbild alle `RefreshInterval` ms, Standard **45 ms ≈ 22,2 Bilder/s** (`PeterM.ini [Options]`, main.c:371).
- Bildzähler läuft 0…2399 und beginnt dann von vorn (main.c:2907).

## Karte & Kacheln
- Karte spaltenweise gespeichert: `map[x*1024 + y]`, 24 × 1024, Kachel = 24 px (`FUN_00463278`).
- Außerhalb der Karte bzw. oberhalb von `LevelTop` gilt Kachel `0x70` (fest).
- **Fest:** Kacheln `0x70`–`0xDF` (`FUN_00463230`).
- **Eingefrorene Lava ist fest:** Unterhalb der Lava gilt alles als fest, solange die Lava eingefroren ist.
- Spezialkacheln `0xE0`–`0xF6` wirken bei Berührung (`FUN_00464394`), z. B. schleudern `E0`/`F4`/`F5` nach oben, `E1` nach links, `E2` nach rechts.
- Förderbänder: `0xD7` schiebt auf der Oberseite 1 px/Bild nach links, `0xD8` nach rechts.

## Lava (Hauptschleife, main.c:2928)
- Level-Werte: `LavaSpeed` (Standard 1), `LavaMode` (Standard 0), `LavaPos` (in Zeilen, Standard 1024 → ×24 px), `LavaScore` (Standard 1).
- Pause-Zähler: Solange er > 0 ist, steht die Lava, und er sinkt um 1 pro Bild.
- **Modus 0:** steigt 1 px in jedem Bild, dessen Nummer durch `LavaSpeed` teilbar ist (also 1 px alle *Speed* Bilder).
- **Modus 1:** steigt **`LavaSpeed` px in jedem Bild**. Bisherige Annahme war „alle 4 Bilder“ – das ist **falsch**.
- `LavaSpeed = 0`: Die Lava steht.
- **Sanduhr (Objekt 0x36):** Im Modus 0 wird Speed um 1 erhöht (höchstens 48), im Modus 1 um 1 verringert. Modus 1 mit Speed 1 wechselt zu Modus 0 mit Speed 2. Meldung „Lava verlangsamt!“.
- **Kristall (Objekt 0x37):** Pause +80 Bilder („Lava angehalten!“).
- Alle 10 Bilder entsteht mit 10 % Wahrscheinlichkeit ein Partikel an der Lava (rein optisch).

## Verwandlungen
- Dauer = `ObjLife` der Form aus der `.def` **in Bildern**: Ritter 299 ≈ 13,5 s, Flitzebogen 399 ≈ 18 s, Feuer 199 ≈ 9 s, Bombenleger 499 ≈ 22,5 s.
  Bisher angenommen: 25 Bilder/s, also z. B. Ritter ≈ 12 s.
- Der Zähler `time` sinkt um 1 pro Bild; bei 0 verwandelt sich der Spieler zurück in Peter (main.c:2953).

## Türen (`FUN_004632e8`, Benutzen in `FUN_004675f4`-Umfeld)
- `F9`/`FA` = Tür **nach oben**: Ziel ist die nächste Kachel `FC`–`FF` darüber in derselben Spalte, höchstens bis `LevelTop`.
- `FC`/`FD` = Tür **nach unten**: Ziel ist die nächste Kachel `F9`, `FA`, `FE` oder `FF` darunter in derselben Spalte.
- `FE`/`FF` sind reine Ankunftstüren.
- Verschlossene Türen: `F8` wird zu `F9`, `FB` zu `FC`. Das kostet einen Schlüssel und geht nur für Peter-Formen 0–4.
- Bisherige Annahme („paarweise von oben gezählt“) ist **falsch**: Die Richtung steckt im Kacheltyp.

## Physik (`FUN_00463ddc`, pro Bild und Objekt)
- **Schwerkraft:** `vy += 1` pro Bild, außer im Wasser und für den Spieler während „Fliegen“ (`tfly`).
- **Wasser:** `vy` wird auf 1 gezogen (langsames Sinken), `|vx|` auf höchstens 2.
- Geschwindigkeit begrenzt auf ±24 px/Bild. Bewegung erfolgt pixelweise mit Kollision.
- **Landung:** `vy = 0`. Fällt der Spieler mit `vy > 10`, wird er kurz betäubt (Aktion 7 + (vy−11)/4, max. 4).
- **Laufen:** `ObjSpeed` px/Bild (Peter 3, Ritter 3, Flitzebogen 2, Feuer 4, Bombenleger 3).
- **Sprung:** Startwerte `ObjJump X/Y` (Peter: vx 2, vy −11 → Sprunghöhe ≈ 66 px ≈ 2,75 Kacheln).

## Offen
- Gegner-KI im Einzelnen, PMScript-Befehle im Detail, Punktewertung, Hebel.
- Rohdaten: `re-work/full.c` (Spiel-Logik), `re-work/main.c` (Hauptformular), `re-work/lib.c` (Delphi-Bibliothek).
