# Project status (updated 2026-12-13)

Two parallel tracks. Pick either one.

## Track A: patch the shipped game (works today)
A BepInEx IL2CPP plugin (`plugin/`) patches the real game at runtime. Verified on the shipped Windows build (Unity 2019.4.12f1, IL2CPP, game version string 10021):
| Feature | State |
|---|---|
| Academy bug (second lesson of the day shows no question, player stuck) | FIXED. Two causes: a null question slot in one prefab (fixed by editing the Addressables bundle, see docs/NOTES) and the used-question list never being cleared (Harmony patch `AcademyFix`). Verified 96 opens over courses 101-104, 0 empty. |
| Dead feedback server | Posting disabled, Send button hidden, Discord button points to the community server. A small black block is left where the button was (cosmetic). |
| Update notifier | Opt-in. Set `UpdateUrl` in the BepInEx config to a latest.json; shows an "Update available" button, never downloads anything. |
| Control API (`--remote-control`) | localhost only, per-run token. Commands: ping, state, panels, buttons, texts, click, open_panel, close_panel, timescale, screenshot, tree, log, quit. Client: `tools/nobodyctl.py`. Used to play-test through the menu, new game and academy. |
| Account + cloud-save server | `server/`, tested (2 unit tests). No game-side client yet. |

## Track B: rebuild a full Unity project with C# source (long job)
The original source is not available. Class/field/method names come from the (repaired) IL2CPP metadata; logic comes from decompiled machine code. State:
- ~1,440 classes exist as stubs with the right names, fields and signatures (regenerate locally, see HOW_TO_CONTINUE.md). Not published: they are derived from the game.
- Hand-written and compiling (in `rebuilt-source-handwritten/`): the ET async library, GameManager, UIManager and panel model, message/timer/coroutine managers, the academy fix, the in-engine Control API.
- Machine-translated method bodies (`tools/translator/`): 5,206 methods and 1,064 property accessors out of ~15,200 compile with 0 errors (roughly 18%; about 3,200 of the 15,200 are third-party or runtime classes that are not rebuilt, so about 29% of the game's own code). About 3,200 methods (async state machines, generics, closure classes with unresolved outer types) still have no stub slot. Next: delegate creation for lambdas, constructors, struct-returning Unity calls, and goto into nested blocks.
- Everything compiles as a Unity project in batch mode; the project does not run as a game yet.

## Known blockers / open questions
- Rights: the game belongs to U.Ground. This repo contains only our own code and notes; contributors need their own copy of the game. Do not upload game files, dumps or keys.
- Third-party content used by the game (Obi, Sirenix Odin, MTE) is included as found; its licenses belong to the respective vendors.
- The developer's embedded mail credentials exist in the game's strings. Never copy, use or publish them.
- Multiplayer and update hosting: who runs a server is undecided (docs/PLAN_*.md).

## Good first tasks
1. Translator: constructors, `goto` elimination, switch/for, closures (`<>c` classes), compile-and-repair loop improvements (see tools/translator/g2cs3.py reject statistics: `python g2cs3.py stats 150`).
2. Hand-write core managers: SaveManager, PlayerManager, DataManager, AudioManager, CameraManager, SceneManager.
3. Plugin modules: new Harmony patch classes, registered in `plugin/Plugin.cs`. Ideas: cloud-save login panel, translations, quality-of-life fixes.
4. Courses/other mini-games: run each through the Control API and report bugs.
