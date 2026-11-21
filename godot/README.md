# Meter Porphose (Godot 4.7, C#)

Plattformspiel nach den Regeln aus `../re-work/FINDINGS.md`. Grafik: Originalgrafik aus `Ritter.pmt` (`assets/orig`, erzeugt mit `../re-work/tools/extract_pmt.py`), Bildauswahl wie im Original. Namen und Demo-Level sind eigene.

- **Starten:** Projekt in Godot 4.7.1 (.NET) öffnen und F5 drücken. Es startet das Original-Menü (Titel, Hauptmenü, Levelauswahl aus `levels/` und `../Peter Morphose/`, Hilfe, Optionen, Mitwirkende). Direkt in ein Level: `-- --level=C:\pfad\level.pml`; ein Menübild: `-- --menu=<Zustand> --shot=bild.png`.
- **Ton:** Originalsounds aus `Ritter.pms`/Hauptformular (`assets/orig/sfx`), Musik `Menu.mid`/`Ritter.mid` über Windows-MIDI (MCI) wie im Original. Optionen und Hiscores in `user://PeterM.ini`.
- **Steuerung:** Pfeile/WASD. Hoch = springen, Runter = Tür benutzen. P = Pause, R = neu starten, Esc = zurück zur Levelauswahl.
- **Takt:** Darstellung ohne Bildratenlimit. Die Spiellogik läuft im festen Takt `TickMs` je Level (Standard 45 ms ≈ 22,2/s), die Bewegung wird zwischen den Takten interpoliert.
- **Tests:** `dotnet run --project tests` prüft Sprung, Laufen, Lava, Türen und Verwandlungsdauer.
- **Testlauf mit Bild:** `godot --path . -- --play=R10,UR1,-20 --shot=bild.png`

## Stand
- Umgesetzt: PMScript (Zeilen-, Timer- und Hebelskripte, alle 17 Befehle), Hebel, Bodenplatten (Runter), alle Schleuder-/Stachelkacheln, Blinkepfeile, Original-Bildschirm 640×480 mit Statusleiste rechts und Original-Kamera, Originalgrafik inkl. eigener Kacheln aus `[Tiles]` und Animationszuständen, Karte und `.pml`-Laden, Physik (Schwerkraft, Wasser, Förderbänder, klebriger Boden, Laufen, Sprung, Sprungstiefel), Lava (Modi, Sanduhr, Kristall, gefrorene Lava ist fest), Türen samt Schlössern und Ausgangstür, Verwandlungen, Gegenstände, Gewinnen und Verlieren.
- Fehlt noch: echte Gegner-KI (derzeit vorläufiges Hin-und-her-Laufen), Angriffe der Peter-Formen (Schwert, Bogen, Bomben), Seeminen, Partikeleffekte (`casteffects` wird ignoriert). Förderbänder (D7/D8) zeigen wie im Original „Nicht benutzen!“.
