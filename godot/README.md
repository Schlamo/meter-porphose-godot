# Meter Porphose (Godot 4.7, C#)

Plattformspiel nach den Regeln aus `../re-work/FINDINGS.md`. Grafik: Originalgrafik aus `Ritter.pmt` (`assets/orig`, erzeugt mit `../re-work/tools/extract_pmt.py`), Bildauswahl wie im Original. Namen und Demo-Level sind eigene.

- **Starten:** Projekt in Godot 4.7.1 (.NET) öffnen und F5 drücken. Es startet das Original-Menü (Titel, Hauptmenü, Levelauswahl aus `levels/` und `../Peter Morphose/`, Hilfe, Optionen, Mitwirkende). Direkt in ein Level: `-- --level=C:\pfad\level.pml`; ein Menübild: `-- --menu=<Zustand> --shot=bild.png`.
- **Ton:** Originalsounds aus `Ritter.pms`/Hauptformular (`assets/orig/sfx`), Musik `Menu.mid`/`Ritter.mid` über Windows-MIDI (MCI) wie im Original. Optionen und Hiscores in `user://PeterM.ini`.
- **Steuerung:** Pfeile/WASD. Hoch = springen, Runter = Tür benutzen. Leertaste = Hebel ziehen bzw. Angriff der Form (Schwert, Bogen mit Pfeilen, Bomben). P = Pause, R = neu starten, Esc = Spielmenü (weiter, Musik- und Effektlautstärke, neu starten, Hauptmenü). Das Menü geht auch mit der Maus.
- **Takt:** Darstellung ohne Bildratenlimit. Die Spiellogik läuft im festen Takt `TickMs` je Level (Standard 45 ms ≈ 22,2/s), die Bewegung wird zwischen den Takten interpoliert.
- **Export:** `godot --headless --path . --export-release "Windows Desktop" build/PeterMorphose.exe`; die Level kommen nach `build/levels/`.
- **Tests:** `dotnet run --project tests` prüft Sprung, Laufen, Lava, Türen und Verwandlungsdauer.
- **Testlauf mit Bild:** `godot --path . -- --play=R10,UR1,-20 --shot=bild.png`

## Aufbau
- `src/Sim` – reine Spiellogik ohne Godot, ganzzahlig und deterministisch.
  - `World` koordiniert einen Takt; die Regeln stecken in eigenen Klassen unter `Systems/`: `Terrain` (Kartenabfragen, Kollision), `Physics`, `TileEffects` (Schleudern, Stacheln), `PlayerController` (Tasten), `Moves` (Springen, Türen, Platten, Hebel, Angriffstaste), `Creatures` (Peter und Gegner: KI, Angriffe, Animation), `Things` (Feuer, Bomben, Fische, Steine), `Collectibles`, `Combat` (Schaden, Pfeile, Explosionen), `Effects`, `Lava`, `PlayerStatus`.
  - Rein optische Effekte meldet die Sim nur als Ereignis (`ParticleSpawned`); Risse und Zündschnüre bleiben in der Sim, weil sie die Karte ändern.
  - `Scripting/ScriptEngine` – PMScript. `Data/` – Level, INI, Objekttypen, Kachel- und Objekt-IDs. `Entities/Entity` – alle Objekte, `Anim` = Werte des Original-Aktionsfelds.
- `src/View` – Godot-Seite.
  - `App` zeigt die Menü-Screens (`Menu/`: Titel, Hauptmenü, Optionen, Levelauswahl, Hilfe, Mitwirkende) und startet `Game/GameView` mit `PauseMenu`.
  - `Rendering/` (`WorldRenderer`, `StatusPanel`, `ParticleSystem`), `Gfx/` (Spritesheets, Text), `Audio/` (Sounds mit Lautstärke nach Entfernung, MIDI), `Settings`.
  - `ParticleSystem`: datengetrieben (eine `ParticleStyle` je Effektart: Animation, Blend-Modus, Ausblendkurve, Schwerkraft, Drehung), mit festem Speicherpool, bildratenunabhängig, gezeichnet in je einer Ebene pro Blend-Modus (normal, additiv, subtraktiv) unter der Lava.

## Stand
- Umgesetzt nach dem Original: Gegner-KI (Laufen, Kanten, Springen, Türen, Wächter-Ansturm, Schütze mit Sichtlinie, Glutgeist, Stürzer), Angriffe aller Peter-Formen, Feuer, Bomben, Seeminen, Fische, Schlüssellöcher, bröckelnder Boden, Sprengkacheln, alle Effekte, PMScript, Hebel, Bodenplatten, Schleuder-/Stachelkacheln, Türen, Lava inkl. Lava-Wertung, Gewinnen/Verlieren wie im Original, alle Optionen (Blut, Effekte, Qualität, Positionsanzeige, Sprungsystem, Texte).
- Abweichungen auf Wunsch: Lava ohne Zittern, weicheres Abbremsen und Umdrehen in der Luft, Escape-Menü mit Lautstärke, Maus im Menü.
- Effektmengen einzelner Stellen sind geschätzt, wo das Original sie über Fließkomma-Parameter übergibt.
