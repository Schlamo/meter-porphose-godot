# Meter Porphose in the browser (WebAssembly)

Godot 4.7 cannot officially export C# projects to the web. This version therefore uses
[2dog](https://2dog.dev): Godot (4.7.2) and our C# code run together as a .NET `browser-wasm` build.

## Build and run

```powershell
.\build.ps1   # mirrors ../godot into game/, adds the music, runs dotnet publish
.\serve.ps1   # http://localhost:8080
```

Output: `game/MeterPorphose.web/AppBundle/` – static files that run on any web server
(~25 MB compressed, `.br`/`.gz` files sit next to them).

`build.ps1` uses its own .NET 10 SDK with `wasm-tools` in `C:\Tools\dotnet-wasm`
(installed without admin rights; fetched automatically if missing).

## Structure

- `../godot` stays the single source. `game/` is a mirror of it, except for the files 2dog adapted
  for the web host: `MeterPorphose.csproj` (net10.0, 2dog.godotsharp), `MeterPorphose.slnx`,
  `export_presets.cfg` (preset "Web"), `global.json`, `Directory.Build.*` and the host
  `game/MeterPorphose.web/` (loading page in `wwwroot/index.html`).
- Levels: the original `.pml` files and our own test levels live in `../godot/levels` and end up as
  `res://levels` in the `.pck`.
- Music: Windows MCI does not exist in the browser. `music/*.ogg` are the two MIDI songs, pre-rendered
  with the Windows GS sound bank (gm.dls, spessasynth), so they sound like the original on Windows.
- Web switches in the game code (`Paths.IsWeb`): levels from `res://`, music as OGG, no "Quit",
  no window resizing. Godot stores options and hiscores in `user://` (IndexedDB).
- Level editor (main menu → LEVELEDITOR): own levels are saved in the browser under `user://levels`
  (IndexedDB) and appear in the level list. The menu entries "Import (hochladen)" and "Export (herunterladen)" exchange `.pml`
  files with the computer (JavaScriptBridge).
