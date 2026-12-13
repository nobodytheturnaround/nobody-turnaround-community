# How to continue (you need your own legitimate copy of the game)

## 0. Use the plugin
1. Copy the game folder somewhere (never modify the original).
2. Install BepInEx 6 IL2CPP (bleeding edge build) into the copy. First run generates the interop assemblies. NOTE: this game's `global-metadata.dat` header is scrambled (magic `JNTM`), so interop generation only works with a repaired metadata file temporarily swapped in (see docs/NOTES_reverse_engineering.md, "metadata repaired": write magic `AF 1B B1 FA` + version int32 24, trim to the real size). Restore the original file afterwards.
3. Build the plugin: `cd plugin; dotnet build -c Release -o out` (edit the HintPaths in NobodyPatch.csproj to your BepInEx interop folder) and copy `out/NobodyPatch.dll` to `BepInEx/plugins/`.
4. Launch windowed with the Control API: `Nobody.exe -screen-width 1280 -screen-height 720 -screen-fullscreen 0 --remote-control`, then `python tools/nobodyctl.py state`.
5. The academy data fix is an edit of one Addressables bundle (see NOTES: `ClassroomTestPanel` prefab, `KuaiJiEnglishTestQuestions[3]`). The Harmony fix alone handles pool exhaustion.

## Adding a module
Create a class in `plugin/` with `[HarmonyPatch(typeof(SomeGameClass), "Method", new[]{ ... })]` (always give argument types, ambiguous overloads throw), then add its type to the list in `Plugin.Load`.

## Regenerating the rebuild data (Track B)
Tools to download yourself: Il2CppDumper, Ghidra (+ `tools/ghidra/*.java` scripts), AssetRipper, UnityPy, Unity 2019.4.12f1 with Windows IL2CPP support.
1. Recover the metadata from a running game (`tools/recon/dump_meta.py`, `scan2.py`), repair header, run Il2CppDumper -> `dump.cs`, `script.json`, DummyDll.
2. Engine data files are XOR-encrypted with a static key (method documented in NOTES); Addressables `.bundle` files are plain UnityFS.
3. Import into Ghidra, apply names/types with `tools/ghidra/ApplyIl2cpp*.java`, decompile classes with `DecompileClasses.java`.
4. Build the stub project (AssetRipper + DummyDll), then `tools/translator/g2cs3.py`, `apply3.py`, `sigs.py`; run `tools/loop3.sh` (apply, compile with Unity batch mode, drop failing methods, repeat). `tools/compile.ps1` wipes the Library cache before each compile (stale caches hide errors).
5. Hand-written classes live in `rebuilt-source-handwritten/`; copy them over the stubs and keep them out of the generator (apply3 only fills EMPTY stub bodies).

## Rules
No game files, dumps, keys or credentials in commits. The Control API must stay off in anything you distribute.
