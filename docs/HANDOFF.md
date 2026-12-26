# Handoff notes (start a new session from here)

State: 5,837 methods + 1,080 property accessors compile with 0 errors (~16% of ~15,200). Constructors are applied. Last round: ut168 (compile-error repairs: byte-vs-bool locals, balanced bool args, async bool fields, float sign-flip XOR; +26). Before: ut162 (String.op_Equality fold, List.Clear variant, method-spill placeholder, Split brace guard; +14). Before: ut154 (Vector3 static getter rebuild, Fields-alias, Color lanes). Before: ut150 (field-pointer idiom rewrite, Split(char), box-literal fold, write-barrier no-op). Before: ut145 (raw-offset allocation via field table, no-arg named vtable call, ctor-arg guard). Before: ut141 (List foreach rebuild via Cv.HasNext, AddListener/RemoveAllListeners recovery, set_text vtable string, delegate local typing). Before: ut133 (Color lanes, bool returns via Cv.B/Cv.By, ShowList int, PlayerPrefs bool). Before: ut127 (closure-cache delegate target cast, FontData helper, float negate). Before: ut123 (GetPanel/GetComponent generic type from MethodInfo arg). Before: ut121 (flat goto mode for CS0159 label-in-block methods). Before: ut117 (lambda cache statics of <>c classes map to X__c.__9N; collection ctor idiom). Before: ut115 (raw virtual slot 0x5e0 = Text.set_text; char arrays). Before: ut114 (string.Empty, generic typeinfo names, [] generics). Before: ut111 (enum literal boxing). Before: ut109 (gen_missing.py: lost closure classes; never run gen_closures.py). Before: ut108 (typed nested async MoveNext bodies; SetResult tail with assigned result). Before: ut106 (gen_nested.py: nested async state-machine classes; merges into out/closures.json, never run gen_closures.py). Before: ut105 (isinst, castclass and Stack ctor idioms). Before: ut103 (literal boxing into object args). Before: ut102 (string.Format pattern widened). Before: ut101 (overload tie-break by parameter types). Before: ut100 (stub parameter parsing in apply3). Before: ut98 (more generic call handlers). Before: ut97 (generic call handlers: GetPanel<T>, GetComponent<T>, Instantiate<T>, ArrayEmpty). Before: ut96 (alloc+base ctor, op_Equality null, closure obj). Before: ut93 (VEC3NEW, LISTITEML, for loops). Before: ut88 (LISTITEM pointer-arithmetic list loads). Before: ut83 (lambda stub rename). Before: ut82 (async starters tolerate hoisted locals). Before: ut80 (async state machines: gscripts/DecompileMoveNextTyped.java typed bodies -> merge_async.py -> g2cs3 ASYNCSTART/await/SetResult handling; gen_closures emits IAsyncStateMachine stubs). Earlier: ut75 (parenthesised-cast calls such as `(uint)(list->fields)._size` now translate; ut74: color constants read from GameAssembly.dll via tools/translator/pe_const.py, field-pointer aliases, Resolution list fixes).

## Layout
- Work root `work/` (not in repo): `out/il2cpp/` (dump.cs, script.json), `out/decomp2/classes/<Class>.c` (Ghidra C), `base_stubs/` (empty C# stubs), `CompileProject/Assets/Scripts/Assembly-CSharp` (stubs + filled bodies), `handwritten/Assembly-CSharp/` (hand-written files, copied over by apply3), `tools2/` (= `tools/translator/` here).
- Everything needed is in this repo: `game-data/` (dump, decompiled classes, rebuilt project, indexes), `tools/translator/` (scripts), `tools/translator/handwritten_overrides/`.

## Pipeline (one round)
1. `: > out/loop3.log; nohup bash -c "powershell -NoProfile -File tools2/compile.ps1 TAG > out/compile_TAG_summary.txt 2>&1; bash tools2/loop3.sh TAG 7" &`
2. loop3.sh = postfix learn, repair3 (excludes methods causing compile errors into `out/apply3_exclude.json`), apply3 (fills stubs), postfix apply, compile; repeats until 0 errors, then writes `DONE`. A compile takes ~2 min (Unity batch; "Exiting without the bug reporter" = finished).
3. Do not edit apply3/g2cs3/gen_closures/handwritten files while a round runs.
4. If gain >= ~50 methods or a new hand-written system: sync into this repo, update PROGRESS/STATUS numbers + changelog, push straight to main.

## Remaining translator blockers (by value)
- Latest rounds (ut47-ut63) added to apply3.fixstatics: accessors now also go through fixstatics, Steam/TryParse `out` args, enum `(int)` compare casts (both directions), typed locals for `Comma.Seq(v = v.f, ...)`, static-method `__this` stand-in, closure-typed locals assigned from List.Find, Delegate.Combine casts, bool parameters used as integers, DialogShow option casts, GameObject/Animation retyping of Object/Behaviour locals.
- Open ideas: 2-D array locals (`T[,]` fields assigned to `T[]` locals, `bounds[1].length`), packed struct access (`_4_4_`, `_0_4_` on Resolution/Quaternion), missing base-class methods behind ICF-shared names (HidePanel, StopCountdownAnimator, HideOpenTrans, SetCameraFollowEnable), goto into nested blocks needs a real restructuring (63 methods).
- goto into nested blocks (CS0159): ~57 methods, needs control-flow rewrite.
- Note: after changing g2cs3.py, move out/apply3_cache.json away or the old translations are reused.
- Run tools2/gen_lambdas.py after regenerating base stubs: it inserts outer-class lambda stubs (_X_b__N_M) between LAMBDAGEN markers in base_stubs classes.
- Missing members (CS1061): long tail of one-offs (PlayHelper, AddComponent<long>, HideOpenTrans, m_FirstSelected, SetMaterial...). Conversions CS0029 ~55 (NumberFormatInfo/string, Action -> FrameWork.TimerCallback), CS1503 ~34, CS0019 ~22.
- Reject buckets: nostub ~3,700 (async state machines, generics, closure classes), ptr ~1,300 (&local struct-returning icalls), argc ~715 (e.g. Task..ctor), icall ~576, DAT_ ~460, overload ~400, alloc ~284.
- ~520 closure classes skipped by gen_closures (outer class lookup failed).
- for/switch statements, constructors.

## Hand-written work still open
- `FrameWork/SaveManager.cs`: `ReadPlayerData` (~900 lines C, `out/decomp2/classes/SaveManager.c` 284-1196), `SaveBaseData` (1600-3173), `SetTempGameRecordOtherData`, `ReadGameRecordData`. Legacy-file deletion is a logged no-op (vtable call unverified).
- Next systems: PlayerManager, DataManager, AudioManager, CameraManager, SceneManager, busiest UI panels, mini-games. Verify against the running game via the Control API (windowed).

## Owner rules
- Push straight to main, no PRs. Identity noreply `nobodytheturnaround`. No tool or assistant attribution in commits, PRs or files. Check staged diff for attribution, personal emails, credentials; print message + file list before committing.
- Never touch the original build folder; never stop processes not started by the agent; run the game windowed only.
- Windows shutdown: PowerShell `shutdown.exe /s /t N` (Git Bash mangles `/s`); never `shutdown /a` unless asked.
- Pending docs: NOTICE.md quoting the original developer's permission (needs owner's wording).

## Plateau analysis (Dec 17)
Automated translation is at ~2,105 methods + 694 accessors (about 14%). Rounds now gain 0-75 methods. Quick fixes are used up:
- GameObject.SetActive / similar calls lose their bool argument in the decompiler output (not recoverable automatically).
- Struct-returning calls (Vector3 via &local, split into raw 8+4 byte copies) are now recovered (g2cs3 struct_pat) but most affected methods also hit other blockers (CONCAT44, alloc, ctor), so the gain was only ~+4.
- Remaining reject buckets: ptr ~2,000 (async starter boilerplate, raw field offsets), icall ~890, argc ~630, il2cpp-member ~615, DAT_ ~570, alloc ~550, ctor ~310, plus 3,171 methods with no stub file and ~3,100 with no stub slot (async state machines, generics, closures).
Reaching a large share of the game needs bigger work: async/MoveNext reconstruction, constructors/field initializers, raw-offset field recovery, or hand-writing the core managers (SaveManager.ReadPlayerData/SaveBaseData first). Choose before restarting the loop.
