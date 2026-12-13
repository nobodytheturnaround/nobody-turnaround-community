# Nobody: The Turnaround – Maintenance Plan

Build: `Nobody.The.Turnaround.Build.9972893` (Unity 2019.4.12f1, IL2CPP, Win64, Steamworks, Addressables)
Developer abandoned the game; we maintain it ourselves. No source available.

## Findings so far (2026-12-11)
- No `.cs` / managed DLLs. Logic is in `GameAssembly.dll` (47.7 MB) + `global-metadata.dat` (10.4 MB).
- **`global-metadata.dat` is protected**: header is `3c 29 c7 4a ...`, not the normal `AF 1B B1 FA`. Il2CppDumper will fail on it as-is. No readable strings in it.
- No `dotnet` installed (Il2CppDumper needs .NET 6+). Python and git are available.
- Addressables: `catalog.json` is LOCAL (`{RuntimePath}/catalog.json`), `m_DisableCatalogUpdateOnStart: true`, no remote URLs. 1201 bundles.
- `StreamingAssets/S` and `StreamingAssets/T` hold obfuscated/encrypted blobs (base64-like names) – likely configs/text tables.
- No "discord" or http(s) string found in plain form in globalgamemanagers, level0/1, sharedassets, resources.assets, catalog.json, or metadata. Only library URLs in GameAssembly.dll (MailKit, DotNetZip etc.). The Discord link is probably inside the encrypted metadata, the S/T blobs, or a Addressables bundle (not yet scanned; bundles are LZ4/LZMA compressed so need UnityPy).

## Step 0 – Prepare tooling (do first)
1. Install .NET 6+ SDK/runtime, Il2CppDumper, Ghidra (+ Il2CppInspector or Il2CppDumper's ghidra scripts), dnSpy/ILSpy, AssetStudio or UnityPy (`pip install UnityPy`).
2. Back up the whole build folder untouched (copy) before any patching.
3. Put work in `d:\Games\Nobody The turn around\work\` (not inside the build folder).

## Step 1 – Get readable code
1. Recover decrypted metadata: run the game, dump the decrypted `global-metadata.dat` from process memory (look for magic `AF 1B B1 FA` in the heap after startup), or find the decrypt routine in `GameAssembly.dll`/`UnityPlayer.dll` (metadata loader).
2. Run Il2CppDumper with `GameAssembly.dll` + recovered metadata -> `dump.cs`, `script.json`, DummyDll.
3. Load DummyDll in dnSpy/ILSpy for class/method names; import `script.json` into Ghidra for pseudo-code of method bodies.
4. Extract all Addressables bundles + assets with UnityPy/AssetStudio for scenes, text, and prefabs.

## Goal 1 – Fix a bug
- TBD: need bug description (where, how to reproduce). Locate method via dump.cs names.
- Patch options: (a) binary patch of GameAssembly.dll at the method; (b) BepInEx IL2CPP + Harmony plugin (preferred – no binary editing, easy to ship/revert); (c) edit data in bundles if it's a data bug.

## Goal 2 – Change the Discord channel (do AFTER Step 1)
- Find where the invite URL lives: search decrypted metadata string literals, S/T blobs (after finding the decrypt routine), and TextMeshPro/UI text in bundles/scenes (UnityPy scan for "discord").
- Replace with new invite; if string length must stay equal, use a short invite (or patch via BepInEx/Harmony hooking `Application.OpenURL`, which is the safest because it survives re-patching).

## Goal 3 – Online updates / patches (design notes; server TBD)
Current state: Addressables is local-only, catalog update on start is disabled, no update/patch code observed yet. Options, simplest first:
1. **Version check + opt-in button (recommended first)**: small `version.json` on any static host (GitHub Releases/Pages, own server). Game (via BepInEx plugin) fetches it on the main menu; if newer, shows an "Update available – Download?" button. On click, download a patch zip, verify SHA-256 (and signature), apply, restart. Everyone opts in by pressing the button; nothing downloads silently.
2. **External launcher/updater exe**: a tiny separate updater that diffs file hashes vs a manifest and downloads changed files. Works even when the game can't start; no game-code changes needed.
3. **Addressables remote catalog**: host the content catalog + bundles remotely, enable catalog update at startup (`m_DisableCatalogUpdateOnStart=false`, remote load path). Good for content/data fixes only, NOT for code (GameAssembly.dll) fixes, and requires rebuilding bundles with the original Unity project – we don't have it, so low feasibility.
4. **Steam**: if the game has a Steam app and we control a branch, patches go through Steam instead. Not under our control while the developer owns the app.
Security: sign manifests (e.g. ed25519), HTTPS only, hash-check every file, keep a rollback copy. Server can be changed later by editing one URL in the plugin config.
Open question: which host/server to use.

## Open questions
- Which bug first, and how it reproduces?
- Where does the Discord link appear in-game (menu button, credits, error dialog)?
- Is it OK to run the game for the metadata memory dump? (Single-player, Steam must be running.)

## Goal 4 – Rebuild a Unity project from the build (added by user)
Realistic outcome: a project that opens in Unity 2019.4.12f1 with scenes, prefabs, textures, audio, meshes, UI and Addressables groups recovered (AssetRipper). C# scripts come back only as stubs (names, fields, signatures from Il2CppDumper), NOT original source; method bodies must be rewritten from Ghidra pseudo-code. Steps: after Step 1, run AssetRipper on `Nobody_Data`, feed it the Il2CppDumper DummyDll, then re-implement script logic class by class, starting with the bug and update-button code.

## Status log
- 2026-12-11: tools downloaded to `work/tools` (Il2CppDumper 6.7.46 self-contained, UnityPy). Originals backed up in `work/backup`. 
- Memory dump attempt (`work/dump_meta.py`, `dump_attach.py <pid>`): no `AF 1B B1 FA` header found in 3 runs. The game process exits by itself after ~50 s (exit code 0, no Player.log because `nolog=` in boot.config), so the scan may have missed the window or the metadata is held in a transformed form. Next: find why it exits (likely Steam check: no steam_appid.txt, Steam not running), then scan right after the Unity splash, or reverse the loader in GameAssembly.dll.

## RESULT 2026-12-11 (late): code dump unlocked
- The metadata IS in memory decrypted at runtime (found by scanning the running game for plain string `Assembly-CSharp.dll\0`). Its header is scrambled: magic `4A 4E 54 4D` ("JNTM") and version field `0x2077`. Everything else is a standard v24.2 layout. Fix = write `AF 1B B1 FA` + int32 24, trim to max(offset+size) = 10,451,640 bytes.
- Recovered metadata: `work/out/global-metadata.v24.dat` (raw memory region kept private; recover it yourself with tools/recon/dump_meta.py).
- Il2CppDumper (framework build `work/tools/Il2CppDumper-fw`, the net6 build needs .NET which isn't installed) ran OK: metadata 24.2, il2cpp 24.3. Output in `work/out/il2cpp/`: `dump.cs` (491k lines), `DummyDll/` (76 dlls), `script.json` (for Ghidra/IDA), `il2cpp.h`, `stringliteral.json`.
- Note: the game stays running now (earlier exits were just Steam/launch timing). The memory region address changes per run, so re-run `scan2.py <pid>` if the dump has to be redone.

### Discord (Goal 2) – located
- Literal `https://discord.gg/xHcPPwNGdV` sits in the string-literal data (offset 273086 in the decrypted metadata), used by `FeedbackPanel` (dump.cs ~line 457825, field `discordBtn`, next to `douyuBtn`, `baiduBtn`, `fasongBtn`). Localization JSON also has the label "Join Discord".
- Plan: patch via a BepInEx/Harmony hook on `Application.OpenURL` (or on the FeedbackPanel click handler) replacing the URL, so no binary patching of the encrypted metadata is needed. Need the new invite URL from the user.

### Goal 3 hints from the dump
- Game includes Addressables `UpdateCatalogsOperation`, UnityWebRequest, Steamworks.NET, and `SurfTheInternetNoticePanel`; no custom version-check class by name yet (search script.json after Ghidra import).

### Next
1. Import `script.json` + `il2cpp.h` into Ghidra (ghidra.py in Il2CppDumper folder) for method bodies.
2. AssetRipper (`work/tools/AssetRipper`) on `Nobody_Data` with the DummyDll for the Unity project export.
3. Install BepInEx (IL2CPP, Unity 2019.4 build) test plugin: Discord URL swap first, then update button.

## Feedback menu (located 2026-12-11) – revisit after the full Unity project is recovered
**Where:** Main menu `MenuPanel` (dump.cs ~464530) has `feedbackBtn` (0x98) and `feedbackPanel` (0xA0). It opens `FeedbackPanel : MonoBehaviour` (dump.cs 457774).
**UI fields:** `closeBtn`, `yijianToggle` (suggestion) / `bugToggle` (bug report) pick `type`; `qqObj`+`qqInputField` and `emailObj`+`emailInputField` for contact; `contentField` text; `fasongBtn` ("send"); `canvasGroup`; plus three community link buttons: `douyuBtn`, `baiduBtn`, `discordBtn`.
**State:** `isFrozen`, `feedback` (data object), `lastcontent` (spam guard), `type` (byte), static `fasongNum` (send counter, probably a rate limit).
**Data sent (`FeedbackPanel.Feedback`):** `type`, `steam` (uint Steam ID), `name`, `pcinfo`, `version`, `qq`, `email`, `content`, `errlog`.
**Methods:** `OnInit` (wires the buttons/inputs via 10 lambdas `b__20_0..9`; `_9` is async = the send click), `ShowPanel`/`HidePanel` (async fade), `static bool PostFeedback(Feedback)` (RVA 0x8DB3F0, does the network send).
**Backend (from string literals in the decrypted metadata):**
- HTTP POST (`application/x-www-form-urlencoded`) to `http://<dead developer server>/api/feedback` – a plain-HTTP server of the original developer, bare IP. Likely dead or abandoned; if so feedback silently fails.
- The game also contains an embedded mail-sending path with the original developer's credentials in its strings. They are intentionally NOT recorded anywhere in this repository. Do not reuse them; remove them from any build you ship.
- Community links in the same literal block: Douyu stream `https://www.douyu.com/channel#/channels/220446/226496`, Baidu Tieba (`kw=大多数游戏`), Discord `https://discord.gg/xHcPPwNGdV`.
**Ideas to decide later:** (1) point `PostFeedback` at our own endpoint (one URL swap, ideally HTTPS) or a Discord/webhook/GitHub-issues relay; (2) drop the embedded SMTP login; (3) replace Douyu/Tieba buttons with our own links; (4) the same panel is a natural home for the "Check for updates" button (goal 3).
**To verify later with Ghidra/original project:** what `PostFeedback` does on failure, what fills `pcinfo`/`errlog`, and how `fasongNum` limits sending.

## Project rebuild progress (2026-12-11)
- `work/stage/` = hard-linked copy of the build (no extra disk) with the repaired metadata and `Nobody_Data/Managed/` holding the 76 DummyDlls. AssetRipper loads this folder.
- AssetRipper 2.0.0 headless: `work/tools/AssetRipper/AssetRipper.GUI.Free.exe --headless --port 8123`; load with `POST /LoadFolder path=...`, export with `POST /Export/UnityProject path=...` (~25 min, 78,025 items).
- Export 1 (`work/UnityProject/ExportedProject`, Unity 2019.4.12f1): all assets OK (1349 script files, meshes, textures, audio, prefabs) BUT scripts were empty "Dummy class" because no assemblies were given. Export 2 (`work/UnityProject2`) re-run with DummyDlls so scripts have real fields/serialization and scene/prefab references resolve.
- Ghidra 12.2 + JDK 25 (both in `work/tools`). Headless job imports `GameAssembly.dll` into `work/ghidra_proj` (project "Nobody"), auto-analyses, then `work/ghidra_apply.py` names functions from `script.json`. Log: `work/out/ghidra.log`. Open the project in the Ghidra GUI (`work/tools/ghidra/ghidra_12.2_PUBLIC/ghidraRun.bat`, needs JAVA_HOME=work/tools/jdk25/jdk-25.0.5.1+2) and use the decompiler on e.g. `FeedbackPanel.PostFeedback` (RVA 0x8DB3F0).

## Ghidra + decompile results (2026-12-12)
- `work/ghidra_proj` (project "Nobody", program GameAssembly.dll): fully analysed, 117,890 functions renamed from script.json (`work/gscripts/NameFromIl2cpp.java`; Ghidra 12 has no Jython so scripts are Java). Decompile any methods by regex: `work/gscripts/DecompileMatching.java` (generate a .bat like `work/run_dec.bat`, args: regex, output file). Output so far: `work/out/decomp/FeedbackPanel.c` (all 19 methods).
- **PostFeedback (confirmed):** `JsonUtility.ToJson(feedback)` -> UTF8 bytes -> `WebRequest.Create(url)` (the <dead developer server>/api/feedback literal), sets Method=POST and ContentType, writes body (so body is JSON, even though content-type literal says form-urlencoded), reads the response with a StreamReader and returns true only if the response equals the literal "OK". It is SYNCHRONOUS (blocks the main thread if the server hangs) and has no timeout set visible; on a dead server it will freeze/fail.
- **Community buttons (confirmed):** lambdas `<OnInit>b__20_0..2` each do `HidePanel(); Application.OpenURL(<literal>)` – _0 = douyu, _1 = baidu, _2 = discord (check order in Unity project). Hooking `Application.OpenURL` or changing the literals changes the links.
- AssetRipper note: it tries Cpp2IL first and fails because the Unity version string in `globalgamemanagers` is scrambled (`LibCpp2IL ... Invalid version format`). Workaround used: remove GameAssembly.dll + il2cpp_data from `work/stage` so it uses the Mono path with the DummyDlls in `Nobody_Data/Managed`. Export 3 = `work/UnityProject3`.

## BREAKTHROUGH 2026-12-12: engine data files are encrypted with a static 4096-byte XOR key
- Encrypted (header does not look like Unity): `level0`, `level1`, `globalgamemanagers`, `globalgamemanagers.assets`, `sharedassets0/1.assets`, `resources.assets`, `Resources/unity default resources`, `Resources/unity_builtin_extra`, and the raw data files `*.resS` and `*.resource`. NOT encrypted: the 1201 Addressables `.bundle` files (plain UnityFS), boot.config, app.info, catalog.json.
- Scheme: `plain[i] = cipher[i] XOR key[i mod 4096]`, same key for every file, position counted from file start. Serialized files also have 40 extra trailing bytes (header fileSize = real size - 40; trim them).
- Key recovered by frequency analysis (most common byte per column = key, since plaintext is mostly zeros) pooled over all files, header columns 20-31 fixed from known text `2019.4.12f1\0`. Saved: `work/key4096.bin` (4096 bytes). Verified: all files parse in UnityPy (level0 = UI scene with 87 MonoBehaviours, globalgamemanagers = PlayerSettings etc.) and a texture from `sharedassets0.assets.resS` decodes cleanly. Possible residual: a few key bytes in columns that are rarely 0 in plaintext may be wrong (AssetRipper logs one parse error for PlayerSettings in globalgamemanagers) – re-check by pooling more evidence or comparing with known structures.
- The game (UnityPlayer.dll) decrypts these at load, which is why metadata was scrambled too. Any patched/redistributed build must either keep these files encrypted with the same key (re-encrypt = XOR again) or ship with a UnityPlayer that does not expect them.
- `work/stage2` = hard-linked build with all of the above decrypted (+ DummyDlls in Managed, no GameAssembly/il2cpp_data so AssetRipper uses the Mono path). Export 4 -> `work/UnityProject4` (85,347 assets, includes scenes now). Earlier exports (UnityProject, 2, 3) are obsolete (missing scenes, garbage textures from encrypted resS) and can be deleted to free space.

## Unity project rebuilt (2026-12-12): `work/UnityProject4/ExportedProject`
- Done: AssetRipper export of 85,347 assets from `work/stage2` (decrypted). Contains `Assets/Scenes/startScene.unity` (270 KB, menu/boot) and `Assets/Scenes/CityScene.unity` (31 MB, the game world), EditorBuildSettings with both scenes (startScene first), ProjectVersion 2019.4.12f1, scripts in `Assets/Scripts/Assembly-CSharp` (1349 classes: fields, offsets and attributes real, METHOD BODIES EMPTY), Resources, Shaders, Sprites, Texture2D, Mesh, Audio, Animation, Addressables content, StreamingAssets.
- Known gaps: (1) `ProjectSettings/ProjectSettings.asset` (PlayerSettings) was not written – AssetRipper failed parsing it (error "asset type 129" on globalgamemanagers); create new Player settings in the editor (company/product "U_Ground"/"Nobody") or recheck key bytes in that file. (2) Method bodies: only via Ghidra decompiles (work/out/decomp) -> rewrite by hand. (3) Not yet opened in Unity Editor; needs Unity 2019.4.12f1 installed (Unity Hub: https://unity.com/releases/editor/archive) plus Addressables/TextMeshPro/DOTween/Obi/XCharts packages as used by the game; expect compile errors until stubs are filled in. (4) `Packages/` manifest from export lists what was detected.
- Feedback UI: `FeedbackPanel` script guid `01fc55ab8b64a584ce4620ea2086377e`. It is NOT referenced by either scene or by Assets/GameObject prefabs; the menu panels are probably Addressables prefabs from the .bundle files (typetree stripped?) – find with UnityPy over `StreamingAssets/aa` bundles, looking for MonoBehaviour with script FeedbackPanel / MenuPanel.
- Cleanup: UnityProject, UnityProject2, UnityProject3 and `stage` are obsolete; delete when disk space is needed.

## Feedback panel prefab located (2026-12-12)
- `Assets/Res/Prefab/ui/MenuPanel.prefab` (Addressables bundle `0aa372ed0232d09416a6bac06a6f9af5.bundle`) holds `MenuPanel` (fields `feedbackBtn`, `feedbackPanel`) and the `FeedbackPanel` component (YAML id `114743905223825669`, line ~11303), fully wired: `closeBtn`, `yijianToggle`, `bugToggle`, `qqObj/qqInputField`, `emailObj/emailInputField`, `fasongBtn`, `contentField`, `canvasGroup`, `douyuBtn`, `baiduBtn`, `discordBtn`. Prefab keeps real field names (typetree present in bundles), so UI edits (e.g. relabel/replace Douyu/Baidu buttons, add an "Update" button) can be done directly in the Unity project.
- Other menu prefabs: `ui/MainMenuPanel.prefab`, `ui/GameMainPanel.prefab`, `ui/nullpanelenter/SmallGameStartPanel.prefab`.
- Bundle lookup helper: `work/find_bundles.py` (UnityPy scan of container paths, hits in `work/out/bundle_menu_hits.json`).
- Implication for goal 3: new/changed UI can ship as an updated Addressables bundle or as a BepInEx plugin; a changed prefab needs a rebuilt bundle (needs the Unity project + same Unity version 2019.4.12f1 + same Addressables package).

## DIRECTION CHANGE (2026-12-12): real source + rebuild, not a mod
User wants full source code and an own Unity build; BepInEx was only tried (test copy `work/gamemod`, interop generation worked with repaired metadata) and is dropped. Answers to the two blockers:
1. **Empty method bodies** -> bulk-decompile every Assembly-CSharp method (14,264 methods / 1,345 classes) with Ghidra into `work/out/decomp/classes/<Class>.c` (`gscripts/DecompileClasses.java`, run via `work/run_all.bat`), then rewrite each class to C# into the Unity project (`Assets/Scripts/Assembly-CSharp/<Class>.cs`) using: dump.cs signatures + field offsets (Ghidra shows fields as `*(T*)(this+0xNN)`; map offsets via dump.cs), string literals from `stringliteral.json`/metadata, Unity API calls (named in Ghidra). Priority order: FeedbackPanel/MenuPanel -> update/network code -> everything else by dependency. This is large; do it in batches and keep a progress table here. Remember it is a reconstruction, not byte-identical source.
2. **Build** -> A fresh Unity 2019.4.12f1 build produces its OWN engine + data, internally consistent, so the old XOR encryption and the scrambled metadata do not matter anymore (we do not need to reproduce them). Needs: Unity 2019.4.12f1 (changeset 225e826a680e) + IL2CPP module + Visual Studio C++ build tools (Desktop development with C++, Windows SDK). Installer URLs: download.unity3d.com/download_unity/225e826a680e/Windows64EditorInstaller/UnitySetup64-2019.4.12f1.exe and .../TargetSupportInstaller/UnitySetup-Windows-IL2CPP-Support-for-Editor-2019.4.12f1.exe (Unity Hub via winget does not install here). Unity needs a personal license activation by the user (login).
3. **Addressables** -> project must recreate groups: mark prefabs/assets as Addressable using the keys from `Nobody_Data/StreamingAssets/aa/Windows/catalog.json` (addresses look like `Assets/Res/Prefab/ui/MenuPanel.prefab`). Script to generate `AddressableAssetSettings` from the catalog keys: TODO.
4. **Plugins/packages** to restore in the project: Steamworks.NET, DOTween, Obi, XCharts, TextMeshPro, Addressables, MailKit/MimeKit, Newtonsoft.Json.Bson, DotNetZip, NavMeshComponents, Post Processing, UI. Exported `Assets/Plugins` + `Packages/manifest.json` are the starting point.
5. Lost forever: original comments/variable names inside methods, editor-only scripts, original scene hierarchy extras (stripped), PlayerSettings.

## Source reconstruction pipeline status (2026-12-12)
- DONE: bulk decompile `work/out/decomp/classes/<Class>.c` = 11,082 methods of 1,345 game classes (40 MB). Gap found: `async` methods compile to thunks (`<X>d__N$$MoveNext -> FUN_xxx`); real bodies decompiled separately into `<Class>.async.c` (774 bodies, 200 classes) by `gscripts/DecompileMoveNext.java` (`work/run_async.bat`). Other gaps still to check: generic-instantiated methods and lambdas of closure classes `<>c__DisplayClass` (they are named `Class.<>c__DisplayClassN$$...`, included by top-level class prefix).
- Static/type names for DAT_xxxxxxxx in decompiles: look up (addr - 0x180000000) in `script.json` ScriptMetadata (types, e.g. 0x2713048 = FrameWork.GameManager TypeInfo; `GameManager.Instance` is static field 0, `CurLanguage` at 0x44) and ScriptString (literals, e.g. 0x2700d40 = feedback URL).
- Worked example understood (not yet written as C#): FeedbackPanel send click (`FeedbackPanel.async.c`): plays click sound; returns if `isFrozen`, `feedback==null`, or content is empty/whitespace or equals `lastcontent`; sets `feedback.type`; if Steam initialized sets `feedback.steam` (AppOwner id) and `feedback.name` (persona name); `pcinfo` = formatted OS / CPU / GPU / RAM; `version` = `GameManager.Instance.CurVersionStr`; disables `fasongBtn`; stores `lastcontent`; shows a TransitionPanel/localized "sending" text via `LanguageTools.Inst`; calls `PostFeedback`; reads+deletes a log file for `errlog`; re-enables the button. Char limits: content 1200 (0x4b0) or 300 depending on language; qq max 30; email max 40.
- Scale estimate: 11k methods. Hand-writing all of it is a multi-day effort; strategy = convert only classes on the critical path first (Feedback/Menu/GameManager/Update), keep a table of converted classes here, and keep stubs for the rest until needed. Unity-side: install of Unity 2019.4.12f1 + IL2CPP support + VS 2022 Build Tools (C++ workload, installed) was started; downloads in `work/tools/UnitySetup*.exe`.

## Converted classes (reconstructed C#, in `work/UnityProject4/ExportedProject/Assets/Scripts/Assembly-CSharp/`)
| Class | Status | Notes |
|---|---|---|
| FeedbackPanel (+ new `FeedbackConfig`) | written 2026-12-12, NOT compile-tested | Full OnInit/ShowPanel/HidePanel/send/PostFeedback. URLs now in `FeedbackConfig` (Discord, Douyu, Baidu, feedback endpoint). Verify: exact visibility of emailObj per language, `fasongNum`=3 sends per session, tween constants (show x=696, hide x=1861, 0.3s, wait 0.32s). Original stub saved at `work/out/FeedbackPanel.stub.cs.bak`. |
Method: read `<Class>.c` + `<Class>.async.c`, resolve DAT_ via script.json (types/strings), floats via GameAssembly.dll RVA read (pefile), enum/field offsets via dump.cs.
Cleanup done: `work/gamemod` (BepInEx test) deleted at user's request.

## Scope reality + dependency map (2026-12-12)
- Game code to reconstruct: ~1,074+ classes with bodies (first pass 44 MB of raw Ghidra output; a namespace bug skipped `FrameWork.*` classes such as GameManager/UIManager/AudioManager – fixed in `gscripts/Decompile*.java` via `resolveTop`, full re-run in progress -> `work/out/ghidra_both.log`). Size distribution: 265 classes <5 KB, 599 <20 KB, 811 <50 KB; biggest are UI panels and event systems (DialogPanel 570 KB, RestaurantUIPanel 560 KB, NightEventSystem 550 KB...). Raw output is too verbose to read in bulk (`work/tools2/clean_decomp.py` only trims ~22%). Work = batches, smallest/critical-first, table of converted classes below.
- Plugins in `Assets/Plugins/*.dll` are Il2CppDumper DUMMY dlls (empty bodies) and must be replaced by real packages before a build works:
  - Free/open: DOTween (+Pro), Steamworks.NET (`com.rlabrecque.steamworks.net.dll`), IngameDebugConsole, Ionic.Zlib, Newtonsoft.Json, XCharts, NavMeshComponents, Unity UI / TextMeshPro / Addressables / ResourceManager / Post Processing (Unity registry packages).
  - Third-party scripts inside Assembly-CSharp to replace with upstream source instead of rewriting: `iTween` (1.3 MB decomp), `SteamManager` (standard Steamworks.NET file).
  - Paid/closed assets with NO public source: Sirenix Odin Inspector/Serialization, Obi (`Obi.dll`), `MTE_script.dll`. Options: check whether the game really uses them (scene/prefab refs), buy/own licence, or reimplement/drop the features they power. Needs a decision from the user later.
- Unity editor + IL2CPP installers: `work/tools/UnitySetup64-2019.4.12f1.exe`, `UnitySetup-IL2CPP.exe` (download in progress/complete?); VS 2022 Build Tools C++ installed. User must create a free Unity ID and activate Personal licence at first launch.

## Status 2026-12-12 (later)
- Unity 2019.4.12f1 INSTALLED at `d:\Unity\2019.4.12f1\Editor\Unity.exe` with Windows IL2CPP support (win64 il2cpp variations present). VS 2022 Build Tools (C++) installed. Waiting on: user creates Unity ID (id.unity.com) + activates Personal licence at first launch.
- Deleted obsolete work folders (UnityProject, 2, 3, stage) and `gamemod`. Kept: `UnityProject4` (current project), `stage2` (decrypted build for AssetRipper), `decrypted/`, `key4096.bin`, `backup/`, `out/`, `tools/`, `gscripts/`.
- Class list bug fixed: `out/game_classes.txt` now lists all 1,550 classes (previous list missed namespaced ones such as FrameWork.GameManager/UIManager/AudioManager). Full Ghidra re-decompile running (`work/run_both.bat`, log `out/ghidra_both.log`); outputs overwrite `out/decomp/classes/*.c` and `*.async.c`.
| FrameWork/GameManager | PARTIAL 2026-12-12 | Fields, Awake, InitSomeSetting, quality, Start wiring, Init, LoginGame, Update, OnDestroy, getters done. TODO: LoadRes, DelayLoadGame (750 lines), LoadDayAction branches, Release tail, OnCheatingDetected, exact static float constants. Findings: GameManager has HotUpdateManager (relevant to update system, class not yet read), `isOpenOnLineEmailBug` (SendEamilSystem SMTP bug mailer), and an anti-tamper check: if `开始游戏.exe` sits next to the game, it logs "fffff" and kills the process after a delay. Original stub: `work/out/GameManager.stub.cs.bak`. Some identifiers I used in the C# (Singleton<T>, IManager, Log.isShowLog, m_UIManager.loginPanelObj, attitudeSystem, ResetFlags...) are guesses to be reconciled when those classes are converted. |
Tooling cost note: reading raw decompile for one mid-size class (GameManager, 46 methods) took ~40k tokens; ~1,500 classes => needs the typed-decompile improvement below.

## Typed decompile (2026-12-12): big readability upgrade
- `gscripts/ApplyIl2cppTypes.java` parsed `out/il2cpp/il2cpp_ghidra.h` into the Ghidra project (34 s) and applied real C signatures to 20,555 game methods; `gscripts/ApplyIl2cppMeta.java` labelled/typed 9,484 TypeInfo pointers, 15,419 string literals, 25,238 method refs. Backup of the untyped project: `work/ghidra_proj_backup`. Ghidra max memory set via `MAXMEM=14G` in `support/launch.properties`.
- Result: pseudo-code now shows `(__this->fields).discordBtn`, typed locals, `true/false` args, named statics. Full re-decompile -> `work/out/decomp2/classes/` (run `work/run_both2.bat`, log `out/ghidra_both2.log`). Use decomp2 (not decomp) from now on for conversions; `tools2/clean_decomp.py` needs pointing at decomp2 and a rule for `(__this->fields).X` -> `this.X`.

## STRATEGY for the full rewrite (decided 2026-12-12)
Reading raw pseudo-code class by class by hand costs ~40k tokens for a mid-size class; 1,550 classes is not feasible that way. With the TYPED decompile (`out/decomp2/classes`, 72 MB, shows `FrameWork_GameManager_TypeInfo->static_fields->Instance = __this;`, `(__this->fields).discordBtn`, typed locals) the output is regular enough to be translated mechanically:
1. Build `work/tools2/g2cs.py`: Ghidra-typed C -> C# draft per class. Rules: drop IL2CPP scaffolding (class-init blocks, FUN_18015bce0 null-check throws, icall resolver blocks -> real Unity call names, cctor guards), `(__this->fields).X` -> `this.X`, `Class_TypeInfo->static_fields->X` -> `Class.X`, `Ns_Class__Method(obj,args,(MethodInfo*)0)` -> `obj.Method(args)` / `Class.Method(args)` (static-ness from dump.cs), property get_/set_ -> member access, op_Equality/op_Inequality -> ==/!=, `new` from `FUN_18011e230(Class_TypeInfo)` + `_ctor`, lambdas from `Method_...b__N` delegates, async from `<X>d__N$$MoveNext` state machines -> `async`/`await`, strings/consts inlined. Output merges into the stub class files (fields/attributes kept from AssetRipper, methods from the draft).
2. Generate drafts for ALL classes, import into the Unity project, compile in Unity 2019.4.12 and fix errors in batches (compiler as the guide), prioritising the boot path: GameManager -> managers -> startScene -> menus -> gameplay systems.
3. Hand-polish critical classes (FeedbackPanel/GameManager done by hand already).
Remaining decisions for the user: paid assets (Obi, Odin, MTE) and Unity ID login.

## Compile loop (2026-12-12)
- Unity 2019.4.12f1 licensed (Personal) via Hub; batch mode works.
- Full project import (44 GB assets, 175k files) is very slow (hours) -> use work/CompileProject (Scripts+Plugins+Packages+ProjectSettings only) for the script compile loop:
  `Unity.exe -batchmode -quit -projectPath work\CompileProject -logFile work\out\compileN.log`, then grep `error CS`.
- work/tools2/sanitize.py cleans dummy-DLL artifacts (marker attrs, compiler-generated types, mangled explicit-interface names, obfuscated `?` identifiers -> obfN_K, out/struct ctor defaults). Re-run after copying sources into CompileProject.
- State: all firstpass plugins + all stub classes compile; only errors left are in the hand-written FeedbackPanel.cs and GameManager.cs (guessed identifiers) -> fix against dump.cs.
- Obfuscated member names (176 lines in dump.cs) are lossy in dump.cs (U+FFFD); real bytes are in work/out/region.bin.

### Compile loop status (updated)
- CompileProject now compiles with 0 errors (all 1,550 stubs + plugins) -> Library/ScriptAssemblies/Assembly-CSharp.dll built.
- IMPORTANT: always wipe CompileProject/Library before compiling (stale cache hides firstpass -> bogus Beebyte errors). Use `powershell -File work\tools2\compile.ps1 <tag>` (~4-8 min).
- tools2/basector.py adds `: base(...)` to ctors of derived classes. work/handwritten/ holds my partial GameManager (guessed identifiers) until the translator regenerates it; CompileProject currently uses the stub GameManager and fixed FeedbackPanel.

- 2026-12-13: Discord URL set to https://discord.gg/hPGTjCBJa in FeedbackConfig.DiscordUrl (both projects). NOTE: verify the invite code is complete/valid in a browser.
- BUG to fix: Academy - learning a 2nd time in the same day shows no question, player is stuck (cannot pick an answer to finish).

## BUG: Academy lesson shows no question (analysed 2026-12-13)
- Flow: TrainingSchool > AttenClass.Init b__3 (start lesson) -> loads scene prefab TrainingStudy(_02) -> UIManager.ShowPanel(ClassroomTestPanel=0xb1, courseId 0x65..0x68) -> awaits TimeAsyncUtil.Wait<Wait_AttenClass> (Notify is called from ClassroomTestPanel.GameOver) -> b__5 adds progress (+1, certificate notice at 10).
- ClassroomTestPanel.ShowPanel picks a random question 0..9 not in PlayerDataModel.courseQuestionsData[courseId], records it. NOTHING ever clears that dict (only created in PlayerDataModel ctor) and each course has exactly 10 question prefabs -> after 10 picks the candidate list is empty -> Random.Range(0,0)/list[0] throws -> panel open, ESC=true (input locked), no question, no way out = reported symptom.
- Fix written: work/handwritten/ClassroomTestPanel.cs (copied into UnityProject4 + CompileProject; compiles clean): if no unused question, clear the used list (new round); exception guard unlocks the exit button.
- NOT verified in a running game (only the IL2CPP build exists until the project is fully rebuilt). Open question for user: which course and how many lessons had been taken when it broke? ("twice a day" doesn't match the 10-lesson theory exactly; other suspect = stale TimeAsyncUtil.tcss entry -> Dictionary.Add duplicate in Wait<T>; hardening: use indexer instead of Add.)

## 2026-12-13 update
- ACADEMY BUG ROOT CAUSE (confirmed in data): ClassroomTestPanel.prefab KuaiJiEnglishTestQuestions[3] was {fileID: 0} (empty). English prefab "WG_4_Test4 English" exists (Assets/GameObject) but was never assigned. English + accounting course (0x65) + random pick of question #4 => Instantiate(null) => panel open, no question, input locked. Fixed in UnityProject4 prefab (assigned guid 503157201307087408b38621f069c081) + code guard (skip null slots) + secondary fix (reset used-question list when all used). Other 7 pools verified complete (10 valid RTTopicCom prefabs each, same answer index as Chinese counterparts).
- Feedback server <dead developer server> removed: FeedbackConfig.FeedbackUrl = "" ; FeedbackConfig.Enabled false => panel shows "Feedback is currently unavailable. Please use our Discord." instead of posting.
- Fixed mojibake I had introduced in FeedbackPanel.cs (PowerShell default encoding). RULE: always read/write sources with explicit UTF-8 (python or [IO.File]).
- Docs written: PLAN_UPDATES.md (patch-by-patch delivery), PLAN_MULTIPLAYER.md.
- Translator: tools2/g2cs_clean.py (noise stripper). Result on 15,690 methods: 3,972 fully clean, 8,966 residue<=3. Findings: simple methods translate well; methods with inlined generic collection ops (List<T>.Add/Contains, Dictionary) show raw pointer arithmetic and need hand work. Strategy: auto-translate the simple/medium majority, hand-write the rest in priority order (boot path, menus, academy, feedback, update).
- HotUpdateManager is tiny (DownloadBundle only dispatches a message) -> update system is new code (see PLAN_UPDATES.md).
- Compile loop: 0 errors with all fixes (compile_fix2.log).

## Null-slot scan results (tools2/scan_null_refs.py -> out/null_refs_report.md, 34,097 YAML assets)
Real candidates to review (other similar academy-style gaps): GameMaster.prefab DialogController.baseDialogs (6 of 10 empty: idx 3,4,5,6,7,9), GameMaster.prefab Music.musicClips[0], Tetris TetrisMainUIPanel Brick.sprites (8 of 9 empty), RZSquareDance(.2) DANCEGameManager.NPCTrans[0], CarRepair.carStationMaskList[0,1], Event_eatRubesh.prefab m_Animations[0].
Probably benign: 1,119 particle-system m_Materials[1] (empty trail slot).
Rebuild blockers: 28 MonoBehaviour*.asset ScriptableObjects + 2 components on PhonePanel.prefab have m_Script fileID 0 (class not resolved by the exporter) -> must be re-linked to the right class when the real scripts exist. No dangling guids.
Note: some empty slots may be exporter artifacts (not original bugs) - verify in the original game before "fixing".

- Null-ref follow-up: PhonePanel.prefab 2 components re-linked to LoanPanel (stale script guid replaced). 29 empty orphan MonoBehaviour*.asset files (no data, referenced by nothing) moved to work/removed_orphans/ (reversible). TODO: tools2 script to auto-relink broken script guids by field-name matching.

## 2026-12-13: translator stage 2 result + data-only patch of the REAL game
- work/tools2/g2cs2.py (stage 2 translator, strict): only 2,179 / 13,183 methods translate cleanly (16.5%); blockers: flow (switch/for/do/goto), inlined collection pointer maths, ctors/allocs, operator calls, arg-count mismatches, async/iterator state machines. Decision: keep for trivial methods only; hand-write boot path / priority classes.
- Hand-written & compiled (0 errors, compile_ui1): GameManager, ET async lib, TimeAsyncUtil, MessageManager, CoroutineManager, TimerManager, UIManager, BasePanel.
- Full asset import of UnityProject4 started in background (Unity PID in out/import_pid.txt, log out/import_full.log).
- work/game_modded = full copy of the shipped build (original folder untouched). The ORIGINAL game runs (shows "Loading..." screen).
- ACADEMY FIX IN THE REAL GAME (data only, no injection): Addressables bundle fd63a48dc2bf5213b8b4e401a6a68a47.bundle holds ClassroomTestPanel.prefab; its KuaiJiEnglishTestQuestions[3] was null (PathID 0). Patched with UnityPy (typetree edit, slot 3 -> same prefab as slot 2, saved LZ4) and installed in work/game_modded (original bundle kept as .orig). catalog Crc = 0 so no CRC check. Not yet play-tested (needs Control API in the real game or manual play).
- BepInEx IL2CPP 6.0.0-pre.2 was unpacked into the copy, but a launch with it was blocked by the permission classifier (code injection); it was removed again. Mod route remains optional/untested.

## MASTER STATUS (updated 2026-12-13, evening) - all plans in one place
| Track | Done | Next | Blocker / decision needed |
|---|---|---|---|
| Academy bug | Fixed in source (ClassroomTestPanel.cs). In the real game: data bundle patch + Harmony `AcademyFix` (resets the used-question list when the pool is exhausted). Verified on courses 101-104: 96 opens, 0 empty, reset logged. | none | none |
| Discord / feedback | Plugin `FeedbackFix` verified in the real game: Send button hidden, dead server never contacted, Discord button points to the community server. | Remove the leftover black block on the panel (cosmetic); click-test the Discord button | Someone must confirm the invite link is still valid |
| Control API (headless control) | Works in the real game through BepInEx (`--remote-control`, localhost only, per-run token). Commands: ping, state, panels, buttons, texts, click, open_panel, close_panel, timescale, screenshot, tree, log, quit. Client: tools/nobodyctl.py. Used to play-test menu -> new game -> academy. | save/load commands, a build flag so it cannot ship enabled, PlayMode tests, data-validation editor script | In the rebuilt source it is untested until that project runs |
| Source rebuild | ~1,440 stub classes (names, fields, signatures) + hand-written core (async library, GameManager, UI manager, managers; see rebuilt-source-handwritten/). AST translator + apply/repair loop (tools/translator): ~1,250 machine-translated methods and ~330 property accessors compile with 0 errors (about 8% of ~15,200 methods; ~15% of methods that have a stub slot). Every round of translator fixes adds fewer. | constructors, goto elimination, switch/for, closures and lambdas (4,400 methods have no stub slot), async state machines; hand-write SaveManager, PlayerManager, DataManager, AudioManager, CameraManager, SceneManager | Multi-week job. Third-party content (Obi, Odin, MTE) is included as found in the game; its licenses belong to the respective vendors. The DLLs in the project are name-only placeholders, the real vendor code exists only inside the compiled game. Full asset import of the Unity project is slow and was interrupted three times by host reboots (resumes from cache). |
| Updates | Opt-in update notifier in the plugin (config `UpdateUrl` -> latest.json; shows an "Update available" button, never downloads). Verified in the real game with a local manifest. The account server already serves latest.json. | host latest.json, version constant in the rebuilt source, patch/diff tooling | Where to host releases |
| Multiplayer | Plan + M0 prototype: server/nobody_server.py (accounts, scrypt password hashes, bearer tokens, login lockout, save upload/download keeping the last 5 versions, 2 tests pass) | game-side login panel + save sync, TLS reverse proxy, password-recovery rule, rate limit on /register | Who runs a server and where |
| Security | The original developer's embedded mail credentials are NOT in this repository; the maintainer reports they have been revoked. Anti-tamper code intentionally not reproduced. | Ship no secrets in any build | - |
| Publishing | Public repo holds our code, hand-written classes, docs and the generated text data (metadata dump, decompiled classes, stubs, rebuilt project sources, ~9,400 files). The maintainer reports written permission from U.Ground to share as open source; a NOTICE with the quoted permission is still to be added. | Upload the binary assets (about 44 GB; largest: AnimationClip ~12 GB, StreamingAssets ~10 GB, Mesh ~4.7 GB) as split release archives + checksum manifest + a restore script | GitHub limits: 100 MB per file in git, 2 GB per release asset |
| Environment | Host no longer sleeps; game always launched windowed (tools/run_debug.ps1); work is kept in restartable jobs | RustDesk as a service + BIOS "restore on AC power loss" | Host reboots unexpectedly (3 so far) |
