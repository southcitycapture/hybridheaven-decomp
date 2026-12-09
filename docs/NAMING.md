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
python3 -m unittest discover -s tools/hh -p 'test_*.py'
python3 tools/hh/registry_decls.py                       # five zero counts (master has 3 drifted lines in file011/file025)
python3 tools/hh/registry_bodies.py                      # 0 differ
python3 tools/hh/rerender_check.py --jobs 4 UNITS...     # every touched unit ok
make SHIFT=1                                             # identical images, unexplained 0
python3 tools/hh/rename.py --check
```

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

**Not named this round.** The cutscene scenes: file025 runs `D_801D8C74[scene][cut][thread][task][act]` state
tables (Konami's words in its asserts: hTask, nThread, nActNo), which hold about 9,900 functions of the 28 scene
overlays. Names from table positions alone (`demo05Cut1Thread2Act3`) would be mechanical; they wait for a reason
per function. The level select (file099) is a single proc that file008 names by address; renaming it in its slot
would leave file008's reference.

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
