# Meter Porphose

**Meter Porphose** is a port of **Peter Morphose**, a German platformer released as freeware in 2001
([petermorphose.de](http://www.petermorphose.de)), to **Godot 4.7 (C#)**, brought to the web as **WebAssembly** with [2dog](https://2dog.dev).

**Play it:** https://schlamo.github.io/meter-porphose-godot/

The original only runs on Windows and is long out of maintenance. This port brings it back in any modern browser:
same levels, same graphics and sounds, same rules, plus a modern menu and a fully reworked level editor.

## The game

You play Meter, who has to climb a tower while lava rises from below. On the way up you collect stars, keys and
treasures, free prisoners, pull levers and avoid (or fight) enemies. Special items transform Meter for a while:

| Form | Ability |
| --- | --- |
| Panzermeter | Strikes enemies with a sword and breaks blockers |
| Bogenmeter | Shoots arrows |
| Glutmeter | Burns everything he touches, goes out in water |
| Sprengmeter | Throws bombs |

Boots, wings, hourglasses and frost crystals help against the lava. A level is won by reaching the top with
enough stars.

**Controls:** arrow keys or WASD to move and jump, Space for the form's action (or to pull a lever),
Enter or Delete to turn back into normal Meter (F with the mouse controls), P to pause, R to restart the level, Esc for the menu. The in-game manual
(main menu → ANLEITUNG) explains every form, enemy, object and special tile.

## What this port is

- **Reverse engineered.** The game rules were recovered from the original `PeterM.exe` (decompiled and analysed
  function by function) and re-implemented from scratch in C#: physics, enemy behaviour, lava, scripts and
  scoring follow the original.
- **Original content.** Graphics, sounds, music and all 17 original levels come from the original game files.
  The MIDI songs are pre-rendered to OGG with the Windows GS sound bank, so they sound as they did back then.
- **Modern additions.**
  - A one-page options menu, reachable at any time during the game.
  - The run's time is always shown in the HUD (tenths of a second).
  - Separate volume sliders for music and sound effects.
  - One effects option (EFFEKTE): the original effects, with blood and screams, or extended with weather per
    level (rain, snow, falling leaves), bubbles while swimming, screen shake on explosions, heat shimmer and embers
    above the lava.
  - A level editor with tile and object palettes, rectangle and fill tools, copy and paste, undo, context
    menus, tooltips for every object, a script editor and autosave.
- **New level content.** Levels can use things the original never had, while every original level plays exactly
  as before (the additions are stored in optional parts of the level file):
  - Tiles: icy versions of walls, wooden floors and tree tiles. They are slippery for Meter (little grip, slow to speed
    up or turn) but not for enemies, and otherwise behave like the tile they are based on. They are stored
    in an extra [ExtMap] section, so the original part of the level file keeps its format.
  - Objects: checkpoint flags (dying returns to the last flag touched).
  - Scripting: `shake` (screen shake), `timer` (on-screen countdown with `timeout` lines when it runs out) and the
    value `clok`.
  - The lava can start below the map, so fast lava still gives a head start.
- **Replays.** Every run is recorded automatically (the simulation is deterministic, so the level, the random
  seed and one input byte per tick are enough) and can be watched from the main menu → REPLAYS, with fast
  forward and filters by level and result. The newest 50 replays are kept. While playing, the fastest or
  highest-scoring completed run of the level can race along as a see-through ghost (option GEISTERLAUF, off by default).
- **Privacy.** The web page asks before it stores anything in the browser (options, hiscores, own levels,
  replays); without consent the game keeps everything for the session only. No cookies, no tracking.
- **Browser first.** Godot cannot export C# projects to the web on its own; 2dog runs the engine and the C#
  code together as a .NET WebAssembly build. Everything runs client-side; own levels are stored in the browser and can be
  downloaded and uploaded as `.pml` files.

The game and the editor speak German and English (Options → SPRACHE / LANGUAGE; the first start follows the
system language). The original levels' titles and descriptions are translated too.

## Project layout

| Path | What it is |
| --- | --- |
| `godot/` | The game and level editor (Godot 4.7.1 .NET project, the single source) |
| `godot/levels/` | The original levels plus a demo level |
| `godot/assets/` | By type: `sprites/` (new tiles in the last rows of `Tiles.png`), `sounds/`, `music/` (pre-rendered), `fonts/`, `ui/` |
| `wasm/` | The browser build ([details](wasm/README.md)) |

## Building

Requirements: Windows, the .NET SDK and PowerShell. The browser build fetches its own .NET 10 SDK with the
`wasm-tools` workload on first run.

```powershell
wasm\build.ps1   # mirrors godot/ into wasm/game and publishes the browser build
wasm\serve.ps1   # serves it on http://localhost:8080
```

The result in `wasm/game/MeterPorphose.web/AppBundle/` is a set of static files (about 25 MB compressed) that
runs on any web server. For quick compile checks, `dotnet build` in `godot/` is enough.

## Credits

- **Peter Morphose** by Julian Raschke and contributors; the original levels are by their respective authors.
- Fonts: [Pixelify Sans](https://github.com/eifetx/Pixelify-Sans) and VT323, both under the SIL Open Font License
  (license texts in `godot/assets/fonts/`).
- Editor icons: [Lucide](https://lucide.dev) (ISC license).
- Web build: 2dog.

This is an unofficial fan project.
