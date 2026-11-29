# Meter Porphose im Browser (WebAssembly)

Godot 4.7 kann C#-Projekte offiziell nicht fürs Web exportieren. Diese Version nutzt deshalb
[2dog](https://2dog.dev): Godot (4.7.2) und unser C#-Code laufen zusammen als .NET-`browser-wasm`-Build.

## Bauen und starten

```powershell
.\build.ps1   # spiegelt ../godot nach game/, packt Level + Musik dazu, dotnet publish
.\serve.ps1   # http://localhost:8080
```

Ergebnis: `game/MeterPorphose.web/AppBundle/` – statische Dateien, laufen auf jedem Webserver
(~25 MB komprimiert, `.br`/`.gz` liegen daneben).

`build.ps1` nutzt ein eigenes .NET-10-SDK mit `wasm-tools` in `C:\Tools\dotnet-wasm`
(ohne Adminrechte installiert; fehlt es, wird es automatisch geholt).

## Aufbau

- `../godot` bleibt die einzige Quelle. `game/` ist eine Spiegelung davon, außer den Dateien, die
  2dog für den Web-Host angepasst hat: `MeterPorphose.csproj` (net10.0, 2dog.godotsharp),
  `MeterPorphose.slnx`, `export_presets.cfg` (Preset „Web“), `global.json`, `Directory.Build.*`
  und der Host `game/MeterPorphose.web/` (Ladeseite in `wwwroot/index.html`).
- Level: die Original-`.pml` aus `../Peter Morphose` landen in `res://levels` im `.pck`.
- Musik: Windows-MCI gibt es im Browser nicht. `music/*.ogg` sind die beiden MIDI-Songs, vorab mit
  der Windows-GS-Klangbank (gm.dls, spessasynth) gerendert – klingt wie im Original unter Windows.
- Web-Weichen im Spielcode (`Paths.IsWeb`): Level aus `res://`, Musik als OGG, kein „Beenden“,
  keine Fenstergrößen-Anpassung. Optionen und Highscores speichert Godot in `user://` (IndexedDB).
- Leveleditor (Hauptmenü → LEVELEDITOR): eigene Level speichert er im Browser unter `user://levels`
  (IndexedDB); sie erscheinen in der Levelliste. „Datei → Level herunterladen/hochladen“ tauscht
  `.pml`-Dateien mit dem Rechner aus (JavaScriptBridge).
