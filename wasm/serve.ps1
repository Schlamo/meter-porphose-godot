# Serves the built browser version locally: http://localhost:8080
param([int]$Port = 8080)
$env:DOTNET_ROOT = 'C:\Tools\dotnet-wasm'
$env:PATH = "C:\Tools\dotnet-wasm;$env:PATH"
$env:DOTNET_CLI_TELEMETRY_OPTOUT = '1'
$bundle = Join-Path $PSScriptRoot 'game\MeterPorphose.web\AppBundle'
if (-not (Test-Path "$bundle\index.html")) { throw "No build yet: run build.ps1 first." }
Write-Host "Meter Porphose: http://localhost:$Port  (Ctrl+C stops)"
dnx --yes dotnet-serve -- -d $bundle -p $Port --brotli --gzip
