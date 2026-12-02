# Meter Porphose – notes for Claude

Godot 4.7 C# port of Peter Morphose (2001). `godot/` is the game and level editor, `wasm/` the browser build
(2dog, `wasm\build.ps1`, `wasm\serve.ps1`). The browser version is the only one that matters; keep only what it needs.

## C# code style

Use the most recent C# the SDK offers (`<LangVersion>latest</LangVersion>`) and write modern, compact code.

- **Properties instead of fields.** Members are properties wherever possible, private ones included
  (`List<LevelDoc> UndoStack { get; } = [];`, `bool Dirty { get; set; }`). Use the `field` keyword when a
  property needs logic. Keep fields only where a property cannot work: `const`, `ref`/`out` arguments,
  `Interlocked`, structs mutated in place, and similar.
- **Primary constructors** wherever a constructor only takes and stores its arguments. Godot nodes keep
  their parameterless constructor by chaining to the primary one (`public Palette() : this(null) { }`).
- **As restrictive as possible.** Types are `internal` unless something outside the assembly needs them,
  classes are `sealed` (or `static`) unless they are inherited from, members `private` unless used
  elsewhere, `readonly`/get-only wherever nothing writes them later. Use `file` for helper types used by
  one file.
- **Modern syntax.** File-scoped namespaces, collection expressions (`[]`, `[a, b]`, spread `..`),
  target-typed `new()`, pattern matching and switch expressions, `is null` / `is not null`, raw string
  literals, records for data, `required`/`init` where it fits.
- **Lambdas wherever possible:** expression-bodied members (`=>`) for every method, property, constructor
  and accessor that is a single expression; lambdas for event handlers and callbacks.
- **XML doc comments only on public (and internal) types and members**, never on private ones (use a plain
  `//` comment there if something needs explaining). Always the three-line form, never a one-liner:
  ```csharp
  /// <summary>
  /// What it does.
  /// </summary>
  ```
- **Godot specifics.** Classes derived from Godot types stay `partial`. Godot node classes may be
  `sealed` and `internal`.
- Comments and identifiers in English. UI texts are written in German and translated with Godot's
  `TranslationServer`: the German text is the msgid, English lives in `godot/locale/en.po` (registered in
  project.godot, fallback locale "de"). Godot controls translate themselves; Neon, the bitmap text and the editor
  text helpers call `Tr`; outside Godot objects use `Localization.Tr`, composed texts
  `string.Format(Tr("{0} Punkte"), n)`. Every new UI text needs its English entry.

## Working rules

- Never start the game, Godot or other programs without the user's explicit permission for that launch.
- Godot is in `C:\Tools\Godot 4.7.1`.
- Build the desktop project with `dotnet build` in `godot/`, the browser version with `wasm\build.ps1`.
- Commit or push only when asked.
- Scratch files (generated images, previews, experiments) go into `temp/` in the repository root, never into
  Claude or system temp folders. `temp/` is visible to git on purpose but must never be committed or pushed; the
  pre-commit hook in `.githooks/` rejects it (enabled with `git config core.hooksPath .githooks`).
- Keep the READMEs up to date: whenever something they describe changes, update them in the same step.
