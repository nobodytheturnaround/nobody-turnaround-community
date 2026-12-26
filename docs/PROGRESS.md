# Progress at a glance (2026-12-13)

Bars are rough estimates, not measurements, except where a real count is shown.

```
SHIPPED GAME (patched with a plugin)
Academy bug fix                 ████████████████████ 100%  verified, courses 101-104
Dead feedback -> Discord        ██████████████████░░  90%  black block left on panel
Control API (play-test it)      ██████████████████░░  90%  save/load commands missing
Update notifier (opt-in)        ████████████░░░░░░░░  60%  works; needs hosting + patch tooling

REBUILD THE SOURCE
Class/field/method stubs        ████████████████████ 100%  1,440 classes
Machine-translated methods      █████░░░░░░░░░░░░░░░░  38%  5,837 of ~15,200 compile (+1,080 property accessors)
Hand-written core classes       ████░░░░░░░░░░░░░░░░  20%  async lib, GameManager, UI manager
Rebuilt project runs as a game  █░░░░░░░░░░░░░░░░░░░   5%  not yet

ONLINE FEATURES
Account + cloud-save server     ████████░░░░░░░░░░░░  40%  server + tests done; no game client yet
Multiplayer                     █░░░░░░░░░░░░░░░░░░░   5%  plan only

PUBLISHING
Code, tools, docs, text data    ████████████████████ 100%  this repo
Binary assets (29.6 GB zipped)  ████████████████████ 100%  release assets-v1, 17 parts, checksummed
```

```mermaid
flowchart LR
    G["Shipped game<br/>build 10021"] --> P["BepInEx plugin<br/>academy fix, Discord,<br/>update button, Control API"]
    P --> OK["Playable and fixed today"]
    G --> D["Dumps + decompile"]
    D --> S["1,440 stub classes"]
    S --> T["Translator<br/>11% of methods"]
    H["Hand-written core"] --> R["Rebuilt Unity project<br/>(not running yet)"]
    T --> R
    R --> F["Updates, multiplayer,<br/>new features"]
    SV["Account + save server"] --> F
    classDef done fill:#1f6f3f,color:#fff,stroke:#0b3d20
    classDef wip fill:#8a6d00,color:#fff,stroke:#4d3d00
    classDef todo fill:#555,color:#fff,stroke:#222
    class OK,P,D,S,SV done
    class T,H,R wip
    class F todo
```

```mermaid
pie title Methods translated to compiling C#
    "Translated (5,837)" : 29
    "Not yet (~11,000)" : 72
```

Legend: green = done, yellow = in progress, grey = not started. Details and blockers: [STATUS.md](STATUS.md).


## Changelog

- ut168: compile-error repair rules (byte locals no longer treated as bool, balanced bool-argument wrapping, async state-machine bool fields, float sign-flip XOR -> negation): 5,837 methods + 1,080 accessors (+26).
- ut162: small translator rules (inlined String.op_Equality fold, List.Clear variant, MethodInfo-spill placeholder, Split-rule brace-balance guard fixing ~36 parse errors): 5,812 methods + 1,079 accessors (+14).
- 5,798 methods + 1,079 property accessors compile with 0 errors (was 5,760 + 1,079). Static `Vector3` getters (`Vector3.zero/one/up/right/forward...`) returned through a pointer and copied lane by lane are rebuilt as plain `Vector3` assignments (~400 sites), `p = &x->fields; p->f` aliases are resolved to direct field access, and four-lane colour copies passed by pointer become `new Color(r, g, b, a)`.
- 5,760 methods + 1,079 property accessors compile with 0 errors (was 5,685 + 1,079). The "pointer to a field" idiom (`p = &this.field; *p = *p + n`, the way many small methods update a counter) is rewritten to direct field access; plus boxed integer/enum literal folding, `string.Split(char)` rebuilt from the raw char-array idiom, and GC write-barrier calls dropped.
- 5,685 methods + 1,079 property accessors compile with 0 errors (was 5,677 + 1,076). Raw-offset allocations of plain classes (no constructor arguments) are now emitted as `new X()` using the field table, a no-argument named virtual call (`recv.Name()`) is recognised, and the translator no longer builds objects for classes whose constructors need arguments.
- 5,677 methods + 1,076 property accessors compile with 0 errors (was 5,665 + 1,075). Inlined `List<T>` foreach loops (enumerator struct lanes) are rebuilt as index loops through a new `Cv.HasNext` helper; `RemoveAllListeners`/`AddListener` calls whose receiver or delegate argument Ghidra dropped are recovered from the surrounding code; `Text.set_text` vtable calls recover the string from the previous call; delegate-typed locals take their type from the field they are loaded from.
- 5,665 methods + 1,075 property accessors compile with 0 errors (was 5,635 + 1,074). Four small translator fixes: bool-returning methods wrap returned int/byte locals with `Cv.B`/`Cv.By` helpers; four-lane `Color` copies become `new Color(r,g,b,a)`; `ShowList(ulong)` casts to int; `PlayerPrefs.SetInt`/`vSyncCount` bool expressions and `Screen.SetResolution` ulong arguments are converted.
- 5,635 methods + 1,074 property accessors compile with 0 errors (was 5,571 + 1,074). Lambda-cache delegates (`<>c` classes) now cast their target to the generated `X__c` class so `AddListener(...)` calls in `OnInit`/`ShowPanel` translate; also `Text.m_FontData`/`m_FontStyle` map to `fontSize`/`fontStyle` through a small helper, and Ghidra's float sign-flip XOR becomes a plain negation.
- 5,571 methods + 1,074 property accessors compile with 0 errors (was 5,553 + 1,067). `GetPanel<T>` and `GetComponent<T>` calls now take T from the call's MethodInfo argument: Ghidra labels every shared-generic instance with the first type it saw (`GetPanel<TransitionPanel>`), which made many calls resolve to the wrong class.
- 5,553 methods + 1,067 property accessors compile with 0 errors (was 5,483 + 1,065). Methods whose gotos jump into a nested block (about 100 failed with CS0159) now translate: `if` statements in those methods are flattened into goto form so every label sits in the enclosing block. Lambda-cache classes inside namespaces resolve too.
- 5,483 methods + 1,065 property accessors compile with 0 errors (was 5,305 + 1,065). Lambda caches (`<>c` classes: `X.<>9__N_M`) now translate; inline collection constructors become `new T()`.
- 5,305 methods + 1,065 property accessors compile with 0 errors (was 5,265 + 1,064). Raw virtual calls to `Text.set_text` (vtable slot 75) become `text.text = value`, and `new char[n]`-style arrays translate.
- 5,265 methods + 1,064 property accessors compile with 0 errors (was 5,245 + 1,064). `string.Empty` reads, generic `Dictionary`/`Action`/`Func` type names and generic types with array arguments now translate.
- 5,245 methods + 1,064 property accessors compile with 0 errors (was 5,206 + 1,064). Constant enum values passed as object arguments (for example player-attribute ids) are now boxed correctly.
- 5,206 methods + 1,064 property accessors compile with 0 errors (was 5,173 + 1,064). 30 more closure, iterator and async classes are generated (`tools/translator/gen_missing.py`). They had been lost to a case-insensitive file-name clash (`LoanPanel` and `loanPanel`) and to two classes sharing the name `BaseController`.
- 5,173 methods + 1,064 property accessors compile with 0 errors (was 5,153 + 1,064). The bodies of the nested async lambdas are re-decompiled with the state-machine type resolved (`ghidra/DecompileMoveNextTyped.java`) and translated.
- 5,153 methods + 1,064 property accessors compile with 0 errors (was 5,086 + 1,064). State-machine classes for async lambdas nested inside closure classes are now generated (`tools/translator/gen_nested.py`), so the async starters that use them translate (67 methods).
- 5,086 methods + 1,064 property accessors compile with 0 errors (was 5,076 + 1,063). Type-check idioms (`is` and failed-cast checks) and the empty-array setup of `Stack<T>` constructors now translate. The remaining rejects are long tails (raw virtual calls, packed struct halves, lambda caches).
- 5,076 methods + 1,063 property accessors compile with 0 errors (was 5,008 + 1,063). Constant values boxed into `object` arguments (bool, int, float, enum) now translate.
- 5,008 methods + 1,063 property accessors compile with 0 errors (was 4,965 + 1,060). Overloaded methods are matched by parameter types, and the string-format pattern (`string.Format` with one argument) is recognised in more shapes.
- 4,965 methods + 1,060 property accessors compile with 0 errors (was 4,901 + 1,060). Stub parameter lists with default values or generic types are parsed correctly, which unblocked about 64 methods.
- 4,901 methods + 1,060 property accessors compile with 0 errors (was 4,872 + 1,060). More generic calls translate: `Resources.Load<T>`, Addressables, `JsonUtility.FromJson<T>`, `GetComponent<T>`.
- 4,872 methods + 1,060 property accessors compile with 0 errors (was 4,726 + 1,057). Generic calls now translate: `UIManager.GetPanel<T>`, `GetComponent<T>`, `Object.Instantiate<T>` and the empty `params object[]` argument (about 150 methods).
- 4,726 methods + 1,057 property accessors compile with 0 errors (was 4,674 + 1,057). Allocations with zero-initialised fields and a base ctor, `Object == null` calls whose null argument was dropped, and closure fields named `obj` now translate.
- 4,674 methods + 1,057 property accessors compile with 0 errors (was 4,649 + 1,050). Vector3 values built from packed halves, typed list-element loads, and `for` loops now translate.
- 4,649 methods + 1,050 property accessors compile with 0 errors (was 4,607 + 1,050). List element loads that the compiler turned into pointer arithmetic (`items->m_Items + offset`) become `list[index]`; more async-void starters recognised.
- 4,607 methods + 1,050 property accessors compile with 0 errors (was 4,515 + 1,050). Lambda stubs with escaped names (`_003CX_003Eb__N_M`) renamed to the translator's `_X_b__N_M` so about 90 lambda bodies find their slot.
- 4,515 methods + 1,050 property accessors compile with 0 errors (was 4,471 + 1,050). Async-void starters now tolerate compiler-hoisted locals in the state machine.
- 4,471 methods + 1,050 property accessors compile with 0 errors (was 4,343 + 1,021). Async state machines (`MoveNext`) are now translated: typed Ghidra decompiles of the `<M>d__N` structs (`tools/translator/ghidra/`), `merge_async.py`, async-void starters, `WaitForSeconds` awaits and `SetResult` tails.
- 4,343 methods + 1,021 property accessors compile with 0 errors (was 4,290 + 1,018). Translator now understands C casts that the parser reads as calls (`(uint)(list->fields)._size`), which unblocked list bounds checks and about 240 previously rejected methods.
- 4,290 methods + 1,018 property accessors compile with 0 errors (was 4,264 + 1,017). New: `pe_const.py` reads float constants out of GameAssembly.dll so colour literals can be inlined, field-pointer aliases (`pf = &obj.field; *pf`), List indexing and static-property stand-ins.
- 4,264 methods + 1,017 property accessors compile with 0 errors (was 4,237 + 1,017). Translator now resolves generic MethodInfo calls (Dictionary/List members), rewrites inlined `List.Add` and `Array.Clear`+`Count=0` patterns, and handles gotos nested in tail blocks.
- 4,237 methods + 1,017 property accessors compile with 0 errors (was 4,212 + 1,017). More mechanical fixes: object/Behaviour locals used as GameObject/Animation, explicit interface getters, bool parameters used as integers, `ShowDialog(dialog, int)` option casts; two stub members made public.
- 4,212 methods + 1,017 property accessors compile with 0 errors (was 4,181 + 1,016). Mechanical fixes found by reading why methods still fail: Steam/TryParse `out` arguments, enum/dialog casts, closure-typed locals assigned from List.Find, static-method `this` stand-ins, Delegate.Combine casts, qualified Action/List<Image> locals.
- 4,181 methods + 1,016 property accessors compile with 0 errors (was 4,148 + 1,004). Property accessors now get the same Unity-API and operator fixes as methods (bool/int arithmetic, bool-to-int casts); more Unity member renames; long-typed locals holding GameObjects or strings are retyped; static-fields alias cleanup.
- 4,148 methods + 1,004 property accessors compile with 0 errors (was 4,107 + 1,003). More small translator fixes found by reading why methods still fail: locals typed from the field they copy, lists assigned to array-typed locals, strings held in long-typed locals, GameObject/Path.Combine/LoadScene extra arguments, Renderer material accessors.
- 4,107 methods + 1,003 property accessors compile with 0 errors (was 4,060 + 1,003). A batch of small translator fixes: DOTween struct/nullable arguments (this unblocks coroutine bodies), struct component assignment (`b.center.x = v`), locals that Ghidra reuses for several types are split or typed as object, goto into the tail of an earlier if/else-if branch is inlined, comparisons used in arithmetic, KeyValuePair members, bool fields assigned 0/1, material array getters.
- 4,060 methods + 1,003 property accessors compile with 0 errors (was 4,001 + 1,002). Vector/Quaternion/Rect/Bounds locals are typed as the Unity structs, getters that return a struct through an out pointer become property reads, and the private Bounds fields map to center/extents.
- 4,001 methods + 1,002 property accessors compile with 0 errors (was 3,623 + 987). Locals typed as arrays (`object[]`, `int[]`, `string[]`, Unity arrays) are now supported, and the runtime cast-check calls Ghidra leaves in front of array stores are dropped.
- 3,623 methods + 987 property accessors compile with 0 errors (was 3,546 + 987). Delegate creation is recognised in the object-array store form too, and delegates to plain (non-lambda) methods are resolved by splitting the symbol at a known class name, so `new UnityAction(ClickOverHidePanel)` style code is translated; default constructors of generic collections after an allocation are handled.
- 3,546 methods + 987 property accessors compile with 0 errors (was 3,507 + 984). Overloaded methods with the same argument count are now told apart by their parameter names; strings returned from `.name`/`.text`/`.Substring(...)` give string-typed locals; inlined `List<T>[i]` reads with any element cast are translated; `GetComponent<T>` locals that Ghidra typed wrongly (shared generic body) take the type of the field they are stored in.
- 3,507 methods + 984 property accessors compile with 0 errors (was 3,435 + 978). Float constants read from the game binary (0.2, 0.1, -infinity for Animator.Play, ...) were being rejected by an over-strict check and are now emitted as exact float literals; untyped GetComponent<T> calls take T from the variable they are assigned to.
- 3,435 methods + 978 property accessors compile with 0 errors (was 3,383 + 978). Overloaded Unity/game methods share one symbol name in the il2cpp metadata, so calls with a different argument count (Animator.Play, UIManager.PopPanel, Transform.Find, CrossFade ...) were rejected; the other overloads are now looked up in the dump by parameter count.
- 3,383 methods + 978 property accessors compile with 0 errors (was 3,330 + 978). Delegate creation (`new UnityAction(target.Method)`) is now recognised when Ghidra writes the typed `method_ptr/method/m_target` fields; lambda method names are mapped to the stub spelling (`_003C..._003Eb__N_M`); garbled (obfuscated) member names map to the stubs' `obfN_k` members.
- 3,330 methods + 978 property accessors compile with 0 errors (was 3,311 + 978). Remaining goto-into-nested-block shapes are inlined when they end in a return, and small integer locals that only ever hold true/false results are typed bool.
- 3,311 methods + 978 property accessors compile with 0 errors (was 3,288 + 732). Lazy-init property getters jumped by 246: a `LAB_x: return E;` label that was jumped to from a sibling block (C# forbids that) now gets the return inlined at each goto. Also: InputField SetText calls mapped to the public API, boxed-int locals typed string/object, delegate locals typed from the field they are read from, CancelInvoke calls fixed.
- 3,288 methods + 732 property accessors compile with 0 errors (was 3,195 + 730). Closure fields whose type is a sibling closure class are kept in the generated stubs, and private Unity members the game touched directly (Resolution.m_Width, InputField.m_Text, ...) are mapped to their public names.
- 3,195 methods + 730 property accessors compile with 0 errors (was 3,092 + 719). Closure/lambda stubs kept failing to compile because Unity UI types (Button, Image, UnityWebRequest) were treated as global types (namespace parse missed attributes with trailing comments); usings are now added correctly. Also: undefined-typed locals take their type from the assigned value, explicit-interface calls on variables are simplified, packed-struct locals are rejected early.
- 3,195 methods + 730 property accessors compile with 0 errors (was 3,021 + 717). More coroutine shapes: `new WaitForEndOfFrame()`, `new WaitForFixedUpdate()` and `new WaitForSeconds(variable)` allocations.
- 3,195 methods + 730 property accessors compile with 0 errors (was 2,967 + 719). Unity coroutines: stubs for the compiler-generated IEnumerator state machines (`gen_closures.py`), their MoveNext bodies and the starter methods are translated (raw object-header offsets, `new WaitForSeconds(float bits)`); `X_TypeInfo.static_fields` aliases resolved.
- 3,195 methods + 730 property accessors compile with 0 errors (was 2,931). Static constructors (`.cctor`) are now translated into `static Class()` blocks, so classes like OptionValue get their constant tables; `Screen.SetOrientationEnabled` is mapped to the public autorotate flags (`Cv.SetOrient`).
- 3,195 methods + 730 property accessors compile with 0 errors (was 2,878). Delegate-typed locals copied from a field are retyped to the field's declared type (Ghidra gave them an arbitrary delegate type); the cast learner now also handles `return` statements; learned fixes that do not help no longer block exclusion.
- 3,195 methods + 730 property accessors compile with 0 errors (was 2,822). Compile-error learners in `postfix.py`: int-to-bool and numeric-to-enum call arguments and enum-versus-int operators are fixed by recording the failing call site and rewriting it on the next pass; `repair3.py` only excludes a method when such a fix did not help.
- 2,105 methods + 694 property accessors compile with 0 errors (was 2,030). Trailing default arguments trimmed when matching calls; ThrowHelper calls treated as throws.
- 2,030 methods + 694 property accessors compile with 0 errors (was 1,728 / 694). Lambda methods of outer classes (_X_b__N_M) now have stubs (tools/translator/gen_lambdas.py) and are translated.
- 3,195 methods + 730 property accessors compile with 0 errors (was 2,740). Unity-internal calls mapped to public API (Animator.SetBoolString etc., Toggle.Set, AudioSource.PlayHelper, InvokeDelayed), inlined List.Clear recognised, zero-init writes after allocation dropped, casts around `&local` icall arguments unwrapped.
- 2,740 methods + 712 property accessors compile with 0 errors (was 2,578). Re-decompiled the game with typed icall function pointers (`tools/ghidra/TypeIcalls.java`, prototypes from `gen_icall_protos.py`): decompiled calls like GameObject.SetActive now keep their bool argument. Float constants (DAT_ symbols) are read from the binary. Run the translator on `out/decomp3/classes`.
- 2,578 methods + 697 property accessors compile with 0 errors (was 2,414). Closure-class (`<>c`, DisplayClass) lambda stubs were being dropped by the stub generator whenever they had parameters (parameter names were checked as types); fixed. Overloads are now picked by parameter count.
- 2,414 methods + 697 property accessors compile with 0 errors (was 2,105 / 694). Constructor bodies are now applied to stubs (they were never matched before; 292 compile). Base-constructor calls are dropped. Raw offsets map to fields via `gen_fields.py` (all class layouts from the dump), list-element locals are typed, List version bumps removed.
- Hand-written `SaveManager.ReadPlayerData` and `SaveBaseData` (load/save of the player state: stats, tasks, inventory, restaurant, recruits). Compiles with 0 errors. Model-class constructors are still stubs, so the save code creates missing lists itself. Made a few `PlayerConf`/`NightEventSystem` private fields public for it.
- DataManager: 56 config loaders, 24 lookups, the constructor (allocates every table, sets the data path) and PreLoadAssetData generated from the decompile (`tools/translator/gen_dm.py`). Compiles with 0 errors. About 25 loaders with several tables and a few lookups remain hand work.
- 1,728 methods + 694 property accessors compile with 0 errors (was 1,690 / 686). Jumps to null-check throw labels now translate to throw statements instead of goto.
- 1,690 methods + 686 property accessors compile with 0 errors (was 1,668 / 682). Dictionary/List internals mapped to public members. Added docs/HANDOFF.md.
- 1,668 methods + 682 property accessors compile with 0 errors (was 1,599 / 683). Delegate creation (lambdas wired into callbacks), closure objects, .NET number format/parse calls mapped to ToString/Parse/TryParse, reused decompiler locals declared as object with casts, enum names qualified.
- 1,599 methods + 683 property accessors compile with 0 errors (was ~1,250 / 330).
- Translator: generic component calls, value-boxing, virtual-table calls, goto/labels, enum cast post-fix.
- Closure/lambda classes (`<>c`, `DisplayClass`) now generated as stubs (`tools/translator/gen_closures.py`); stub errors self-heal in the repair step.
- Hand-written: save-file encryption (`IOHelper`) and `SaveManager` core (`tools/translator/handwritten_overrides/`).
- Compile script no longer waits ~9 minutes for the leftover Roslyn server.
