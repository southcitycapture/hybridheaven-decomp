#ifndef FIELD_H
#define FIELD_H

/* file008's field structures (branch opus-field; docs/NAMING.md section 6g). Each field names the functions that
 * show what it is. Unknown bytes stay pad/unkXX. The snippets do not use these types yet: they document the layouts
 * the names rest on, and a later pass can apply them through reconcile.
 *
 * Game work gGameWork (D_801BBBF0, Konami's "gw"), field-side offsets (battle-side offsets: include/battle.h):
 *   +0x002  u16  stateMask: placements spawn only when their stateMask matches (roomSpawnPlacementGroupList);
 *                plReturnFromBattle copies the pending mask +0x3A2 into it
 *   +0x004  s16  stage/room number: baseLoadStage picks the area overlay from it; roomRunScript(gw + 4)
 *   +0x00E  s16  savedBgm[4]: sndBgmSave / sndBgmRestore
 *   +0x02C  u16  gameMode: 2, 4, 5, 10/11 (battle mode), 15 (humanoidBuildSkeleton, modelCreateEx)
 *   +0x03C..+0x054 GObj* layer parents (objGetLayerParent), collision root, camera object
 *   +0x07C / +0x09C  Joy  the debug pad / the player pad (held +2, pressed +4, stick +6/+8)
 *   +0x0DC  GObj* the player object; +0x0E0 DObj* the player model's root
 *   +0x0F7  u8   playerCostume: roomPreloadStageFiles picks the player kind 0x29/0x2C/0x2D/0x50 from it
 *   +0x165 / +0x166  u8 entry / exit fade kind (roomRequestChange; roomStartEntryFade / roomStartExitFade)
 *   +0x17C  u8   entryKind, +0x17D u8 changePending (roomRequestChange refuses while set)
 *   +0x17E  u8   baseStep, +0x17F u8 nextBaseMode (the base.c stage state machine)
 *   +0x180  u8   loadMode, +0x181 u8 loadBusy (the per-frame file streaming budget), +0x188 the load owner
 *   +0x184  u16  signalMask (roomBroadcastSignal)
 *   +0x198  Vec3f entryPos: the player's start position in the room (camChangeMain, camBattleGetPlayerStart)
 *   +0x232  s16  controlYaw: the camera yaw the stick is read against (camUpdateControlYaw)
 *   +0x24C / +0x250  GObj* camera change / camera admin objects ('gw.camera_change_gobj', 'gw.camera_admin_gobj')
 *   +0x29A  s8   cameraMode (camChangeMain); +0x2AD/+0x2AE/+0x2B0/+0x2B5 the camera change request
 *   +0x2BC / +0x2E4 / +0x30C  f32 camera eye[3][3] / at[3][3] / fovy[3] ('gw.camera_xeye[%d]' ...)
 *   +0x35A..+0x38C  the last collision hit: surface type, normal, push delta, pushed point, point, object
 *                   (colLineNearestHit and the col* wrappers)
 *   +0x39C  u8   mapViewOn (mapViewUpdate); +0x3A0 u8 battleActive (battleSetActive / battleIsActive)
 *   +0x3A2  u16  pendingStateMask (roomQueueStateMask)
 *   +0xF20..+0xF35  room lights and fog: ambient, light 1/2 colour and direction, fog colour
 *                   (roomRunScript ops 4-9, roomLightMain)
 *   +0x112C  camera shake (camShakeStart / camShakeUpdate)
 * The labels stay until D_801BBBF0 gets its struct (it is used by almost every overlay). */

/* gRoomTable[room] points at one of these, in the area overlay. */
typedef struct RoomDesc {
    /* 0x0 */ struct PlacementRec *placements; /* roomSpawnPlacements / roomSpawnPlacementGroup walk it */
    /* 0x4 */ u32 placements2;      /* segment address of an optional second list, rebased on the file below */
    /* 0x8 */ u16 placements2File;  /* the file holding the second list (0 = none) */
    /* 0xA */ u16 padA;
    /* 0xC */ s16 *script;          /* roomRunScript's s16 opcodes: 1/10 load kind, 15 load file, 17/3 start
                                       position, 4-9 lights and fog, 16/18 near/far, 20/21 player 2 position,
                                       19 music */
} RoomDesc;

/* A room's object placement record (0x20 bytes); the GOBJ keeps a pointer to it at +0x38. */
typedef struct PlacementRec {
    /* 0x00 */ u16 type;            /* GObjDesc = *gPlacementTypeDescs[type - 1]; 0 ends the list,
                                       0xFFFF is skipped */
    /* 0x02 */ u16 kind;            /* copied to obj+0x36; objStructStart loads gKindTable[kind]'s files */
    /* 0x04 */ u16 layer;           /* objCreate's layer (objGetLayerParent) */
    /* 0x06 */ s16 pos[3];          /* tenths of a unit (objSetDobjFromPlacement divides by 10) */
    /* 0x0C */ s16 yaw;
    /* 0x0E */ u16 padE;
    /* 0x10 */ u32 param[3];        /* per type: byte 3 of param[0] is the subtype for obj023/obj024/obj160,
                                       the high half of param[1] an event flag number */
    /* 0x1C */ u16 stateMask;       /* spawned only when it matches gw+2 */
    /* 0x1E */ u16 group;           /* 0 = spawn on room entry; else spawned by roomRequestGroupSpawn's mask */
} PlacementRec;

/* gKindTable[kind]: the files and segment addresses of an object kind's assets. */
typedef struct KindEntry {
    /* 0x0 */ u16 *files;           /* files[0] model, files[1] texture pool (objSetDobjKindModel) */
    /* 0x4 */ s32 *addrs;           /* per-asset segment addresses (kindGetAddr) */
} KindEntry;

/* The player's inventory gItemInventory (from item 1), 8 bytes per item. */
typedef struct ItemEntry {
    /* 0x0 */ char **name;          /* itemGetName */
    /* 0x4 */ u8 count;             /* capped at 99 (itemAddCount) */
    /* 0x5 */ u8 pad5[3];
} ItemEntry;

/* gItemTable: the item screen's entries. */
typedef struct ItemTableEntry {
    /* 0x0 */ u8 usableMask;        /* bit 0 in the field, bit 1 in battle (itemMenuMain, itemMenuShowInfo) */
    /* 0x1 */ u8 itemId;            /* itemTableFind's key */
    /* 0x2 */ u16 iconKind;         /* gKindTable index for itemMenuCreateIcon */
    /* 0x4 */ u8 iconImage;
    /* 0x5 */ u8 highlightImage;    /* itemMenuCreatePreview, itemCreateModelById */
} ItemTableEntry;

/* An item lying in the field or a box (itemObj*): 48 active slots. */
typedef struct ItemObjSlot {
    /* 0x0 */ u8 flags;             /* bit 0 used, 1 box, 2 opened, 3 opening, 4 marked for removal */
    /* 0x1 */ u8 param;             /* itemObjSetParam / itemObjGetParam */
    /* 0x2 */ u16 id;               /* < 0x8000 generated (itemObjNewId), >= 0x8000 fixed and saved */
    /* 0x4 */ void *obj;            /* the file010 object */
    /* 0x8 */ u8 kind;              /* item id < 0x2E */
    /* 0x9 */ u8 style;
} ItemObjSlot;

/* The saved copy of a fixed-id item (itemObjSaveRoom / itemObjRestoreRoom), kept in the save data. */
typedef struct ItemObjSaved {
    /* 0x0 */ u8 flags;             /* as ItemObjSlot.flags */
    /* 0x1 */ u8 pad1;
    /* 0x2 */ s16 pos[3];
    /* 0x8 */ s16 angle;
    /* 0xA */ u16 id;               /* itemObjFindSaved's key */
    /* 0xC */ u8 kind;
    /* 0xD */ u8 style;
    /* 0xE */ u16 room;             /* itemObjRestoreRoom respawns the current room's records */
} ItemObjSaved;

/* Controller Pak save note: a 0x100-byte header ('HYBRID HEAVEN', 4 SaveRecords, checksum at 0xFF), then
 * 0xD00-byte slots at 0x100 + slot * 0xD00, each with a checksum at +0xCFF (pakHeaderParse, pakHeaderBuild,
 * pakLoadSlot, pakSaveSlot). */
typedef struct SaveRecord {
    /* 0x0 */ u8 state;             /* 0 NO DATA, 1 data, 2 DATA LOST */
    /* 0x1 */ u8 unk1;
    /* 0x2 */ u8 area;              /* 0xFF = GAME CLEAR */
    /* 0x3 */ u8 level;
    /* 0x4 */ u16 time;             /* printed 'TIME %03d:%02d' as time >> 6, time & 63 */
    /* 0x6 */ u8 areaIndex;
    /* 0x7 */ u8 difficulty;
} SaveRecord;

typedef struct SaveHeader {
    /* 0x00 */ char magic[16];      /* "HYBRID HEAVEN" */
    /* 0x10 */ SaveRecord records[4];
    /* 0x30 */ u8 pad30[0xFF - 0x30];
    /* 0xFF */ u8 checksum;
} SaveHeader;

/* Size checks: a wrong pad makes an array size negative. */
typedef char PlacementRecSizeCheck[(sizeof(PlacementRec) == 0x20) ? 1 : -1];
typedef char SaveHeaderSizeCheck[(sizeof(SaveHeader) == 0x100) ? 1 : -1];
typedef char ItemObjSavedSizeCheck[(sizeof(ItemObjSaved) == 0x10) ? 1 : -1];

#endif
