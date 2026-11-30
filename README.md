# Meter Porphose

A reverse-engineered port of the 2001 game **Peter Morphose** ([petermorphose.de](http://www.petermorphose.de))
to **Godot 4.7 (C#)** and **WebAssembly**.

The game rules were recovered from the original `PeterM.exe` and re-implemented from scratch; graphics, sounds and
levels are extracted from the original game files.

## Contents

| Folder | What it is |
| --- | --- |
| [`godot/`](godot/README.md) | The game and the level editor (Godot 4.7.1 .NET project) |
| [`wasm/`](wasm/README.md) | The browser build (2dog, `wasm\build.ps1` builds, `wasm\serve.ps1` serves on localhost:8080) |
| `re-work/` | Reverse-engineering notes (`FINDINGS.md`), asset extraction tools and the extracted assets |
| `Peter Morphose/` | The original game: data files, levels and music |

## Building

- **Desktop:** open `godot/` in Godot 4.7.1 (.NET) and press F5, or run `dotnet build` in `godot/`.
- **Browser:** run `wasm\build.ps1`, then `wasm\serve.ps1` and open http://localhost:8080.

## Credits

Peter Morphose is by Julian Raschke and contributors ([petermorphose.de](http://www.petermorphose.de)).
This port is an unofficial fan project.
