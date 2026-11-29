# Builds the browser version (WebAssembly via 2dog) into wasm/game/MeterPorphose.web/AppBundle.
# The Godot project in ../godot stays the single source: it is mirrored into wasm/game, except for the
# files 2dog changed for the web host (project file, solution, export presets, SDK pins).
param([switch]$NoSync)
$ErrorActionPreference = 'Stop'
$here = $PSScriptRoot
$root = Split-Path $here
$game = Join-Path $here 'game'

# .NET 10 SDK with the wasm-tools workload (user-local, no admin rights needed)
$sdk = 'C:\Tools\dotnet-wasm'
if (-not (Test-Path "$sdk\dotnet.exe")) {
    $installer = Join-Path $env:TEMP 'dotnet-install.ps1'
    Invoke-WebRequest https://dot.net/v1/dotnet-install.ps1 -OutFile $installer
    & $installer -Channel 10.0 -InstallDir $sdk -NoPath
}
$env:DOTNET_ROOT = $sdk
$env:PATH = "$sdk;$env:PATH"
$env:DOTNET_MULTILEVEL_LOOKUP = '0'
$env:DOTNET_CLI_TELEMETRY_OPTOUT = '1'
if (-not ((dotnet workload list) -match 'wasm-tools')) { dotnet workload install wasm-tools }

if (-not $NoSync) {
    $keep = 'MeterPorphose.csproj', 'MeterPorphose.sln*', 'MeterPorphose.slnx', 'export_presets.cfg', 'global.json',
            'Directory.Build.props', 'Directory.Build.targets', 'make_demo.js'
    robocopy "$root\godot" $game /MIR /XD "$root\godot\.godot" "$root\godot\build" "$root\godot\tests" "$game\.godot" "$game\MeterPorphose.web" "$game\assets\music" /XF @keep /XF *.ogg *.ogg.import /NFL /NDL /NJH /NJS /NP | Out-Null
    if ($LASTEXITCODE -ge 8) { throw "robocopy failed ($LASTEXITCODE)" }
    # the original levels and the pre-rendered music go into the .pck
    Copy-Item "$root\Peter Morphose\*.pml" "$game\levels\" -Force
    New-Item -ItemType Directory -Force "$game\assets\music" | Out-Null
    Copy-Item "$here\music\*.ogg" "$game\assets\music\" -Force
}

Push-Location $game
try {
    dotnet publish MeterPorphose.web -v:minimal 2>&1 | Where-Object { $_ -match 'error|warn|TwoDog|Generated' -and $_ -notmatch 'emcc|em\+\+' }
    if ($LASTEXITCODE -ne 0) { throw "dotnet publish failed ($LASTEXITCODE)" }
} finally { Pop-Location }
Write-Host "Done: $game\MeterPorphose.web\AppBundle"
