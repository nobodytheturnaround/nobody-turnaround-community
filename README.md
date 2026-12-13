# Nobody: The Turnaround - community patch and rebuild project

Unofficial, community-made tooling for the abandoned game *Nobody: The Turnaround* (U.Ground). This repository contains **only our own code and notes**. It contains **no game files, no game assets, no decompiled game code, no metadata dumps, no keys and no credentials**, and it is not affiliated with or endorsed by the original developer. You need your own legitimate copy of the game.

**Start with [docs/STATUS.md](docs/STATUS.md) (what works, what is in progress, good first tasks) and [docs/HOW_TO_CONTINUE.md](docs/HOW_TO_CONTINUE.md).**

## Get the extracted assets
The extracted Unity project assets (177,064 files, 29.6 GB zipped) are in the release [assets-v1](https://github.com/nobodytheturnaround/nobody-turnaround-community/releases/tag/assets-v1), split into 17 checksummed parts. Restore with:

```
python tools/restore_assets.py nobodytheturnaround/nobody-turnaround-community assets-v1 <target_folder>
```

## Progress
See [docs/PROGRESS.md](docs/PROGRESS.md) for progress bars and a diagram.

## What is here
- `plugin/` - BepInEx IL2CPP plugin: academy bug fix, replacement of the dead feedback server with a Discord link, opt-in "update available" button, and a localhost-only Control API (`--remote-control`) so scripts or an AI assistant can drive and screenshot the game.
- `tools/nobodyctl.py` - client for the Control API. `tools/run_debug.ps1` launches the patched game windowed.
- `tools/translator/` - experimental pipeline that turns decompiler output into C# method bodies (needs locally generated decompiler output; none is included).
- `tools/recon/`, `tools/ghidra/` - scripts used to recover metadata and drive Ghidra.
- `rebuilt-source-handwritten/` - C# classes written by hand for the rebuild (async library, GameManager, UI manager, ...).
- `server/` - minimal account + cloud-save service (stdlib Python + sqlite), with tests.
- `docs/` - status, how-to, reverse-engineering notes and plans (updates, multiplayer, headless control).

## Safety rules
The Control API is off unless the game is started with `--remote-control`, binds to 127.0.0.1 only and needs a per-run token. The plugin sends nothing anywhere unless you configure an update URL.

## License
Our code is MIT licensed (see LICENSE). That license covers only the files in this repository, not the game.
