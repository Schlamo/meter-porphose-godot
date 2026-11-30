# Meter Porphose

A reverse-engineered port of the 2001 game **Peter Morphose** ([petermorphose.de](http://www.petermorphose.de))
to **Godot 4.7 (C#)** and **WebAssembly**.

The game rules were recovered from the original `PeterM.exe` and re-implemented from scratch; graphics, sounds and
levels are extracted from the original game files.

## Contents

| Folder | What it is |
| --- | --- |
| `godot/` | The game and the level editor (Godot 4.7.1 .NET project); `godot/levels` holds the original levels |
| [`wasm/`](wasm/README.md) | The browser build (2dog): host page, pre-rendered music, build and serve scripts |

## Building

```powershell
wasm\build.ps1   # mirrors godot/ into wasm/game and publishes the browser build
wasm\serve.ps1   # serves it on http://localhost:8080
```

For quick compile checks, `dotnet build` in `godot/` works too.

## Credits

Peter Morphose is by Julian Raschke and contributors ([petermorphose.de](http://www.petermorphose.de)).
This port is an unofficial fan project.
