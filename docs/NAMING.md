# Naming: from matching C to readable C (pilot, branch `opus-names`, 2026-12-09)

Every function matches. Most of them are still `func_XXXXXXXX`, most variables `D_XXXXXXXX`, and the struct types are
per-function copies with `unkXX` fields. This document is the method for the readability phase, worked out on one
subsystem (the controllers and the Controller Pak in `main`) and one shared type (`Vec3f`). It covers the rules a name
must meet, the source of truth and the tool that applies names, what the build tools needed, and an estimate for the
whole game.

## 1. What the pilot did

| Commit | What | Size |
|---|---|---|
| Names 1 | `Vec3f` / `Vec3s` in `include/common.h`; `tools/hh/unify_types.py` removed the per-function copies | 124 typedefs in 41 units and 83 snippets |
| Names 2 | `symbol_names.tsv`, `tools/hh/rename.py`, `tools/hh/symnames.py`; the subsystem named | 68 symbols applied, 6 deferred |
| Names 3 | the subsystem's structs: `Joy`, `ContPakDir`, the libultra `OSContPad` / `OSContStatus` / `OSPfsState` | 9 functions' fields named |

Named in `main`:

- **libultra (30)**, call sites everywhere plus three hand-matched definitions: `osCreateMesgQueue`, `osSetEventMesg`,
  `osRecvMesg`, `osContInit`, `osContStartReadData`, `osContGetReadData`, `osMotorInit`, `__osMotorAccess`,
  `__osSiGetAccess`, `__osSiRelAccess`, the `osPfs*` calls, `__osContRamRead/Write`, `__osPfsGetStatus`,
  `__osPfsSelectBank`, `__osIdCheckSum`, `__osRepairPackId`, `__osCheckPackId`, `osPfsChecker`, `osPfsInitPak`,
  `__osPfsCheckRamArea` and `osGbpakInit`.
- **The controller code, main/800020B0 (4 of 6)**: `joyInitControllers`, `joyReadControllers`, `joyResetRepeat`,
  `joyUpdateRepeat`.
- **The Controller Pak code, main/800024D0 (25 of 28)**: `contPakInitAll`, `contPakInit`, `contPakProbe`,
  `contPakFindSave`, `contPakReadSave`, `contPakWriteSave`, `contPakReadDirectory`, `contPakRumbleUpdate`, ...
- **Variables (9)**: `gSiMesgQueue`, `gJoyMesgBuf`, `gJoyContStatus`, `gJoyContPads`, `gContPakPfs`, `gContPakSaveId`,
  `gContPakCharTable`, `gRumbleStopFrames`, `gRumbleReady`.
- **Types**: `Joy` (the 0x20-byte per-port state, every field named), `ContPakDir` (the save menu's directory),
  `OSContPad`, `OSContStatus` and `OSPfsState` (ultralib's layouts and names).

Deferred, with the reason in the table: `joySetRepeat`, `joyResetRepeatAll` and three rumble functions are called from
file011, which another branch is changing. `D_80089474` (the four `Joy`s) is a label inside `D_800892B0` (+0x1C4,
which is how `joyInitControllers` reaches it), so the right name is a field of whatever `D_800892B0` turns out to be.

The subsystem shows the classes of evidence (section 3) and the classes of tool trouble (section 5) that the rest of
the game will have.

## 2. Shared types

`include/common.h` now has `Vec3f` (`{ f32 x, y, z; }`, the Goemon's Great Adventure decomp's `common.h` type) and
`Vec3s`. `tools/hh/unify_types.py [--write]` finds every struct typedef whose fields are exactly those types and names,
deletes it and its private-alias lines, and writes the shared name, in a unit's `src/` file and its snippets
together. A snippet that only uses a type a neighbour defined is rewritten too.

Rules:

- **Same layout and the same use, or no merge.** `{ f32 x, y, z; }` was merged, and `{ f32 unk0, unk4, unk8; }` (79
  copies) was not: the names say "a vector" in one case and nothing in the other. They become `Vec3f` one at a time,
  when a reader shows they are positions.
- `{ s32 x, y, z; }` (112 copies) needs a look first. Some of them copy floats as words.
- A struct type changes no code (the layout is the same), but the gates still run on every touched unit.
- The `types/` headers (`include/types/*.h`, types_db.py) are the evidence database for the next step: one struct per
  object family, found from the offsets the asm uses. They are not built. Naming their fields is the struct-field half
  of this work (section 6).
- The libultra types go in `include/ultra_types.h` with ultralib's names and layouts. Game types go in one header per
  module (`include/joypad.h`, `include/contpak.h`, GGA's file names). For now `common.h` includes them all. The
  headers hold types only: the units still declare functions their own way, so one shared prototype would clash with
  the units that disagree with it. Prototypes come once a module's callers all agree, which `registry_decls.py` and
  `decl_scan.py` can show.

## 3. Evidence: a name needs a reason

Each row of `symbol_names.tsv` has an evidence column. The kinds, strongest first:

| Kind | Meaning | Example |
|---|---|---|
| `ultralib:UNIT` | The byte-identical ultralib object built for that unit defines this name at this address. `rename.py --check` re-reads it from `build/src/UNIT.o`. | `osMotorInit` at 0x80027D04 is motor.o + 0x274 |
| `ultralib-ref:UNIT` | The ultralib object refers to the name, and `build/libultra_syms.ld` reads its address back from the ROM's relocated instruction. Checked like `ultralib:`; `ultralib:` also covers `.data`/`.bss` at the unit's `storage` address. | `cosf` (referred to by guPerspectiveF), `alGlobals` |
| `sdk-source:FILE` | Hand-matched C with the statements of an ultralib function, whose callees are themselves `ultralib:`-confirmed. | `osGbpakInit`: writes 0xFE (GB_POWER_OFF) to block 0x400, then 0x84 |
| `gga:NAME` | The Goemon's Great Adventure decomp has the same code (similarity, callees, neighbours: `queue/gga_names.tsv`) or the same job with the same calls in the same order. | `joyInitControllers`, `gSiMesgQueue` |
| `strings` | A debug string or `__FILE__` in the ROM (`tools/hh/debug_strings.py`, per function in `docs/STRINGS_BY_FUNCTION.tsv`): source file names give module prefixes, printed process names give function names. | `cam_operation2_init` prints `EXprocess(cam_operation2_init)` |
| `calls` | What the function does, read from what it calls and with which arguments. | `contPakReadFile`: osPfsReadWriteFile with PFS_READ |
| `args` / `data` | How the symbol is passed or laid out: a stride of 0x68 is `sizeof(OSPfs)`, the third argument of `osContInit` is an `OSContStatus[4]`. | `gContPakPfs`, `gJoyContStatus` |

Standards:

- **No reason, no name.** `D_8005CE68` (8 bytes after `gJoyContPads`, declared and never used) keeps its address
  name. A guess written as a name costs more later than `unk` does now.
- **Check old evidence against the build.** `tools/hh/libultra_names.txt` (fingerprinted outside this project) calls
  0x80027D04 `osPfsInit`. The motor.c object built here defines `osMotorInit` there. Our objects win.
- **Name what a symbol is, not where its label happens to be.** A label inside a larger object (`D_80089474` =
  `D_800892B0` + 0x1C4) is a field. Name the object, then the label disappears into `&obj.field`.
- **Field names come from the code that writes the field** (the comment in the header says which). A field nothing
  explains stays `unkXX`, and `padXX` stays padding.
- **Use GGA's names where the code is GGA's**, so the two projects read alike (`joy*`, `contPak*`, `g` for globals,
  camelCase). When HH's code differs, keep the prefix and name HH's behaviour: HH's `joyReadControllers` also computes
  the pressed edges, so its comment says so.
- **One symbol, one name, everywhere.** The rename is tree-wide or it waits (the deferred rows).

## 4. The source of truth and the rename tool

`symbol_names.tsv` (repository root) is the source of truth: `seg, address, old, new, kind, status, evidence`.
`symbol_addrs.txt` gets a generated block (`// ---- names: ...`) from it, because splat names `asm/` from
`symbol_addrs.txt`: after a rename, `make setup` disassembles under the new names, and asm, C, registry and link all
agree.

`tools/hh/rename.py`:

- `--apply` renames every `applied` row as a **token**: the old name is replaced wherever neither side touches a letter
  or digit. Underscores count as a boundary, so the derived names follow: srcbuild's private aliases
  (`D_8005CE50__func_800021B4` becomes `gJoyContPads__joyReadControllers`), per-function types
  (`func_800021B4_Out` becomes `joyReadControllers_Out`), `_ro_` blocks. It rewrites `src/`, `matched/` (file names
  with `git mv`, and text), `include/`, the `bss_storage`/`data_storage` configs, JSON string values in `tools/hh`, and
  the test fixtures that compile real functions. It refuses when a new name already appears outside comments, which
  would merge two symbols.
- `--check` (exit 1 on any problem): rows are well formed and unique; no applied old name is left in the tree; no
  deferred new name is in use; the `symbol_addrs.txt` block equals the table; every `ultralib:` row is what the object
  defines at that address.
- `--plan` lists the files each pending row touches. `--evidence` lists every name the ultralib objects define, by
  address. That is the input for naming the whole SDK layer.
- Not rewritten: history (`queue/`, `matched_rejected/`, reports in `docs/`, `contrib/tasks.json`) and the generated
  `include/types/*.h`.

Re-runnable: after a merge that brings in new `func_` references (another branch's snippets), run `rename.py --apply`
again and the stragglers are renamed. That is also how to settle conflicts with branches that edit the same lines:
take theirs, re-apply.

Workflow per batch:

```
edit symbol_names.tsv           # rows with evidence; status applied
python3 tools/hh/rename.py --plan
python3 tools/hh/rename.py --apply
make setup && make              # asm/ under the new names; ROM OK
# then the gates (section 5) and python3 tools/hh/rename.py --check
```

## 5. What the tools needed, and the gates

The tools grew up when every symbol was `func_XXXXXXXX` or `D_XXXXXXXX`, and about 30 of them recognise symbols by
that shape. A given name must be treated exactly as its address name was. `tools/hh/symnames.py` gives regex
alternatives built from the table: `FUNC` (`func_X` or a function given a name), `DATA` and `SYM`, plus `address(name)`.
The fixes, each one found by a gate failing:

| Tool | Symptom with names | Fix |
|---|---|---|
| `gen_extern_syms.py` | private aliases of a named base (`osRecvMesg__func_80000BF0`) undefined at link | alias regexes take `SYM`; a given name is always written `alias = base;`, never as a number |
| `srcbuild.py` | `existing_ok` could not see named definitions, so `srcbuild all` re-rendered (rewrote) 7 units | 19 regexes use `FUNC`/`SYM`/`DATA`; function asm files are `entries()`' files, not `func_*.s` |
| `try_func.py` | the exact link failed on `gJoyContPads__joyReadControllers` | a private alias of a name in `symbol_addrs.txt` gets the base's address (`alias_base`, which handles names that start with `__`) |
| `regsearch.py` | "swap independent objects" only knew `D_` globals; a test stopped finding its match | `DATA` |
| `reconcile_frozen`, `registry_decls`, `data_to_c`, `unfreeze`, `progress`, `gen_blocks`, `kept_blocks`, `rodata_owned`, `rodata_owners`, `split_unit`, `protofix`, `siblings`, `types_db` | same regexes; silent (skips named symbols) rather than failing | `FUNC`/`SYM`/`DATA`; `progress.py` and `split_unit.py` take addresses from `symnames.address` |
| tests | fixtures copy a fixed list of tools; fixtures name real functions | copy `symnames.py`; `rename.py` rewrites `tools/hh/test_*.py` |

Not changed: the `shift_*` tools (another branch's). `make SHIFT=1` passed unchanged: a given name defined by an
object is a real global there, which is what the shiftable link wants, since it follows when its segment moves. The
correctness scanners (`addr_scan.py`) count only address names, by design. A named symbol leaves their counts, which
is part of the point.

Known fragility: `main/80001060` (the unit that defines `main`) is kept only by srcbuild's unchanged-blob guard
(its HEAD text and snippets). Any edit to it, a rename included, makes `srcbuild all` reject `main` until the change is
committed. Commit first, then run the gates on the commit, as the pilot did.

Gates, run on a clean rebuild for every commit (about 6 minutes for a full set, plus about 4 for `rerender_check` on all
331 units, which is worth running whenever `common.h` changes):

```
make setup && make clean && make                        # ROM OK
SRCBUILD_JOBS=4 python3 tools/hh/srcbuild.py all         # 0 rejected, and git status shows nothing rewritten
python3 tools/hh/rule_check.py                           # 0 hard
make SHIFT=1                                             # identical images, unexplained 0 (before the tests: they read build/shift)
HH_GATE=1 python3 -m unittest discover -s tools/hh -p 'test_*.py'   # HH_GATE: a stale or missing build/shift fails, not skips
python3 tools/hh/registry_decls.py                       # five zero counts (master has 3 drifted lines in file011/file025)
python3 tools/hh/registry_bodies.py                      # 0 differ
python3 tools/hh/rerender_check.py --jobs 4 UNITS...     # every touched unit ok
python3 tools/hh/rename.py --check
```

`tools/hh/gates.sh OUTDIR [UNITS...]` runs these in this order (after `make setup`) and writes `OUTDIR/summary`.

## 6. Making it scale

What would make naming go faster, cheapest first:

1. **The SDK layer, automatically.** `rename.py --evidence` lists the 214 text symbols the ultralib objects define.
   122 of them are still called by address name, from 123 units and 427 snippets. Generating their rows is a short
   script: every row is `ultralib:`-checked, so no reading is needed. It is one batch, best done when no branch is
   editing many snippets. Then the SDK functions that are hand-matched C (`osPfsInitPak`, `osGbpakInit`, ...): match
   each against ultralib source by its callees, as the pilot did, about 20 functions. Then libultra's variables
   (`__osCurrentTime`, `osTvType`, ...) by the same object check on `.data`/`.bss` (`libultra_syms.py` already reads
   their addresses).
2. **GGA's names.** `queue/gga_names.tsv` has 165 HH functions with similarity, callee and neighbour evidence (pic.c,
   heap.c, the sound driver, file loading). They are comments today. Turning them into rows is mechanical: use only
   the rows at similarity >= 0.9 with callee agreement, and read the rest.
3. **Wrappers by call pattern.** Most of this subsystem was functions that call one SDK or engine function with a
   fixed argument. A scanner can propose `<prefix><Callee>` names for every function whose body is one call plus
   argument shuffling, for review. The prefix comes from the unit's module, and the module comes from debug strings
   and file names.
4. **Module prefixes from `debug_strings.py`.** The ROM keeps Konami's source paths
   (`.../game/source/a04_s04elevatordemo.c`) and assert strings. A unit with a file name gets the prefix, and its
   asserting functions get names.
5. **Twins inherit.** 15,884 functions are 7,522 unique shapes (`queue/functions.csv` `dup_of`). A name given to one
   applies to its exact copies in the other overlays (the table's `seg` column, one row per copy). `propagate.py`'s
   groups are the input. The creature overlays (files 58-98) mostly share code.
6. **Field naming from `types_db.py`.** It already groups each object family's fields by offset across functions. A
   field gets its name from the one function that writes it, which is the `Joy` method. A tool that rewrites `->unkXX`
   to `->name` for every function that uses a given struct family, in `src/` and the snippets at once, is the next
   tool to build. The pilot's `Names 3` did this by hand-written per-function substitutions (a struct name to the
   shared type, `var->uX` to `var->field` inside one function's body, the same edit in the unit and the snippet).
   The tool is that, driven by a table like `symbol_names.tsv` (`type, offset, name, evidence`).
7. **A naming queue for agents**, like `pick.py` was for matching: one module per task, with the unit's asm, its
   callers' names, the strings and GGA's file. Output is rows of `symbol_names.tsv` with evidence, never edits: the
   rename tool and the gates do the rest. A reviewer checks evidence, not code.

## 6b. Round 2 (branch `opus-names2`): the SDK layer, GGA's modules, the boot/scheduler code

309 more names applied (377 in the table) and 33 more deferred (39), in five gated commits:

| Area | Applied | Evidence | Sample |
|---|---|---|---|
| libultra in main | 141 | 136 by the objects (`ultralib:`/`ultralib-ref:`, incl. 32 variables), 5 `sdk-source` | `osCreatePiManager` (pimgr.c's body, called (150, q, buf, 200)), `createSpeedParam`, `guMtxL2F` |
| sound driver (sndcmd, sndtrack, audio manager) | 78 + 8 globals | `gga:` similarity >= 0.85, callees/neighbours | `sndCmdVibratoRise`, `trkUpdate`, `dmaState`, `audDMAMessageQ` |
| pic decoder | 28 | `gga:` | `picDecode` also prints "picDecode: unknown format" |
| heap, file/res, dma | 29 + 2 globals | `gga:` + include/gga notes | `heapMalloc`, `resFindAddr`, `dmaReadRom`, `romDecode`, `gHeap`, `gCartHandle` |
| boot, scheduler, frame | 13 + 5 globals | `gga:` main.c's order and Sched offsets; calls/data | `mainSchedSendTask`, `mainIdleThread`, `mainBootThread`, `mainGameFrame`, `gHiRes` (set with the 640-wide HAN1 VI mode) |
| overlays | 5 | `gga:`, `strings` | `mathSinCos`, `cam_operation1_selfview_init` |

The object/task system in main (`main/80005270`) was left for round 3 (section 6c): GGA's `tmanager.c` is a
different design, so it needed reading, not matching.

**Deferred rows** are names with evidence that wait for another branch: 3 because file011 refers to them
(`fileLoad`, `gFileRamRangeTable`, `sndPlay`), 30 because a snippet in `docs/SOFT_REVIEWED.tsv` (Fable's soft-hit
work) does (`mainSchedCreate`, `mainSchedAddClient`, `gMainSched`, `gFileLoaderBusy`, `cam_danjon`, ...). When those
branches land: flip the status to `applied`, `rename.py --apply`, gates.

Tool changes this round:

| Tool | Symptom | Fix |
|---|---|---|
| `rename.py` | 2 minutes per `--apply` with 200 rows (a regex per row per file) | one alternation pass, set-based name tests: 7 s |
| `rename.py` | an overlay name was ignored by splat, so srcbuild could not find the snippet's asm and dropped it (`mathSinCos`) | the block writes `rom:` for rows outside main (yaml start + address - vram) |
| `rename.py` | `queue/not_c.tsv` keyed by the old name: test_not_c failed | renamed with the tree |
| `rename.py` | a deferred name spelled in a debug string counted as in use | strings are skipped, like comments |
| `srcbuild.py`, `reconcile_frozen.py` | `ADDR_SYM` and the `#define X X__owner` regexes still took address shapes only: rerender dropped `sndCmdPanSlideTick` (its private `sndSetPan` prototype stayed public) | `SYM` |
| (left) | `osRomBase`/`osResetType`: naming them makes `undefined_syms_auto.txt` and `libultra_syms.ld` both define them, and the shift link's one-definition test fails | not named; data defined in generated `src/data` that `libultra_syms.ld` also defines (`__osPiTable`, the VI modes) likewise |
| `strings_by_func.py` (new) | | `docs/STRINGS_BY_FUNCTION.tsv`: 1,339 strings over 414 functions; 20 print identifiers |

## 6c. Round 3 (branch `opus-names3`): main's object system, camera procs from strings, the overlay map

**The object system** (`src/main/80005270.c`) is Konami's own, not GGA's task manager; its debug strings give the
words: `initobj` ("initobj  gmax%d dmax%d mmax%d normal_max%d small_max%d"), GOBJ, DOBJ, GMTX, NDATA, SDATA, and
"pre"/"mid"/"aft" procs. `include/gobj.h` documents the layouts with the evidence for each field:

- **GOBJ** (0xB4): a game object, a node of one priority-ordered tree (`next`, `prev`, `child`, `parent`, `id`,
  `priority`), three procs (`pre`, `mid`, `aft` at 0x18/0x1C/0x20; `gobjRunAll` calls them every frame), its DOBJ
  list (0x24) and a 0x88-byte work area (0x2C). An object changes state by setting its mid proc
  (`gobjSetMidProc`, `func_800058DC`, called from about 2,400 files).
- **DOBJ** (0x34): a display part, in a second tree and in its GOBJ's list (0x10/0x14), with its owner (0x18), id,
  priority, `kind` (0x2A: 1-13, `dobjInit`'s dispatch) and an NDATA (0xB8) or, for kinds 12/13, an SDATA (0x50) block.
- **Descriptors**: `GObjDesc {id, priority, pre, mid, aft}` and `DObjDesc {id, priority, u16, kind, arg}`.
- The pools and roots live inside `D_800892B0` (+0xAC free GOBJs ... +0xC8 root GOBJ, +0x17C root DOBJ); they stay
  interior labels until that object gets its struct.

31 functions applied (`initobj`, `gobjRunAll`, `gobjCreate`, `gobjInsert`, `dobjInit`, ...); `gobjUnlink`,
`dobjUnlink`, `gobjSetPreProc` and `gobjSetAftProc` now use the structs. 10 are deferred because file011 or a
soft-hit snippet refers to them, among them the most used: `gobjSetMidProc`, `gobjCreateChild`, `gobjDestroy`,
`dobjCreate`, `dobjDestroy`. Once those land, the 2,400 callers' `(void *) arg0` casts can become `GObj *`, the
step that turns the object code readable.

**Strings**: the camera units in file008 keep their `process(cam_X_init1)` / `cam_X_main` texts in each unit's
rodata in function order, and the procs chain by `gobjSetMidProc` (init1 -> init2 -> main); the camera procs are
named that way: 7 applied (`cam_battle_init1/2`, `cam_battle_main`, `cam_free2_init1/main`, `cam_danjon_init1`, `cam_battle_2p_init1`),
3 deferred (soft-hit snippets: `cam_danjon_main`, `cam_battle_2p_init2/main`). Most other identifier-printing strings sit in a unit's rodata blob with no
reference to a function (`gover_main1`..`8` in file010, `futtobi_damage_*` in file056); naming those needs the
print traced to its caller, a job for the field/xref tool rather than reading.

**The overlay map**: `docs/OVERLAYS.md` names every segment from Konami's source paths, strings, the load logs of
the gameplay scripts and the shared VRAM slots: main and file008-011/024/055 resident, file013-022 the ten areas
(room 10·N -> file013+N), 025-053 the cutscene engine and its 28 scenes, 057 the battle motion code and
058-098 one CPU opponent each (named by its own "ＣＰＵ(NAME...)" print), 099 the level select.

Table after round 3: 466 rows, 415 applied, 51 deferred.

## 6d. Round 4 (branch `opus-names4`): inside the overlays, shared types, asset leads

| Batch | Names | Evidence |
|---|---|---|
| 4a: the 41 battle CPU drivers (file058-098) | 203 | each overlay's two GObjDescs, created by file011 `func_80229524` for the opponent's creature kind, and its own debug texts ("ＣＰＵ(かま男:直行型)の移動にはいります", "...の攻撃思考開始"): `cpu<Opponent>MoveInit/Move/AttackThinkInit/AttackThink/ChooseAttack` |
| 4b: object types | 249 applied (+29 deferred) and 4 battle-mode CPU (file012) | file008 `D_801760C0[type - 1]` -> each type's GObjDesc, owner read from the expanded image (173 of 176 rows have one owner); the descriptor's mid proc is `obj<type>Init` (it sets another state) or `obj<type>Main` |
| 4c: shared types | `Sched`/`SchedClient` (include/sched.h), `OSThread`/`OSMesgQueue`/`OSMesg` (ultra_types.h), `NData`/`SData` (gobj.h) | mainSchedCreate's queue/thread offsets, the threads' reads; the model kinds' setup functions (kind 6 NDATA, kind 12 SDATA) and dobjDraw's segment moves |
| 4d: asset leads | 22 applied, 3 deferred | `/home/claude/work/hh-assets/ASSET_SURVEY.md` claims, each checked against the C: file/texture tables (`gFileTextureLists`, `gSubFileArchives`, `fileFillTextures`), motion (`motionReadJointKey`, `gMotionHeader`), skeleton and collision (`humanoidBuildSkeleton`, `colRayCast`), rooms (`gRoomTable`, `roomRunScript`), `dobjDraw`, `dobjCreateTree` |

**Shared RAM slots.** Overlays that share an `exclusive_ram_id` (the 41 CPU drivers; the 12 stage overlays;
file009/024/025; the 28 cutscenes; 099/100) define the same address names for different functions. `rename.py`
now renames such a row only in its own segment's files (`src/SEG`, `src/data/SEG`, `matched/SEG`,
`tools/hh/*_storage/SEG`) and checks it there. A row whose address name is also used from a file outside the slot
(file008, include/) is deferred: the scoped rename would leave that reference behind. Test fixtures that name such
a function by address (test_wall, test_symfix) are updated by hand.

**Not named this round** (both done in round 5, 6e). The cutscene scenes: file025 runs `D_801D8C74[scene][cut][task][thread][act]` state
tables (Konami's words in its asserts: hTask, nThread, nActNo), which hold about 9,900 functions of the 28 scene
overlays. Names from table positions alone (`demo05Cut1Thread2Act3`) would be mechanical; they wait for a reason
per function. The level select (file099) is a single proc that file008 names by address; renaming it in its slot
would leave file008's reference.

## 6e. Round 5 (branch `opus-names5`): the 28 cutscenes, their engine, the level select

| Batch | Names | Evidence |
|---|---|---|
| 5a: gates and rename.py | - | `tools/hh/gates.sh` links build/shift before the tests, which run with `HH_GATE=1` (a test that reads build/shift fails instead of skipping on a missing or stale image); `merge_reviewed.sh` does the same. `rename.py --apply` finishes a half-applied tree: a row whose new name is already in symbol_addrs.txt's named block at its address is not a collision |
| 5b: cutscene acts (file026-053) | 9,907 applied, 2 deferred (named from file010) | file025 `demoRunTaskActs` calls `D_801D8C74[scene][cut][task][thread][act]` and keeps the act number each function returns: `demo<scene>Cut<c>Task<t>Thread<h>Act<a>` from the table position, plus what the body does: `Hold` (returns its own act: the thread stops there), `Goto<n>` (only returns n), `Camera` (demoCamSetEye or the camera object's eye/at), `Talk` (demoTalkStart/Update), `Wait` (demoTimeElapsed) |
| 5c: cutscene engine and camera (file025, file100) | 10 | the act tables' callers and the file100 helpers (`democamera.c`); the AUDIO_TEXT_PIC.md lead for `demoTalkStart` checked against the C |
| 5e: cutscene sync | 8 | `demoSyncSet` copies {task, thread, act} triples into `gDemoSyncList`, `demoSyncDone` is 1 when every listed thread has reached its act (`demoThreadAtAct`), `demoSyncClear`/`demoSyncReset` empty it: the scenes' way of waiting for each other's threads (about 1,300 act calls) |
| 5d: level select | 2 | file099's single proc (`levelSelectProc`, installed by file008 `baseSelectSetup`, named on master from base.c's strings; my `levelSelectInit` row was dropped for it), `levelSelectRoomNames` |

**rename.py, users of a scoped row.** The seg column may list segments after a `+`
(`file099+file008`, `file025+file026+...+file053`): the row is scoped to its own segment's slot but also renames
the files of the listed segments, which call it by address (file008 starts the level select; the 28 scene overlays
call the engine in file025 and the camera helpers in file100). `include/types/SEG.h` now counts as SEG's own file.

The act names are positional with a verb where the body shows one; 4,500 acts have no verb yet (their bodies call
file025 helpers such as `func_801CC470`/`func_801CC4D8` and `func_801BF628` that still need names; acts named before 5e keep their verbs, and a Sync verb needs a row renaming the act name itself). Renaming those
helpers will make the next pass a matter of re-running the classifier (the rows are generated from the act tables read
out of build/expanded.bin).

By hand, outside the files a scoped row reaches: `include/functions.h` (the u64 prototype of `demoTimeElapsed`:
without it the 28 scenes compile the call with the wrong argument registers and file028 outgrows its slot),
`tools/swarm/prep*.sh` (rewrite m2c's `demoTimeElapsed(0, X)`), the frozen units in `tools/hh/fixtures/` and
`docs/sol/task7-file099-attempt.c` (test inputs), and `test_symfix`'s saved worker attempt (copied and renamed in a
scratch dir). `rodata_owned.emitted_range` took a function's address from its name's last 8 characters; it now asks
`symnames.address`.

**Semantic and structural names.** A row whose evidence starts with `structural: ` names a position (the 9,907
cutscene acts: scene, cut, task, thread, act), not a behaviour, even when a verb from the body is appended;
`rename --check` prints the two counts apart (after round 5: 944 semantic, 9,907 structural).

**Unit-keyed JSON.** `tools/hh/data_splits.json` is keyed by unit (`file027/801E1BE0`); a scoped row now renames
inside its own segment's entries (`json_seg_sub`) and `--check` looks there too. Before the fix, file027's .data
split kept 45 act address names in its `after` map and rerender_check dropped `func_801EF550`, the split's owner.

**The review table.** `docs/SOFT_REVIEWED.tsv` keys its lines by (seg, func); round 5's first commits left 79 of
them naming renamed acts (stale: tools/swarm/review_gate.py refuses such a merge). `rename.py --apply` now renames
that column too (scoped rows only in their segments' lines), `--check` reports a line still naming an old name,
and `tools/hh/gates.sh` runs review_gate on rule_check's output.

**Merging master into a renamed branch.** git's rename detection pairs the renamed snippets by similarity, and the
cutscene acts are near copies of each other: the merge of 24ae8a9baf put 11 master snippets under the wrong act
names (registry_bodies: "no definition found in the snippet"; rerender would drop them). After such a merge,
rebuild each changed snippet from master's `matched/SEG/OLD.c` with the rows applied, not from git's pairing.

Acts by verb: 2,357 Goto, 997 Hold, 923 Wait, 467 Camera, 441 Talk, 198 CameraWait, 1 TalkWait, 4,523 without one.

Table after round 5: 10,907 rows, 10,851 applied, 56 deferred.
## 6f. Branch `opus-battle`: the deferred rows, file011's battle system

**Deferred rows applied (23).** file011 was off-limits while the shiftable build changed it; with that merged, the
rows that waited for it were applied: `fileLoad`, `gFileRamRangeTable`, `sndPlay`, `joySetRepeat`,
`joyResetRepeatAll`, `contPakRumbleInit/Start/Stop`, and the object system's most used functions (`gobjSetMidProc`,
`gobjCreateChild`, `gobjDestroy`, `gobjSetup`, `gobjCollectDobjs`, `dobjCreate`, `dobjCreateChild`, `dobjDestroy`,
`dobjSetPriority`, `gmtxAlloc`), plus four that waited for Fable's soft-hit snippets (`resSegToAddr`,
`gKindTable`, `motionLoadHeader`, `obj046Init/Main`). 3,195 files rewritten. Two things the tool does not do, done
by hand: `docs/SOFT_REVIEWED.tsv` keys a line by function name (`gobjSetup`, `obj046Main` lines renamed, else
they go stale), and a comment that wrote both spellings (`gobjSetMidProc, func_800058DC`) reads double after the
rename (include/gobj.h, joypad.h, gga/file.h fixed). `src/data/file009/data_801E0B30.c` is regenerated by
`data_to_c.py` (test_data_to_c; every rename of a symbol that generated .data refers to needs it: the battle names
below regenerated six CPU-descriptor files). Still deferred: `gJoy` (an interior label) and the rows in the area overlays
(file013-022, Fable's) and in cutscene data.

**The battle system (file011), first names.** Read from the C, with the debug texts as leads (file011's .data
keeps about 150 of them though its prints are compiled out: "battle_save_init/main/end", "戦闘ステップ終了"
(battle step done), "ＣＰＵの思考を展開します" (loading the CPU's thinking), "gw.back_attack", the hit-check
traces "hit_L1 ... c_Hnrad_F戻し"). Named (9, evidence in the table):

| Name | What the code does |
|---|---|
| `battleLoadCpuOverlay` | the switch on the opponent's kind (+0x36): `fileLoad(0x3A + n)` for the 41 CPU overlays (file058-098) |
| `battleCreateCpuObjects` | the same switch: two `gobjCreateChild` calls with the overlay's GObjDescs (move and attack-think objects) |
| `battleCallCpuOverlay` | the same switch, calling the kind's overlay routine for a fighter |
| `battleFighterInit` | the mid proc file008 gives a fighter when a battle starts: player side to D_801BBBF0+0xDC, opponent to +0xEC, resets its BattleFighter |
| `battleCpuPickTechnique` | a CPU's technique choice: list by command and situation, weighted roll; finisher list at low +2 |
| `battleCpuClearPad` | the CPU move object's pre proc: zeroes its side's virtual pad (the CPU "presses" buttons there) |
| `battleAngleToOpponent` | angle from this fighter's model to the other's |
| `battleRand`, `randInt` | `randInt(n)` is the game's LCG on D_801BBBF0+0x2A (`* 23 + 0x929) % 4535`, value in [0, n)) |

`include/battle.h` documents the battle's part of the game work object (D_801BBBF0: the two fighter objects at
+0xDC/+0xEC, the BattleFighter records at +0x44C/+0x7E8, the step byte at +0x1031) and the 0x39C-byte
`BattleFighter` with the fields the code above proves (`command` +0x2D8, `tech` +0x2D9, `techEntry` +0x2D4 into the
technique table D_801842A0 of 0x1C-byte entries, the CPU's technique lists `cpuTechs` +0x334 and their lengths
+0x385); func_80229404 and func_802294BC use it. Not named yet: the ~110 state procs (the gobjSetMidProc chains
from battleFighterInit through the command windows), because the texts that would name them are not referenced
by code; the next step is the step byte's values and the command window (func_8023AFD0 sets the COMBO / KICK /
TECHNIQUE / ITEM labels). Left as they are: file011 snippets that call battleRand and battleAngleToOpponent
through second names (`D_8022B640(s32)`, `D_80228C20(...)`) declared with another prototype than the definition
(an s32 parameter instead of u16); renaming them would put two prototypes on one name in a unit, so they wait
for those calls to be rewritten. file009's `D_8021D8D0` (a proc address) is now `battleFighterInit`.

## 6f. Branch `opus-battle2`: file011's state procs and the BattleFighter fields

141 file011 functions named, nearly all of them GOBJ mid/aft procs that switch to one another (gobjSetMidProc).
Each name comes from what the proc does: the battle step it waits for or writes (D_801BBBF0 + 0x1031), the
BattleFighter fields it reads or writes, the motion it starts, and which proc it moves to next. The evidence
column says so. **Structural** names (where only the place in the chain is known) have evidence that starts
`structural:`; everything else starts `code:`. The table has no kind column yet. When the semantic/structural
column lands on master, the prefix maps onto it one to one. There are 4 structural names:
battleMgrWaitStepD, battleMgrWaitLoss, battleFighterStartCommand11 and battleFighterStartCommand12.

| Prefix | Chain | Count |
|---|---|---|
| battleMgr*, battleVs*, battleSeriesLoss*, battleExit* | The manager object: loads file057, the gauge, the effects and the CPU overlay, then runs battle steps 0-0xF. "battle step to main / to select" in file057 D_8038C9E8 fixes steps 5 and 6. Also covers the versus result menu (retry / character change / goodbye), the series loss and the unload after a story battle. | 34 |
| battleGauge* | The HP/power/stamina gauge (D_8023C924): slides in, then updates each frame | 5 |
| battleFighter* | Each side's fighter object: control at step 5 (pad, quick step, Z move, stance switch on B), the attack and defence command requests, then the evade/guard actions, knock-out/down chains and the battle-end pose | 41 |
| battleCmd* | The command window: the D-pad window (top menu, items, techniques, combos, free combo, defence directions), the C-button window (PUNCH/KICK/COMBO/ITEM, then level by level) and the full-screen dimmer | 55 |
| others | battleCreatureSound*, battleItemManDrop*, battleCmdFailMark* | 7 |

Less certain readings (all `code:`; the evidence says what is inferred):
- Stance switch: B flips a bit that mirrors the motions.
- Guard: a 3x3 table picks the guard from the attacker's command, and the guard holds until the attack ends.
- Defense: the answering side's window.
- Dimmer: a 320x240 box at alpha 0x66.
- FailMark: a sprite shown when an entered sequence does not match.

include/battle.h: BattleFighter now has its fields by name, each with the functions that show it:
- HP, power and stamina are max/current pairs with a pending loss each.
- Stats and their base copies.
- Per-part (head, body, arms, legs) attack, defence, HP and break timers.
- The technique table (BattleTechSkill).
- The hit fields: parts hit, timing, reaction, `guarded`.
- `enemyData` (was cpuTechs): the whole D_8023C940 parameter entry.
- `techGroupCount` (was cpuTechCount): filled for both sides.

A typedef size check pins the size at 0x39C. Two corrections to the first pass:
- The old `unk2BC[4]` was partHp[2..5].
- Battle step 5 is the free-movement step where the command window opens; the defence side sets step 6.

Not renamed: the D_ second names (still as in 6e) and func_80020744, a duplicate of sndPlay in main (another
engineer's area). The unknown fields stay as pads.

## 6g. Round 5 (branch `fable-soft6`): the area overlays (file014-022)

| Batch | Names | Evidence |
|---|---|---|
| 5a: room data | 124 (`gRoom<N>Placements`, `gRoom<N>Script`) | file008 `gRoomTable[N]` points to a 16-byte record in the room's area overlay {placements, segment address, file, script}; `func_801262D4` hands the first word to `func_80126198` (one object per 0x20-byte row), `roomRunScript` walks the s16 opcodes at +0xC. A script symbol that also holds the area's record table (the last room of 8 areas) is left alone |
| 5b: object states | 323 functions in file014-022 | each object's procs chain by `gobjSetMidProc`; a state is named `obj<type><What>` after what its body does, and the row says who sets it and the statement the name stands on. Children are named after the descriptor's owner and the model they build (`obj128Model9Rise`, `obj058Actor30WaitCue`) |

**The vocabulary of the states**, each word checked against the helper it stands for:

- `WaitPlayer`: `func_801C3D20(x, z, r)` (file009), the player's node within r of a point.
- `PlayerAct<N>`: `func_801C2F0C(N, args)` (file009, `player_demo_sub.c`) starts a scripted action of the player: the
  block goes to `D_801BBDA0 + 8`, and file009's `func_801C2C80` walks the player to (x, z) at the given speed under
  the motion id in the block (`0x0168003E`), then stands (`0x01680041`). 6 is "walk to a point and face an angle",
  3/4/5 play a motion `{flags, motion id, speed, frames}`, 1 gives control back. `func_801C2FF8` is "ready for an
  action", `func_801C3044` "the action is still running", `func_801C3B10(1)` / `func_801C3B2C(2)` turn the demo mode
  on. An earlier reading of this round took these for camera commands; the 14 names were corrected before the commit.
- `Cam...`: `func_8011AAF4(path, line, obj, ..., eye, ..., target, ..., fov)` (file008) sets or moves the camera and
  carries the caller's source path and line; `CamLine<N>` names a state by that line. `func_801C3DC8` moves the
  camera toward a pose by a rate and returns 0 on arrival (`CamReturn`: back to 40 units behind the player).
- `StartMessage` / `Message<N>`: `func_800179B0(script)` (main) clears the text windows and starts a message
  script; `func_800178E8` is "no message running".
- `StartScript` / `ScriptBegin` / `ScriptRun`: `func_80203830(obj, script)`, `func_8020394C`, `func_802039B0`
  (file010), an object script that runs until `func_802039B0` returns non-zero.
- `ChangeRoom`: `func_8012FE50(kind, room, ...)` stores the room number at `D_801BBBF0 + 4`, the index of `gRoomTable`.
- `StartBattle`: `func_801270C0(obj)` gives the object the battle system's proc (file011 `battleFighterInit`) and its
  hit sizes.
- `WaitBattle` / `WaitBattleEnd`: `func_80126944` returns `D_801BBF90`, which the battle system sets through
  `func_80126930` (1 at a battle's start, 0 at its end).
- `Fade`: `func_8001E978(obj, r, g, b, frames, ..)` creates main's `func_8001E4C0`, which draws a 320-wide
  rectangle in that colour with an alpha stepped from or to 255.
- event flags: `func_80133A24(n)` tests, `func_80133980(n)` sets, `func_801339D0(n)` clears bit n; cutscene actors
  hand over to each other with flags 0x73 and 0x77 (`Cue...`, `WaitCue`).
- `Idle`: an empty proc, the state an object ends in.
- `Model<N>...` / `Actor<N>...`: the child builds model N with `func_8013B570(obj, N, .., next proc)` after
  `func_80126B14` has loaded it. The three-part effect `Model31` / `Model32` / `Model9` (grow, hold, shrink; five
  rising parts; fade) is the same code in areas 6, 9 and 10 (obj071, obj128, obj130).

**Per area.** file014 (area 2): obj025/031/032/044/062 and the head of the e_40.c enemy (obj035: its intro and
`obj035Think`; the 30 fight states wait for the motion table). file015 (area 3): the `a03_s02capdemo.c` object
(obj048), the two elevator scenes with their actors (obj058, obj063), obj100, obj171. file016 (area 4): the two
camera-zone objects (obj111, obj112: a fixed or following camera chosen by where the player stands), obj164,
obj098's child that flips event flag 0xBF. file018 (area 6): obj069-073, obj115, obj117-119. file019: obj173. file020 (area 8): all seven objects' states.
file021 (area 9): `a09ElevatorDemo*` (the arrival that area 8's `obj162MoveChangeRoom` starts through event flag
0x1A0), obj126-129, obj135-140 (obj140: a lift between y -509 and -470), obj143, obj146, obj148. file022 (area 10):
obj130-132, obj150, obj154-156, obj158, obj159.

**Not named.** file017 (area 5) and the rest of file015: the four `a05_s10*demo.c` boss scenes and the `a03_s05`-
`a03_s08` scenes are chains of 20-60 states each, and the debug texts next to them are attached to functions only
by their place in rodata (the prints are compiled out), so a text does not name a function by itself. file018's
obj113/114 (`e_n40.c`, `e_f40.c`) for the same reason. Each area's first function (0x802408F0) is the mid proc of
a descriptor in file008, so it stays deferred like the rows of round 4.

**The review table follows a rename.** `docs/SOFT_REVIEWED.tsv` is keyed by segment and function name; a renamed
function left its review line stale (the gate caught one in this round). `rename.py --apply` now rewrites that
column and `--check` fails while a line still names an applied row's old name.

Table after round 5 and the merge with master (battle names): 1574 rows, 1543 applied, 31 deferred.

## 6g. Branch `opus-field`: file008, the field core

file008 had 751 functions with address names. Six read-only passes named them, one per unit range. The result is
889 rows: 734 functions and 155 data. 13 functions were skipped: these are empty bodies with no callers, or code
whose meaning the passes could not establish. They keep their address names and are listed in the passes' `# skipped`
notes.

Evidence:
- Behavioural evidence starts with `code:`.
- 26 names are tagged `structural:`. These are the number-named effect types fxType0-7, the two unexplained
  800-bit flag sets flagA/flagB, mapViewStart and lightObjIdle.
- Konami's source paths and debug strings fix many names, for example `ground/door.c`, the `cam_*_init1/main`
  texts, `auto_sub.c`, `gw.camera_change_gobj`, "HYBRID HEAVEN" and "demojoy".

102 rows are **deferred**. 4 of them are file008 bss labels that data words point at: gRoomLights,
gMsgSpeaker, gMsgChoice and gPakMenuState. splat names those labels from the bss segment, whose `rom:` differs from
the one rename.py writes, so the regenerated data files bring the D_ names back. They need a bss symbol_addrs
entry first. The other 98 are marked `deferred:used in another engineer's area`. Their old names also appear in
file013-023, file025 or file099, so applying them here would rewrite files that Fable and the naming engineer are
editing. Apply them once those branches are merged. Examples are the evtFlag* event-flag functions,
objCommonPre/objCommonAft and gGameWork.

| Prefix | What |
|---|---|
| boot*, base* | The boot chain, the Controller Pak boot menu (hold START), and base.c's stage load/init/main/change states |
| cam*, cam_*, camera_* | The camera change dispatcher (cam_change.c), every mode's init1/main/smooth switch (modes 0-8), the camera library (camera_set_position, camera_changeEX), C-button views (cam_operation), event cameras, wall avoidance, shake |
| col* | Line tests against the room collision (box tree and triangle walkers, 7 filtered wrappers) and the probe/push-out/ground snap helpers |
| room*, wipe*, fx* | Room loading: stage overlays, the per-frame file streaming budget, placement spawning and spawn groups, signals, room-change requests, entry/exit fades and wipes, lights and fog; particles |
| obj*, humanoid*, model*, motion*, dobj*, gobj* | Shared object helpers; placed objects obj008/011/023/024/042/052/149/152/160; humanoid skeleton and the MODELS pool; the motion model used by cutscenes |
| item*, pause*, hud* | The item screen (3 pages of 5x4), the pause menu, the field item/box manager (48 slots, saved per room), the HUD gauges |
| door* | ground/door.c (obj013): door states, seven open styles, door cameras, the code-key doors |
| pak*, save* | Controller Pak load/save/copy menus, the 0x100 header with 'HYBRID HEAVEN' and its checksum, 0xD00 slots |
| battle*, demo*, rumble*, param*, math*, evt*/flag* | Battle start/end from the field, battle mode (opponent choice, handicap), demo playback (demojoy), rumble, parameter init (incl. the shop kiosk), math, event flags |

include/field.h documents these structures, each with its evidence:
- RoomDesc, PlacementRec (0x20) and KindEntry;
- ItemEntry, ItemTableEntry, ItemObjSlot and ItemObjSaved (0x10);
- SaveRecord and SaveHeader (0x100);
- the field-side offsets of gGameWork (D_801BBBF0).

Size checks pin the fixed sizes. The snippets do not use the types yet.

## 6h. Round 6 (branch `fable-soft7`): area 1, the battle-mode pad driver, field objects, player requests

220 function rows: file013 61, file012 28, file010 93, file009 38. Table after the merge with `opus-field`: 2683 rows, 2550 applied, 133 deferred.

- **file013 (area 1, `device/alarm.c`).** The same vocabulary as 6g. obj018/obj019/obj020 are the three objects of
  the opening sequence and hand over to each other through event flags 1-4 (`obj020WaitFlag3`, set by
  `obj018Part2SlideBack`); states are named by what they move (`Part1Rise`, `PartsGrow`), by the camera line they
  hold (`CamLine230`) or by the player request they start. obj045 has two variants picked by its record
  (`obj045AInit`, `obj045BInit`).
- **file012 (battle mode).** The child object of descriptor D_80248F20 plays the CPU's command on the menus by
  writing button words to a pad record (obj+0x34): `cpuPadInit` asks the CPU overlay (battleCallCpuOverlay),
  `cpuPadDispatch` picks a path by the command kind at fighter +0x2D8, and the `cpuPad*` states press one button
  every 11 to 31 frames until the parent's cursor is on the wanted entry (`cpuPadGridMove`, `cpuPadListMove`,
  `cpuPadPick8`), then `cpuPadPressA`. Button values are named only where they are the N64 layout's A and B
  (0x8000, 0x4000); the direction values stay as numbers in the reasons. `vsColorSeq*`: the colour sequences
  obj177-179 start. Not named: the functions file011 calls (func_802408F0, func_80242B2C, func_80242E58,
  func_80243E50, func_8024402C: file012 shares its slot with the areas, so a rename would leave file011's reference
  behind) and the demo-play code around them.
- **file010 (field objects).** The two lifts (obj012, obj050: `RideToEnd`/`RideToStart` with the player on them,
  `MoveToEnd`/`MoveToStart` without, `WaitPlayerOff`), obj022's tint child, obj056 (the screen that counts
  D_8017DDA4 up and leaves through room 0x73), obj169, and obj054: a generic object whose kind (obj+0x91) picks a
  start function from D_80217150 and a step function from D_802171F0. The 59 `obj054Kind<N>Start/Step` names
  are those table entries and say nothing yet about what each kind is; kinds 8-14 point into the area overlays.
- **file009 (the player).** Three request interfaces drive the player from scripts, each with its own dispatcher
  and parameter block: `playerRequest*` (number at D_801BBBF0+0x192, written by the area objects with +0x194 = 1;
  D_801E0B00), `playerAct*` (func_801C2F0C; D_801E0B10) and `playerEvent*` (number at +0x1D8; D_801E0B20).
  func_801C1970 chooses between them by the mode at +0x190. Not named: func_801C1970 and the accessors
  func_801C2F0C .. func_801C3DC8, which other segments call (file009 shares its slot with the cutscene overlays).

**Two tool gaps found by the gates.**
- `tools/hh/data_splits.json` names the function that owns a unit's .data span. rename.py rewrote such values
  only for rows that rename everywhere; for a slot-scoped row (file012 func_80242ED4 -> cpuPadInit) the old name
  stayed, the span lost its claimant and rerender_check dropped a function of the unit. rename.py now applies a
  scoped row to the JSON records under its segment's `SEG/UNIT` keys.
- file010 has a slot of its own, so its rows rename everywhere, but the cutscene overlays load over part of its
  address range: file028 has its own func_801F3430, func_801F59B8, func_801F5BAC, func_801FA074 and func_801FC830.
  Five rows renamed those too (in text, not their snippets; srcbuild rejected them and the link failed). The rows
  are dropped and `rename.py` now refuses such a row (`overlapping`). Those five file010 functions stay unnamed
  until rows can be scoped by address range rather than by slot.


## 6i. Round 7 (branch `names-c`): cutscene tasks, the title overlay, five more area overlays

696 rows in three batches (557 semantic, 133 structural functions; 6 data): file100 77, file024 150, file014 36,
file015 176, file016 4, file017 180, file018 73.

- **file100** (slot 0x8038B7E0, users file025-053): the six task modules a cutscene script drives, named
  `demoGround*`, `demoMesh*`, `demoCam*`, `demoFade*`, `demoTalk*`, `demoSound*` from what each call fills or
  steps ("FREE GROUND MODEL." names the ground task). Numbered state procs whose role is not visible stay
  structural (`...State5`). The `gw+0x352` sequences (0x8038CD78-0x8038D174) are not named.
- **file024** (slot 0x801BF1A0): the debug menu, the title state machine (`titleShowLogo` ..
  `titleMenuMain`), its menus (`titleNewGame*`, `titleContinue*`, `titleBattleMenu*`, `titleCreature*`,
  `titleDataEdit*`, `titleSoundMenu*`, `titleDifficultyMenu*`, `titleResolutionMenu*`), VS select (`vsSelect*`,
  `vsPanel*`, `vsStageSelect*`), credits/results (`obj172*`, `result*`), the demo select and the costume code
  (`costumeCodeStep`: the pad sequences at D_801CE604). Names come from the menu strings each state draws and the
  room or state it requests. The asset survey's leads on this file (ARENA_V1_PLAN, ARENA_STUDY) held in the C,
  with one correction: `func_801C1340` reads `Joy.stickPressed` (+0xC, the stick as D-pad bits), not a
  button-repeat word.
- **file014-018**: the state chains of the area objects. A state is found from who installs it
  (`gobjSetMidProc`, a child descriptor in `src/data`, or a plain call) and named `obj<NNN>[Child<A>]<What>`,
  where What is the first thing the state does that the vocabulary of section 6g knows: `CamLine<hex>` (the
  source line passed to camera_changeEX), `PlayerAct<N>`, `Message<N>`, `ChangeRoom`, `StartBattle`,
  `WaitBattle`, `WaitFlag<hex>`, `SetFlag<hex>`, `WaitCue`/`Cue`, `Idle`. The evidence column lists every such
  fact and the next state. States that only step a motion, play sounds or spawn effects are structural. Chains
  shared by several objects in file017 take the source file from their debug strings (`a05Demo*`,
  `a05S04Demo*`, `a05S06Demo*`, `a05S08Demo*`).
- Left unnamed: states with no known call (file016's switch-driven objects, file018's obj114 children), empty
  stubs, and functions also named from file008 or file011 (deferred by the tool's scope rule).
- `data_to_c.py` must run after `make setup` when a rename touches a symbol that a generated `src/data` file
  names (three blobs each batch); `test_data_to_c` fails otherwise.

## 6j. Branch `names-a`: main, file008-011 (2026-12-11)

1,144 rows: 981 applied (701 semantic, 280 structural) and 163 deferred, over five gated commits. Nine read-only
passes each wrote rows for one slice (`seg, address, old, new, kind, status, evidence`); every row was checked
for unique names, and the rows were applied by `rename.py --apply`, `make setup`, `data_to_c.py` (in that order),
then `tools/hh/gates.sh` on the commit.

| Seg | Applied (semantic + structural) | Deferred | What |
|---|---|---|---|
| main | 260 + 9 | 41 | boot and file loading, the DObj kinds (`dobjCam*`, `dobjSprite2D*`, `dobjTextLine*`, `dobjFontText*`, `dobjTileMap*`, `dobjScreenRect*`: dobjInit's 13 kinds with their draw functions in `dobjDrawKind`), motion requests and blending (`motion*`), math, GGA's pic.c/fileres.c leftovers (`res*`, `pic*`), HH's own `resRef*` list, the message-script interpreter and windows (`msg*`, `win*`), fonts (`font*`), the fade object, `gobjPause*`, the sound driver's audio.c layer (`snd*`, request table D_80047E0C) and 7 ultralib objects (`ultralib:` rows) |
| file008 | 15 + 2 | 7 | leftovers of 6g |
| file009 | 102 + 180 | 43 | player script control (`playerAct*`, `playerSetScriptState`, ...), collision probes (`playerProbe*`), the demo camera (`playerDemoCam*`), item-use effects; Konami's `ef` effect system (`ef*`; the per-kind procs of D_801E1200 are `efKindNN*`, structural); door_demo.c's entries in file008's five door-type tables (`doorTypeNN*`, structural) |
| file010 | 166 + 86 | 25 | player_move.c (`playerMove*`: idle, walk, jog, run, jumps, ledge, crawl, climb, fall, slide, aim; `playerFireShot`), wanderer.c (obj022, the field enemy whose touch starts a battle: `obj022Kind<k>...` structural, the contact checks and cameras semantic), the item object's 38 model procs (`itemObjKindNNModel`, structural), kugutu.c's script (deferred) |
| file011 | 158 + 3 | 47 | fighter movement and quick step, push-apart by ellipses (rodata "daen"), hit widths ("Bwsx/Bwsz"), the hit checks and damage maths, guard/evade/reply rolls, per-frame status updates, gauge drawing, CPU helpers, command-window helpers |

**Structural** here means a table position plus a verb read from the body: `efKind14Init`, `doorType08Setup`,
`itemObjKind31Model`, `obj022Kind1Sub2Wait`. The kind numbers say nothing yet about what each kind is.

**Deferred** rows: the old name also appears in a file of a segment outside main/file008-011 (another engineer's
area this round: file012-025, the cutscenes, file056/057, the CPU overlays). For file009 the cutscene overlays
(file024-053) were not counted, since they share its RAM and their same-address names are other functions.
Apply them with `rename.py --apply` once those areas are free.

Found on the way:
- A file010 row renames everywhere, and tests that spell another overlay's old name as data follow it:
  `test_srcbuild`/`test_switch_check` wrote file028's old `func_801FC490`, which file010's `musicTaskInit` row
  renamed. The fixtures now use a placeholder (`func_801FFFF0`), and `--check` catches the pattern (below).
- A proc address referenced as data under a D_ name in another segment (`D_801EFBEC` in file009) loses its
  `undefined_syms_auto.txt` line once the address has a name: written as the function by hand
  (`playerResumeStart`), as 6f did for `battleFighterInit`.
- `cosf` (0x80032720) was not named: `libultra_syms.ld` already defines it from guPerspectiveF's relocation, the
  double definition 6b warns about.
- Three earlier file008 names were wrong and are renamed (tree-wide, file056's callers included): the box slot's
  bit 8 is "open or opening" and bit 4 "lid moving" (itemObjBoxStartOpen sets 0xC, the style procs set 8 and clear
  4 at open and clear 0xC at shut, itemObjBoxStartClose sets 4 and clears 8), so `itemObjBoxIsOpened` (tests 4) is
  `itemObjBoxIsMoving`, `itemObjBoxIsOpening` (tests 8) is `itemObjBoxIsOpen`, and `itemObjBoxFinishOpen` (calls
  itemObjBoxStartClose) is `itemObjBoxClose`. `battleCreatureSoundTimer`/`End` stay: they fire only for kind 0x11B,
  and the only hint that this is Diaz's voice is an unreferenced file011 text.
- `rename.py --check` now fails on test data that spells another segment's symbol (`fileNNN func_X`) by an address
  name an unscoped row renames everywhere (`foreign_test_refs`, test_rename), so `--apply` stays idempotent.
- Code oddities: `dobjTreeSetMotionFlags` falls through every case to an assignment, so the motionClear* helpers set
  the model's bits instead of clearing them; `fadeEndHold`/`fadeEndHoldNow` test `(x & 0x70) == 0x80`, never true.
- ASSET_SURVEY.md's guess that bit 0x8000 of a motion's nFrames means "loop" is not what the code does: with it the
  motion ends one frame early and root motion wraps at the last key (the last key repeats the first); looping is
  the request flag 0x100.
## 6k. Branch `names-b`: the cutscene engine (file025), file054-057

About 1,330 functions and 117 data symbols, in six gated commits. Rows were proposed by read-only passes (one per
unit range, each with the call/reference summary of its segment) and applied by `rename.py`; every row carries its
one-line reason.

| Segment | Functions named (semantic + structural) | Data | Not named |
|---|---|---|---|
| file025 (cutscene engine) | 612 (371 + 241) | 107 (53 room records) | 15: empty stubs, two setters nothing reads |
| file054 (area6to8demo.c) | 53 | - | obj165Init stays deferred |
| file055 | 10 | 1 | - |
| file056 | 196 (139 + 57) | 9 | 3 empty, 2 whose address name file057 also defines |
| file057 | 446 (429 + 17) | - | 2 empty, 2 whose address name file056 also defines |

- **Rooms 240-269** are file025's: `gRoom<N>Placements` / `gRoom<N>Script` as in 6g (rooms 248/249 have no record;
  the last room of each group keeps its address name, its symbol also holds the record table). Every placement list
  starts with an obj036, the cutscene object.
- **The engine (`demo*`)**: obj036's state chain (`obj036WaitTasksReady` .. `obj036Done`), task events
  (`demoTaskPostEvent`/`demoTaskDispatch`: 0x10000 run, 0x20000 pause, 0x30000 resume, 0x40000 idle), the cut
  timeline and step tables (`gDemoTimelines`, `gDemoActTables`, `gDemoStepTables`: indexed by `gDemoNumber`, which
  room-script opcode 12 sets through `demoSetNumber`), the clock and the per-(task, thread) timers, the
  DEMOTIMER/DEMOTALK waits, the model-file slots, the fade and cross-fade boards (placed by the order of their
  compiled-out prints in rodata), and the motion requests every actor applies (`demoMotionSet`/`demoMotionBlend`,
  called by thousands of acts: re-running the act classifier of 6e should now give many more acts a verb).
- **Per-scene families are structural**: `demo<NN>Sprite<kind>` (sprite objects, texture kind in decimal) and
  `demo<NN>Actor<kind>` / `demoActor<kind>` (actors, model kind in hex, after `obj128Model32`), NN the lowest scene
  that creates the descriptor; the shared pattern is described once with `code:` evidence and copied.
- **file057 (`battle*`)**: items, shots and element hit effects, grabs/grapples, strikes/combos/counters, damage and
  get-up, ground and down attacks, levelling (`battleGain*Exp`, the hh-assets ARENA_STUDY leads hold in the C; the
  defence thresholds start at D_803891FA, not D_80388D56), result screens and menus named from their EUC-JP texts,
  the technique camera tracks (`battleMotionCam*`). `battlePullUp*` is structural: the reading comes from motions.
- **file056**: messenger (obj055), the save point/life station, the aura effect, item pickup, player damage, the
  pause pages (from their strings), and the field effect pool `fxPoolType<N>Init/Step` (structural, by table index).
- **file055** is more than the boot logo: unit 803837E0 is the item-box placement table that base load adds.

Tooling notes: a scoped row does not reach `tools/hh/overlay_graph.json`'s `"table"` names or tools that hard-code an
address name (`symfix.py`'s func_801CCAB0); both were updated by hand. After `make setup`, `data_to_c.py SEG`
re-sorts a data file's externs under the new names.

## 6l. Branch `names-b2`: the leftovers of file019-023, file025, file027-098

156 functions named (44 + 112 applied rows; 6 more rows recorded as deferred), proposed per slice from the call summaries and reviewed before applying.

- **The battle CPU overlays (file058-098)** each export one more routine: the one `battleCallCpuOverlay` (file011) calls
  for the fighter kind when the defence window opens. It sets the defence choice +0xA5 that cpuPadInit /
  battleCmdDefenseChosen turn into the command: `cpu<X>ChooseDefense`, with the overlay's existing prefix. 16 of the 41
  only call battleCpuPickEvadeDir (or ...ByArms); the others weigh +0x6, a +0x333 counter, battleRand or the angle.
  file011 keeps its address-name externs (`func_8038D9D8` is file069's and file071's), as for the other per-overlay
  entries. Also `cpuMasterChooseAttack`, `cpuMiGoaAttackWait`, `cpuMiGoaThinkCommit`.
- **Scene overlays**: act-table entries by position (`demo<NN>Cut..Act<N>Goto<M>` / `Wait` / `Hold`); per-scene effect
  helpers named once with `code:` evidence and copied as structural rows with the scene number: `demo<NN>LightSweep`,
  `demo<NN>MeshPart<k>PulseReset/Step`, `demo<NN>MeshPartsScrollDown/Up`, `demo<NN>Dobj<k><Effect>` (k indexes
  D_8038D8D0, the scene object's dobjs from gobjCollectDobjs), `demo<NN>AmbientRedPulse`, `demo<NN>Task4ModelJitter*`.
- **Area overlays file021/022**: kugutu script callbacks (op 0x12340038 "call function") as `obj<N>Script<What>` /
  `obj<N>Model9Start`; helpers shared by several objects of one area take the area prefix (`a09...`, `a10...`).

**Left as address names.** Empty stubs (body `{}`), nothing to name: file022 func_80240904; file025 func_801CC528,
func_801D4388, func_801D4454-func_801D449C (11, every 8 bytes); file044 func_801E4488; file045 func_801E2E4C,
func_801E45D4, func_801E4ED8, func_801E4F88; file048 func_801E5BF8 (called, does nothing); file056 func_80378330,
func_8037D5BC, func_80380E80; file057 func_80358B48, func_803796C8. Named but deferred, not applied: file019/020/021/
022/054 func_802408F0 and file022 func_802428B8, file025 func_801BF1A0 (obj036Init), file028 func_80200AA0 /
func_80201130 (referenced by name from file008/file010/file011 outside the slot); file056/file057 func_8037797C and
func_8037D320 (each segment has its own function under that address name; rename.py refuses overlapping unscoped
rows); file057 func_8035A3D8 / func_8035A938 (hand-written size entries in symbol_addrs.txt).
## 6m. Branch `names-a2`: the rest of main, file008-011 (2026-12-12)

22 rows for every remaining function of these segments without a row: 17 applied (1 semantic: `obj022Kind2PlayMotion`;
16 structural: flag tests and stores whose bits nothing explains yet, e.g. `battleCmdSelfFlag19Set`, `gameFlag1ASet`,
`paramGetP1Word9C`) and 5 deferred (`msgChoiceMatches`, `cosf`, `debugSelectHook`, `battleCmdOpenHook`,
`battleOpponentEnemyByte56`: called from file012/013/024/026/027/048/057/099/100; `cosf` also needs
`libultra_syms.ld`'s definition dropped). Every other `func_` left in main and file008-011 has a deferred row.

**Left as `func_`** (22 truly empty functions, no caller, no table entry, no reference in asm or data):
file008 func_80113140, func_80119134, func_8011B510, func_8011B518, func_801373D0, func_8014975C; file010
func_801F3B30, func_801F3F60, func_801F5698, func_801F56A0, func_801F8660, func_801F8A3C, func_801FC0DC,
func_801FC47C, func_801FE09C, func_801FE9FC; file011 func_8022695C, func_80226964, func_80234664,
func_80234ECC, func_802378D4, func_8023B140. Nothing says what they were (compiled-out debug code).
## 6n. Weekend round 1 (branch `names-c2`): the leftovers of file014-018, file024, file100

144 new applied rows (file014 5, file015 10, file016 29, file017 19, file018 27, file024 25, file100 28), 13 new
deferred rows, 22 earlier script-made names corrected.

- **file016**: the functions nobody in the overlay names are file010's `obj054` kinds 8..14
  (`obj054Kind08Start` .. `obj054Kind14Step`: the addresses in the start and step tables D_80217150 / D_802171F0),
  the player-script procs file009's `playerScriptDispatch` installs for the elevator scene
  (`obj096PlayerScript*`), and `obj099GetFloorMove`, which file010's `playerRideFloorObject` calls. Their rows
  carry the user segment (`file016+file010`, `file016+file009`).
- **file018**: obj114's three child objects are shots: `Init` (takes one of four sound slots), `Appear`,
  `MoveToPoint`, `Hit`, `Explode`, with `obj114ChildLaunchSound` / `HitSound` / `FlySound` / `ExplodeSound`
  picking the id by slot and by D_8025C7E8.
- **file100**: the rest of the talk task are three small sequencers that write the message-script variable
  `gMsgChoice` (`demoTalkChoiceRange*`, `demoTalkChoiceHold*`, `demoTalkChoicePages*`); the functions that only
  return 1 are named for their caller (`demo*InitHook`, `demo*RunHook`) or their place (`demo*StubTrue`).
- **file024**: the VS-select effects (`vsLight*`, `vsModelRing*`, `vsModelBeam*`), `creditsScroll`, the title
  tile grid (`titleTiles*`).
- **Script-made names checked by script** (rows from round 7 whose function is a descriptor's mid proc but not
  named Init/Main, or is called rather than installed but named like a state): 22 renamed, among them
  `obj114ChildAEnd` -> `obj114ChildAInit`, `obj114CamLine14D` -> `obj114FightUpdate`, `obj096CamLine3E9` ->
  `obj096CamScriptStep`, `obj077Delay` -> `obj077PartsAnimate`, the `*Actor30Load` -> `*Actor30Init` set.
  `rename.py` cannot change an applied name: the row, every use (including `name__suffix` aliases) and the
  snippet file are changed together by hand, then `--apply` is a no-op and `--check` passes.
- **Still `func_`, with a deferred row** (name waiting in the table): the slot-start `func_802408F0` of
  file014-018, file024's `func_801BF1A0`, the functions whose address file008's placement table or file011 also
  names by coincidence (file015 `func_80248108`, `func_80248E18`, `func_80249854`, `func_8024B758`,
  `func_8024EACC`; file017 `func_80250F04`; file018 `func_802475F0`; file100 `func_8038D7D4`, `func_8038D7E4`),
  and the rows that wait on soft-hit snippets.
- **Still `func_`, no row: empty stubs** (body `{}`, no caller): file015 `func_80246F3C`, `func_8024DD1C`;
  file016 `func_80242278`, `func_80246A20`, `func_80246F20`; file018 `func_80241D7C`, `func_802444D4`,
  `func_802454BC`, `func_80247C4C`, `func_80247FA0`, `func_80248930`, `func_80248D08`; file024 `func_801C5DA4`.

## 6o. Round 2 (branch `names-r2`): the deferred rows (2026-12-12)

Of the 324 deferred rows, 306 are applied and 18 stay deferred; the `cosf` row is dropped (libultra's name stays
`func_80032720` for now: `libultra_syms.ld` defines `cosf` from guPerspectiveF's relocation, and a second definition
breaks the shift link's one-definition test).

- 279 rows waited only for other engineers' files (and Fable's soft-hit snippets): applied as they were, 3,734 files.
- 9 rows named from one other segment (file008, file011) take a USERS list (`file015+file008`, `file100+file011`, ...);
  4 rows whose outside reference is gone, and file014's obj035Init (file012 names it only in comments), apply as they are.
- **Overlap rows** (`rename.py`): file056 and file057 have slots of their own but overlap in RAM, and the cutscene
  overlays load over part of file010, so `func_8037797C`, `func_8037D320`, `func_80200AA0`, `func_80201130`,
  `func_801E4AA0`, `func_801E4CCC` and `func_801F3A18` are functions of two segments. `load()` marks a row whose
  (old name, address) has rows in other segments too (`overlap`), and `scoped()` treats it like a shared-slot row:
  it renames its own segment's files and its USERS (file057's battleGainAttackPartExp: `file057+file011`).
  `overlay_graph.json`'s file011 -> file057 edge was renamed by hand.
- **Hand-written symbol_addrs.txt lines**: file057's `battleSpecialShotElement` (size 0x5C, a jump-table tail
  follows) and `battleShotSetColors` (size 0x10C) are now named in their hand lines, and `named_block` leaves a name
  out of the generated block when a hand line outside it defines it (`block_names` counts those lines as given).
  The three other hand lines (`func_80241D7C`, `func_80021D48`, `func_801E45D4`) keep their address names: splat then
  names data words by the block's name, which `data_to_c` needs.

**Still deferred (18):** 13 shared addresses (`func_802408F0` (11 rows), the first function of 12 area overlays, and
`func_801BF1A0`, of file024 and file025: file008's descriptor table, file011, file010, file056 and main refer to
each address once for all of them, so one address name stays until those references are split per overlay);
4 file008 bss labels (gRoomLights, gMsgSpeaker, gMsgChoice, gPakMenuState: need a bss symbol_addrs entry);
`gJoy` (an interior label of D_800892B0).

`func_` left in the tree: 95 (the empty stubs of 6l-6n, the 13 shared addresses, `cosf`).

## 6p. Branch `names-d`: the shared globals (data, 2026-12-12)

The 544 `D_` symbols that 3+ source files use, proposed in three parts (rows00: main/file008/file025, rows01:
file025 actor descriptors and single-scene cutscene data, rows02: file010-022/054/055/057/099/100 and the cutscene
overlays) and reviewed together: 283 rows, 280 applied, 3 deferred. Each row names one object: where overlays share a
RAM slot (or overlap, file055/file057 against file099/file100) and use one address for different objects, each owner
has its own row (scoped, `overlap`), and segments that read the owner's object are its USERS (`file013+file008`,
`file100+file026+...`); every row was checked so a global rename reaches only segments that mean the same object.

Review changes: `osTvType` (D_80000300) dropped (build/libultra_syms.ld defines it, as with cosf; the file008/009
tables' `(u32)D_80000300` words are the DOBJ priority constant); `gMainWork` (main D_800892B0) and `gGameWork` (file008
D_801BBBF0) are two objects; file025 rows got their users; rows00's MotionSet/MotionBlend and rows02's Talk names
follow rows01 (`...MotionSetReq`, `...Text`); single string literals (level-select names, battle help lines,
`__FILE__` strings) are skipped like rodata constants; gGameWork field suggestions are struct work, not applied.

Deferred: `gObj035Desc` (file014 defines it only under its srcbuild private name), `gSndBankCtlData` and
`gItemUseReturnMotion` (other segments' .data words that splat names by address, so rename.py and data_to_c disagree).

## 7. Estimate for the whole game

Counts: 15,938 functions (7,522 unique shapes, 2.4 MB of code), about 12,900 distinct `func_` names and 17,500 distinct
`D_` names still in `src/`, and 118,000 `unkXX` field uses.

| Tier | What | Size | Effort |
|---|---|---|---|
| 0 | SDK layer by object (functions and variables) and GGA's 165 high-confidence names | ~400 symbols | done in round 2 (~300 applied), except what file011 and Fable's snippets hold (33 deferred) |
| 1b | Engine systems read from their own strings (round 3: the object system) | ~40 per system | about 3 hours for the object system: 31 names, 10 deferred, the structs in `include/gobj.h` |
| 1 | Wrappers and leaf utilities by call pattern (maths, file, heap, sound commands, pak, pad) | ~1,500 unique functions | ~2 min each to review a proposed name: ~50 agent-hours |
| 2 | Game logic with strings, file names or GGA counterparts (objects, camera, menus, battle) | ~3,000 unique functions | ~6-10 min each: ~300-500 agent-hours |
| 3 | The rest: stage overlays' scripted logic, creature AI tables | ~3,000 unique functions | named only where a reader finds a reason; a large part stays `func_` |
| Fields | `types_db` families, through the field tool (section 6.6) | ~1,000 families | ~100-200 agent-hours once the tool exists |
| Globals | big game-state objects first (`D_800892B0`, `D_800692B0`), then their interior labels become fields | ~2,000 meaningful | ~100 agent-hours |

The pilot's rate: the 29 game functions and 9 variables here took about an hour and a half of reading, about 2-3
minutes each. These are wrappers, the easy end. The 30 SDK names took minutes, since the objects named them. The
tooling took most of the day, and it is a one-off.

**Whole game: roughly 600-900 agent-hours to name tiers 0-2, the fields and the main globals.** After round 2
(tier 0 done: 309 names in about 2 hours of reading and 5 gate runs, the rest tooling), about 550-850 remain; the
first tier-1/2 work in it (the scheduler, the frame loop) went at 5-10 minutes a name, as estimated. That leaves about a
third of the unique functions as `func_` with honest `unk` fields. A batch of 50-100 names fits one gate run of about
20 minutes. Batches by module avoid conflicts. At the swarm's matching-phase pace (8 workers) that is 4-6 weeks of
wall time. Review is the bottleneck: evidence rows are quick to check, and names without evidence are not accepted.

**After round 3** (415 applied, 51 deferred): the object system took about 3 hours of reading for 31 names and two
structs, 6 minutes a name, at the top of the tier-2 rate but with the structs as a bonus. The structs are what pay:
once `gobjSetMidProc` and the other deferred object calls land, the GObj type reaches about 2,400 files, and the
fields pass (tier "Fields") can start from it. Strings gave fewer names than hoped (7 this round): most
identifier prints sit in rodata blobs with no reference to their function. The estimate stands at **550-850
agent-hours** remaining; the 51 deferred rows clear in one gate run when file011 and Fable's snippets merge.

**After round 4** (923 applied, 54 deferred): 480 overlay names in four batches, most of them read from tables
(the CPU drivers' descriptors, the object-type table) rather than function by function, so about 1 hour of
reading per 100 names. These names give a function's role and owner (which opponent, which object type, which
state), not yet what it does; that is the next layer, and it is tier-2 work at the old rate. The asset survey's
leads checked out where tested (22 of 25 applied; the rest wait on soft-hit snippets). Shared types now exist for
the scheduler and the model data blocks, which is what the fields pass needs. Estimate unchanged: about **500-800
agent-hours** remain.
