@echo off
set JAVA_HOME=d:\Games\Nobody The turn around\work\tools\jdk25\jdk-25.0.5.1+2
set PATH=%JAVA_HOME%\bin;%PATH%
call "d:\Games\Nobody The turn around\work\tools\ghidra\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat" "d:\Games\Nobody The turn around\work\ghidra_proj_t" Nobody -process GameAssembly.dll -noanalysis -readOnly -scriptPath "d:\Games\Nobody The turn around\work\gscripts" -postScript DecompileMoveNextTyped.java "d:\Games\Nobody The turn around\work\out\game_classes.txt" "d:\Games\Nobody The turn around\work\out\decomp_async_t" 1000000
