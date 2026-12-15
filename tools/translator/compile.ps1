# usage: powershell -File compile.ps1 <tag>   -> wipes Library (stale-cache bug), compiles CompileProject, prints error summary
param([string]$Tag='run')
$dst='d:\Games\Nobody The turn around\work\CompileProject'; $log="d:\Games\Nobody The turn around\work\out\compile_$Tag.log"
Remove-Item "$dst\Library" -Recurse -Force -EA SilentlyContinue
$p=Start-Process 'd:\Unity\2019.4.12f1\Editor\Unity.exe' -ArgumentList @('-batchmode','-quit','-projectPath',"`"$dst`"",'-logFile',"`"$log`"") -PassThru
$p.WaitForExit()
# Unity leaves a Roslyn server (VBCSCompiler) running for ~10 min; do not wait for it. Stop only the one that Unity (this run) started.
Get-CimInstance Win32_Process -Filter "Name='VBCSCompiler.exe'" | Where-Object { $_.ParentProcessId -eq $p.Id -or -not (Get-Process -Id $_.ParentProcessId -EA SilentlyContinue) } | ForEach-Object { Stop-Process -Id $_.ProcessId -Force -EA SilentlyContinue }
$e=Select-String $log -Pattern 'error CS\d+'
"exit $($p.ExitCode) errors $($e.Count)"
$e | % { [regex]::Match($_.Line,'error (CS\d+)').Groups[1].Value } | Group | Sort Count -desc | Select -First 10 | % {"$($_.Name) $($_.Count)"}
$e | % Line | Sort -Unique | Select -First 20
