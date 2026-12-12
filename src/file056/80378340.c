#include "common.h"
/* Readonly diagnostics, formerly D_803893C0.s. */
const u8 D_803893C0[0x94] =
    "\245\242\245\244\245\306\245\340\245\307\241\274\245\277\244\316\305\270\263\253\275\252\316\273\n\000\000\000"
    "\245\242\245\244\245\306\245\340\245\307\241\274\245\277\244\316\305\270\263\253\303\346\n\000"
    "\245\271\245\310\245\351\245\257\245\310\303\346\244\253\245\301\245\247\245\303\245\257\244\267\244\306\244\244\244\336\244\271\241\243\n\000"
    "\245\306\245\257\245\271\245\301\245\343\245\307\241\274\245\277\305\270\263\253\264\260\316\273\241\252\000\000"
    "\300\270\245\242\245\244\245\306\245\340\244\316\276\354\271\347\241\242\305\270\263\253\244\267\244\312\244\244\244\350\n";



extern void gobjDestroy(void *);
extern s32 itemLoadModel(u8);
extern u8 D_8038A90A;

void playerItemLoadModel(s32 arg0, s32 arg1) {
    if (itemLoadModel(D_8038A90A) != 0) {
        gobjDestroy(arg0);
    }
}

#define itemGetWindowIdle itemGetWindowIdle__itemGetWindowInit
extern void gobjSetMidProc(s32, void *);

extern void dobjCreateSpriteLocal(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void gobjSetLastDobjColors(void *, s32, s32);
extern void itemGetWindowIdle(s32 arg0, s32 arg1);

void itemGetWindowInit(void *arg0, s32 arg1) {
    u8 sp47[4];

    dobjCreateSpriteLocal(arg0, &sp47[3], 0x66, 0x50, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 0);
    gobjSetLastDobjColors(arg0, 2, 0);
    dobjCreateSpriteLocal(arg0, &sp47[3], 0x76, 0x60, 0xA6, 0x80, 0x20, 0, 0, 0xFF, 0xCB, 1);
    gobjSetLastDobjColors(arg0, 2, 0);
    dobjCreateSpriteLocal(arg0, &sp47[3], 0x66, 0xE0, 0xA6, 0x10, 0x20, 0, 0, 0xFF, 0xCB, 2);
    gobjSetLastDobjColors(arg0, 2, 0);
    gobjSetMidProc(arg0, itemGetWindowIdle);
}
#undef itemGetWindowIdle


void itemGetWindowIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define playerItemReach playerItemReach__playerItemStart
extern void gobjClearPausable(s32);
extern void gobjPauseOn();
extern s32 motionClearHold(s32 *, u16 *);
extern void motionResetBlend(s32, s32);
extern void motionBlendToAll();
extern s32 fileLoadThrottled(s32, s32, s32);
extern s32 camera_create(u16);
extern s32 itemObjIsBox(u16);
extern s32 itemObjBoxGetStyle(u16);
extern s32 itemObjGetKind(s32);
extern s32 gobjCreateChild(s32, void *);
extern void savePointStart();
extern void playerItemReach();
extern u8 D_80388954[];
extern struct playerItemEnd_Globals gGameWork;
extern struct playerItemWaitMotion_Struct2 gPlayerIdleMotionReq;
extern struct playerItemWaitMotion_Struct2 D_8038897C;
extern struct playerItemWaitMotion_Struct2 D_80388994;
extern struct playerItemWaitMotion_Struct2 *D_8038A904;
extern s16 D_803889AC;
extern s32 D_8038A900;
extern s16 D_8038A908;

typedef struct playerItemStart_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} playerItemStart_Struct;

typedef struct playerItemStart_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemStart_Vec;

#define G ((u8 *)&gGameWork)
extern u16 D_80011140(s32, s32, playerItemStart_Vec, s32);
#define CALL_80011140 D_80011140
#define VEC(p) (*(playerItemStart_Vec *)(p))

void playerItemStart(playerItemStart_Struct *arg0, s32 arg1) {
    s32 sp;
    u8 v;

    sp = arg0->unk5C;
    if (G[0x182] == 0 && G[0x187] == 0) {
        gobjClearPausable(*(s32 *)(G + 0xDC));
        gobjPauseOn();
        arg0->unk48 = 0.0f;
        arg0->unk2C |= 0xE0;
        arg0->unk44 = 0.0f;
        arg0->unk40 = 0.0f;
        *(u16 *)(G + 0xEF0) |= 0xC0;
        D_803889AC = 0;
        D_8038A900 = 0;
        D_8038A908 = 0;
        D_8038A90A = 0;
        if (fileLoadThrottled((s32)arg0, 0xC1, 0) != 0) {
            motionClearHold(arg1, sp + 0x22);
            camera_create(0x10);
            motionResetBlend(arg1, sp);
            if (itemObjIsBox(*(u16 *)(G + 0x244)) != 0) {
                v = itemObjBoxGetStyle(*(u16 *)(G + 0x244));
                if (v != 0) {
                    if (v != 1) {
                        if (v == 2) {
                            *(u16 *)(G + 8) = *(u16 *)(G + 0x244);
                            CALL_80011140(arg1, sp, VEC(&gPlayerIdleMotionReq), 0xA);
                            gobjSetMidProc((s32)arg0, savePointStart);
                            return;
                        }
                        goto def;
                    }
                    CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_80388994), 5);
                    D_8038A90A = itemObjGetKind(*(u16 *)(G + 0x244)) & 0xFF;
                    gobjCreateChild((s32)arg0, D_80388954);
                    arg0->unk2C &= ~0x80;
                    gobjSetMidProc((s32)arg0, playerItemReach);
                    return;
                }
def:
                CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_8038897C), 5);
                D_8038A90A = itemObjGetKind(*(u16 *)(G + 0x244)) & 0xFF;
                gobjCreateChild((s32)arg0, D_80388954);
                arg0->unk2C &= ~0x80;
                gobjSetMidProc((s32)arg0, playerItemReach);
                return;
            }
            CALL_80011140(arg1, sp, VEC(D_8038A904 = &D_8038897C), 5);
            arg0->unk2C &= ~0x80;
            gobjSetMidProc((s32)arg0, playerItemReach);
        }
    }
}
#undef playerItemReach


extern s32 itemObjBoxIsMoving(u16);
extern u8 D_801BBE22[];
extern void playerItemTake(s32 arg0, s32 arg1);

void playerItemWaitBox(s32 arg0, s32 arg1) {
    if (itemObjBoxIsMoving(*(u16 *)&D_801BBE22[0x12]) == 0) {
        gobjSetMidProc(arg0, playerItemTake);
    }
}

#define gGameWork gGameWork__playerItemReach
#define motionBlendToAll motionBlendToAll__playerItemReach
#define playerItemWaitBox playerItemWaitBox__playerItemReach
void playerItemWaitBox(s32 arg0, s32 arg1);
typedef struct playerItemWaitMotion_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemWaitMotion_Struct2;
extern s32 motionPlay(s32, s32);
extern u16 motionBlendToAll(s32, s32, playerItemWaitMotion_Struct2, s32);
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern playerItemEnd_Globals gGameWork;

typedef struct playerItemReach_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemReach_S1;
typedef struct playerItemReach_S0 {
    u8 pad0[0x5C];
    playerItemReach_S1 *unk5C;
} playerItemReach_S0;

extern s32 itemObjBoxOpen(u16);

void playerItemReach(playerItemReach_S0 *arg0, s32 arg1) {
    playerItemReach_S1 *s = arg0->unk5C;
    s32 *p = &s->unk1C;
    u32 a;

    if (s->unk1C == 0x0168003C || *p == 0x0168002D) {
        a = motionPlay(arg1, (s32)s) & 0xFFFF;
    } else {
        motionBlendToAll(arg1, (s32)s, *D_8038A904, 5);
        a = 0;
    }
    if (*p == 0x0168003C || *p == 0x0168002D) {
        if (a != 0) {
            if (itemObjIsBox(*(u16 *)((u8 *)&gGameWork + 0x244)) != 0) {
                itemObjBoxOpen(*(u16 *)((u8 *)&gGameWork + 0x244));
                gobjSetMidProc((s32)arg0, playerItemWaitBox);
            } else {
                gobjSetMidProc((s32)arg0, playerItemTake);
            }
        }
    }
}
#undef gGameWork
#undef motionBlendToAll
#undef playerItemWaitBox

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_80389454[0x28] =
    "%m%p\243\331\243\357\243\365 \243\350\243\341\243\366\243\345 \243\364\243\357\243\357 \243\355\243\341\243\356\243\371\241\245\000\000";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_8038947C[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_80389484[0x1C] =
    "%m%p\243\305\243\355\243\360\243\364\243\371 \243\342\243\357\243\370\241\245\241\245\241\245";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894A0[0x28] =
    "%m%p\243\331\243\357\243\365 \243\350\243\341\243\366\243\345 \243\364\243\357\243\357 \243\355\243\341\243\356\243\371\241\245\000\000";

/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894C8[0x8] =
    "%m%p%s\000";


#define D_8001B204 D_8001B204__playerItemTake
#define D_80130E34 D_80130E34__playerItemTake
#define D_8013A28C D_8013A28C__playerItemTake
#define D_801494A4 D_801494A4__playerItemTake
#define D_80388968 D_80388968__playerItemTake
#define D_80388988 D_80388988__playerItemTake
#define D_803889A0 D_803889A0__playerItemTake
#define D_803889B0 D_803889B0__playerItemTake
#define D_80389454 D_80389454__playerItemTake
#define D_8038947C D_8038947C__playerItemTake
#define D_80389484 D_80389484__playerItemTake
#define D_803894A0 D_803894A0__playerItemTake
#define D_803894C8 D_803894C8__playerItemTake
#define D_803894FC D_803894FC__playerItemTake
#define D_8038A90C D_8038A90C__playerItemTake
#define evtFlagSet evtFlagSet__playerItemTake
#define itemAddCount itemAddCount__playerItemTake
#define itemGetName itemGetName__playerItemTake
#define itemHighlightCreate itemHighlightCreate__playerItemTake
#define itemObjRemove itemObjRemove__playerItemTake
#define itemObjSetKind itemObjSetKind__playerItemTake
#define itemObjGetPos itemObjGetPos__playerItemTake
#define playerItemReach_S0 playerItemReach_S0__playerItemTake
#define playerItemReach_S1 playerItemReach_S1__playerItemTake
#define playerItemShowIcon playerItemShowIcon__playerItemTake
extern s32 D_8038A90C;
typedef struct playerItemReach_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemReach_S1;
typedef struct playerItemReach_S0 {
    u8 pad0[0x5C];
    playerItemReach_S1 *unk5C;
} playerItemReach_S0;


typedef struct playerItemTake_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} playerItemTake_StructB;
typedef struct playerItemTake_StructA {
    u8 pad0[0x30];
    playerItemTake_StructB *unk30;
} playerItemTake_StructA;
typedef struct playerItemTake_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} playerItemTake_StructG;
typedef struct playerItemTake_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemTake_Vec;

extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern void evtFlagSet(s32);
extern void D_8013A28C(s32, s32, s32, s32);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemGetName(u8);
extern s32 D_801494A4(void *, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern s32 itemObjGetPos(u16, void *);
extern playerItemTake_StructG *B_801BBCD8;
extern u8 D_80388968[];
extern playerItemTake_Vec D_80388988;
extern playerItemTake_Vec D_803889A0;
extern u8 D_803889B0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];
extern f32 D_803894FC;
extern u8 playerItemShowIcon[];

#undef D_8001B204
#undef D_80130E34
#undef D_8013A28C
#undef D_801494A4
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef evtFlagSet
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef itemObjGetPos
#undef playerItemReach_S0
#undef playerItemReach_S1
#undef playerItemShowIcon
#define B_801BBCD8 B_801BBCD8__playerItemTake_920f32c5
#define D_8001B204 D_8001B204__playerItemTake_920f32c5
#define D_80130E34 D_80130E34__playerItemTake_920f32c5
#define D_8013A28C D_8013A28C__playerItemTake_920f32c5
#define D_801494A4 D_801494A4__playerItemTake_920f32c5
#define D_80388968 D_80388968__playerItemTake_920f32c5
#define D_80388988 D_80388988__playerItemTake_920f32c5
#define D_803889A0 D_803889A0__playerItemTake_920f32c5
#define D_803889B0 D_803889B0__playerItemTake_920f32c5
#define D_80389454 D_80389454__playerItemTake_920f32c5
#define D_8038947C D_8038947C__playerItemTake_920f32c5
#define D_80389484 D_80389484__playerItemTake_920f32c5
#define D_803894A0 D_803894A0__playerItemTake_920f32c5
#define D_803894C8 D_803894C8__playerItemTake_920f32c5
#define D_8038A90C D_8038A90C__playerItemTake_920f32c5
#define evtFlagSet evtFlagSet__playerItemTake_920f32c5
#define itemAddCount itemAddCount__playerItemTake_920f32c5
#define itemGetName itemGetName__playerItemTake_920f32c5
#define itemHighlightCreate itemHighlightCreate__playerItemTake_920f32c5
#define itemObjRemove itemObjRemove__playerItemTake_920f32c5
#define itemObjSetKind itemObjSetKind__playerItemTake_920f32c5
#define itemObjGetPos itemObjGetPos__playerItemTake_920f32c5
#define playerItemReach_S0 playerItemReach_S0__playerItemTake_920f32c5
#define playerItemReach_S1 playerItemReach_S1__playerItemTake_920f32c5
#define playerItemTake_StructA playerItemTake_StructA__playerItemTake_920f32c5
#define playerItemTake_StructB playerItemTake_StructB__playerItemTake_920f32c5
#define playerItemTake_StructG playerItemTake_StructG__playerItemTake_920f32c5
#define playerItemTake_Vec playerItemTake_Vec__playerItemTake_920f32c5
#define playerItemShowIcon playerItemShowIcon__playerItemTake_920f32c5
extern s32 D_8038A90C;
typedef struct playerItemReach_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemReach_S1;
typedef struct playerItemReach_S0 {
    u8 pad0[0x5C];
    playerItemReach_S1 *unk5C;
} playerItemReach_S0;


typedef struct playerItemTake_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} playerItemTake_StructB;
typedef struct playerItemTake_StructA {
    u8 pad0[0x30];
    playerItemTake_StructB *unk30;
} playerItemTake_StructA;
typedef struct playerItemTake_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} playerItemTake_StructG;
typedef struct playerItemTake_Vec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemTake_Vec;

extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern void evtFlagSet(s32);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemGetName(u8);
extern s32 D_801494A4(void *, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern s32 itemObjGetPos(u16, void *);
extern playerItemTake_StructG *B_801BBCD8;
extern u8 D_80388968[];
extern playerItemTake_Vec D_80388988;
extern playerItemTake_Vec D_803889A0;
extern u8 D_803889B0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];
extern u8 playerItemShowIcon[];

#undef D_8001B204
#undef D_80130E34
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef evtFlagSet
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef itemObjGetPos
#undef playerItemReach_S0
#undef playerItemReach_S1
#undef playerItemTake_StructA
#undef playerItemTake_StructB
#undef playerItemShowIcon
#define D_8001B204 D_8001B204__playerItemTake_cf134261
#define D_80130E34 D_80130E34__playerItemTake_cf134261
#define D_801BBCD8 D_801BBCD8__playerItemTake_cf134261
#define D_80388968 D_80388968__playerItemTake_cf134261
#define D_80388988 D_80388988__playerItemTake_cf134261
#define D_803889A0 D_803889A0__playerItemTake_cf134261
#define D_803889B0 D_803889B0__playerItemTake_cf134261
#define D_80389454 D_80389454__playerItemTake_cf134261
#define D_8038947C D_8038947C__playerItemTake_cf134261
#define D_80389484 D_80389484__playerItemTake_cf134261
#define D_803894A0 D_803894A0__playerItemTake_cf134261
#define D_803894C8 D_803894C8__playerItemTake_cf134261
#define D_8038A90C D_8038A90C__playerItemTake_cf134261
#define evtFlagSet evtFlagSet__playerItemTake_cf134261
#define humanoidSetBodyMotion humanoidSetBodyMotion__playerItemTake_cf134261
#define itemAddCount itemAddCount__playerItemTake_cf134261
#define itemGetName itemGetName__playerItemTake_cf134261
#define itemCreateModelById itemCreateModelById__playerItemTake_cf134261
#define itemHighlightCreate itemHighlightCreate__playerItemTake_cf134261
#define itemObjRemove itemObjRemove__playerItemTake_cf134261
#define itemObjSetKind itemObjSetKind__playerItemTake_cf134261
#define itemObjGetPos itemObjGetPos__playerItemTake_cf134261
#define playerItemReach_S0 playerItemReach_S0__playerItemTake_cf134261
#define playerItemReach_S1 playerItemReach_S1__playerItemTake_cf134261
#define playerItemTake_StructA playerItemTake_StructA__playerItemTake_cf134261
#define playerItemTake_StructB playerItemTake_StructB__playerItemTake_cf134261
#define playerItemShowIcon playerItemShowIcon__playerItemTake_cf134261
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__playerItemTake_cf134261
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__playerItemTake_cf134261
#define itemGetPopupInit_StructG itemGetPopupInit_StructG__playerItemTake_cf134261
extern void D_80130E34(s32, s32, f32, s32, f32 *, f32 *);
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;
extern itemGetPopupInit_StructG *D_801BBCD8;
extern u8 D_80388968[];
extern u8 D_803889B0;
extern s32 D_8038A90C;
extern s32 itemGetName(u8);
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *itemCreateModelById(s32, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemObjGetPos(u16, void *);
typedef struct playerItemReach_S1 {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemReach_S1;
typedef struct playerItemReach_S0 {
    u8 pad0[0x5C];
    playerItemReach_S1 *unk5C;
} playerItemReach_S0;
void playerItemShowIcon(s32 arg0, s32 arg1);


typedef struct playerItemTake_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0xC];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} playerItemTake_StructB;

typedef struct playerItemTake_StructA {
    u8 pad0[0x30];
    playerItemTake_StructB *unk30;
} playerItemTake_StructA;

typedef struct playerItemTake_StructVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemTake_StructVec;
extern void evtFlagSet(s32);
extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern void humanoidSetBodyMotion(s32, playerItemTake_StructVec);
extern s32 itemAddCount(u8, s32, s32);
extern s32 itemObjRemove(volatile u16, u16);
extern s32 itemObjSetKind(u16, u8);
extern playerItemTake_StructVec D_80388988;
extern playerItemTake_StructVec D_803889A0;
extern const u8 D_80389454[];
extern const u8 D_8038947C[];
extern const u8 D_80389484[];
extern const u8 D_803894A0[];
extern const u8 D_803894C8[];

void playerItemTake(s32 arg0, s32 arg1) {
    playerItemReach_S1 *sp6C;
    s32 storage_id;
    u8 sp67;
    s32 transfer_failed;
    s32 item_name;
    f32 sp58;
    f32 sp54;
    s32 elevation_mode;
    s32 alternate_transfer_failed;
    s32 alternate_item_name;
    s32 model;
    f32 scale;
    f32 sp34[3];
    s32 container_mode;
    s32 icon;

    sp6C = ((playerItemReach_S0 *)arg0)->unk5C;
    sp58 = 160.0f;
    sp54 = 120.0f;
    storage_id = *(u16 *)(D_801BBE22 + 0x12);
    sp67 = (u8)itemObjGetKind(storage_id);
    model = gobjCreateChild(arg0, D_80388968);
    D_8038A90C = model;
    D_803889B0 = 0;
    container_mode = itemObjIsBox(*(u16 *)(D_801BBE22 + 0x12));
    if (container_mode != 0) {
        if ((sp67 & 0xFF) != 0) {
            icon = (s32)itemCreateModelById(arg0, sp67, 225.0f, 80.0f, 0.0f, 1);
            D_8038A900 = icon;
            itemObjGetPos(*(u16 *)(D_801BBE22 + 0x12), sp34);
            elevation_mode = itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12));
            if (!(elevation_mode & 0xFF)) {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp34[0], sp34[1] + 5.0f, *(s32 *)&sp34[2], &sp58, &sp54);
            } else {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp34[0], sp34[1] + 15.0f, *(s32 *)&sp34[2], &sp58, &sp54);
            }
            if (sp58 < 0.0f) {
                sp58 = 0.0f;
            }
            if (sp54 < 0.0f) {
                sp54 = 0.0f;
            }
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk4 = sp58;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk8 = sp54;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk20 = 0.01313f;
            scale = ((playerItemTake_StructA *)D_8038A900)->unk30->unk20;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk1C = scale;
            ((playerItemTake_StructA *)D_8038A900)->unk30->unk18 = scale;
            transfer_failed = itemAddCount(sp67, 1, 0);
            if (transfer_failed != 0) {
                D_8001B204(0xF, 0x7D0, 0xB0, D_80389454, 4, 0);
                D_803889B0 = 1;
            } else {
                item_name = itemGetName(sp67);
                D_8001B204(0xF, 0x7D0, 0xB0, D_8038947C, 4, 0, item_name);
                itemObjSetKind(*(u16 *)(D_801BBE22 + 0x12), 0);
            }
            itemHighlightCreate(arg0, (void *)D_8038A900, sp67);
        } else {
            D_8001B204(0xF, 0x7D0, 0xB0, D_80389484, 4, 0);
        }
    } else {
        alternate_transfer_failed = itemAddCount(sp67, 1, 0);
        if (alternate_transfer_failed != 0) {
            D_8001B204(0xF, 0x7D0, 0xB0, D_803894A0, 4, 0);
        } else {
            alternate_item_name = itemGetName(sp67);
            D_8001B204(0xF, 0x7D0, 0xB0, D_803894C8, 4, 0, alternate_item_name);
            itemObjRemove(*(u16 *)(D_801BBE22 + 0x12), 0);
            if (sp67 == 0x26) {
                evtFlagSet(0x272);
            }
        }
    }
    if (sp6C->unk1C == 0x0168003C) {
        humanoidSetBodyMotion(arg1, D_80388988);
    } else {
        humanoidSetBodyMotion(arg1, D_803889A0);
    }
    gobjSetMidProc(arg0, playerItemShowIcon);
}
#undef D_8001B204
#undef D_80130E34
#undef D_801BBCD8
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef evtFlagSet
#undef humanoidSetBodyMotion
#undef itemAddCount
#undef itemGetName
#undef itemCreateModelById
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef itemObjGetPos
#undef playerItemReach_S0
#undef playerItemReach_S1
#undef playerItemTake_StructA
#undef playerItemTake_StructB
#undef playerItemShowIcon
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupInit_StructG
#define D_8001B204 D_8001B204__playerItemTake_920f32c5
#define D_80130E34 D_80130E34__playerItemTake_920f32c5
#define D_80388968 D_80388968__playerItemTake_920f32c5
#define D_80388988 D_80388988__playerItemTake_920f32c5
#define D_803889A0 D_803889A0__playerItemTake_920f32c5
#define D_803889B0 D_803889B0__playerItemTake_920f32c5
#define D_80389454 D_80389454__playerItemTake_920f32c5
#define D_8038947C D_8038947C__playerItemTake_920f32c5
#define D_80389484 D_80389484__playerItemTake_920f32c5
#define D_803894A0 D_803894A0__playerItemTake_920f32c5
#define D_803894C8 D_803894C8__playerItemTake_920f32c5
#define D_8038A90C D_8038A90C__playerItemTake_920f32c5
#define evtFlagSet evtFlagSet__playerItemTake_920f32c5
#define itemAddCount itemAddCount__playerItemTake_920f32c5
#define itemGetName itemGetName__playerItemTake_920f32c5
#define itemHighlightCreate itemHighlightCreate__playerItemTake_920f32c5
#define itemObjRemove itemObjRemove__playerItemTake_920f32c5
#define itemObjSetKind itemObjSetKind__playerItemTake_920f32c5
#define itemObjGetPos itemObjGetPos__playerItemTake_920f32c5
#define playerItemReach_S0 playerItemReach_S0__playerItemTake_920f32c5
#define playerItemReach_S1 playerItemReach_S1__playerItemTake_920f32c5
#define playerItemTake_StructA playerItemTake_StructA__playerItemTake_920f32c5
#define playerItemTake_StructB playerItemTake_StructB__playerItemTake_920f32c5
#define playerItemShowIcon playerItemShowIcon__playerItemTake_920f32c5
#undef B_801BBCD8
#undef D_8001B204
#undef D_80130E34
#undef D_8013A28C
#undef D_801494A4
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_8038A90C
#undef evtFlagSet
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef itemObjGetPos
#undef playerItemReach_S0
#undef playerItemReach_S1
#undef playerItemTake_StructA
#undef playerItemTake_StructB
#undef playerItemTake_StructG
#undef playerItemTake_Vec
#undef playerItemShowIcon
#define D_8001B204 D_8001B204__playerItemTake
#define D_80130E34 D_80130E34__playerItemTake
#define D_8013A28C D_8013A28C__playerItemTake
#define D_801494A4 D_801494A4__playerItemTake
#define D_80388968 D_80388968__playerItemTake
#define D_80388988 D_80388988__playerItemTake
#define D_803889A0 D_803889A0__playerItemTake
#define D_803889B0 D_803889B0__playerItemTake
#define D_80389454 D_80389454__playerItemTake
#define D_8038947C D_8038947C__playerItemTake
#define D_80389484 D_80389484__playerItemTake
#define D_803894A0 D_803894A0__playerItemTake
#define D_803894C8 D_803894C8__playerItemTake
#define D_8038A90C D_8038A90C__playerItemTake
#define evtFlagSet evtFlagSet__playerItemTake
#define itemAddCount itemAddCount__playerItemTake
#define itemGetName itemGetName__playerItemTake
#define itemHighlightCreate itemHighlightCreate__playerItemTake
#define itemObjRemove itemObjRemove__playerItemTake
#define itemObjSetKind itemObjSetKind__playerItemTake
#define itemObjGetPos itemObjGetPos__playerItemTake
#define playerItemReach_S0 playerItemReach_S0__playerItemTake
#define playerItemReach_S1 playerItemReach_S1__playerItemTake
#define playerItemShowIcon playerItemShowIcon__playerItemTake
#undef D_8001B204
#undef D_80130E34
#undef D_8013A28C
#undef D_801494A4
#undef D_80388968
#undef D_80388988
#undef D_803889A0
#undef D_803889B0
#undef D_80389454
#undef D_8038947C
#undef D_80389484
#undef D_803894A0
#undef D_803894C8
#undef D_803894FC
#undef D_8038A90C
#undef evtFlagSet
#undef itemAddCount
#undef itemGetName
#undef itemHighlightCreate
#undef itemObjRemove
#undef itemObjSetKind
#undef itemObjGetPos
#undef playerItemReach_S0
#undef playerItemReach_S1
#undef playerItemShowIcon

#define D_80130E34 D_80130E34__playerItemShowIcon
#define D_8014C1F0 D_8014C1F0__playerItemShowIcon
#define D_801BBCD0 D_801BBCD0__playerItemShowIcon
#define D_801BBCD8 D_801BBCD8__playerItemShowIcon
#define D_803889B0 D_803889B0__playerItemShowIcon
#define dobjDestroy dobjDestroy__playerItemShowIcon
#define camera_delete camera_delete__playerItemShowIcon
#define itemHighlightDestroy itemHighlightDestroy__playerItemShowIcon
#define itemObjGetPos itemObjGetPos__playerItemShowIcon
#define itemObjBoxClose itemObjBoxClose__playerItemShowIcon
#define playerItemWaitMotion playerItemWaitMotion__playerItemShowIcon
#define playerItemCheck_StructB playerItemCheck_StructB__playerItemShowIcon
#define playerItemCheck_StructG playerItemCheck_StructG__playerItemShowIcon
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__playerItemShowIcon
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__playerItemShowIcon
#define itemGetPopupInit_StructG itemGetPopupInit_StructG__playerItemShowIcon
typedef struct playerItemCheck_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} playerItemCheck_StructB;
typedef struct playerItemCheck_StructG {
    u8 pad0[0x2C];
    playerItemCheck_StructB *unk2C;
} playerItemCheck_StructG;
extern playerItemCheck_StructG *D_801BBCD0;
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;
extern itemGetPopupInit_StructG *D_801BBCD8;
extern s32 itemObjGetPos(u16, void *);
void playerItemWaitMotion(s32 arg0, s32 arg1);
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;


extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern s32 D_8014C1F0(s32);
extern s32 itemObjBoxClose(unsigned int);
extern void dobjDestroy(s32);
extern void itemHighlightDestroy();
extern s32 camera_delete(u16);

extern u8 D_803889B0;

#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)

#undef D_80130E34
#undef D_8014C1F0
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_803889B0
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef itemObjGetPos
#undef itemObjBoxClose
#undef playerItemWaitMotion
#undef playerItemCheck_StructB
#undef playerItemCheck_StructG
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupInit_StructG
#define D_80130E34 D_80130E34__playerItemShowIcon_5f85621d
#define D_8014C1F0 D_8014C1F0__playerItemShowIcon_5f85621d
#define D_801BBCD0 D_801BBCD0__playerItemShowIcon_5f85621d
#define D_801BBCD8 D_801BBCD8__playerItemShowIcon_5f85621d
#define D_803889B0 D_803889B0__playerItemShowIcon_5f85621d
#define D_8038A910 D_8038A910__playerItemShowIcon_5f85621d
#define dobjDestroy dobjDestroy__playerItemShowIcon_5f85621d
#define camera_delete camera_delete__playerItemShowIcon_5f85621d
#define itemHighlightDestroy itemHighlightDestroy__playerItemShowIcon_5f85621d
#define itemObjGetPos itemObjGetPos__playerItemShowIcon_5f85621d
#define itemObjBoxClose itemObjBoxClose__playerItemShowIcon_5f85621d
#define playerItemWaitMotion playerItemWaitMotion__playerItemShowIcon_5f85621d
#define playerItemCheck_StructB playerItemCheck_StructB__playerItemShowIcon_5f85621d
#define playerItemCheck_StructG playerItemCheck_StructG__playerItemShowIcon_5f85621d
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__playerItemShowIcon_5f85621d
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__playerItemShowIcon_5f85621d
#define itemGetPopupInit_StructG itemGetPopupInit_StructG__playerItemShowIcon_5f85621d
#define itemGetPopupMain_StructA itemGetPopupMain_StructA__playerItemShowIcon_5f85621d
#define itemGetPopupMain_StructB itemGetPopupMain_StructB__playerItemShowIcon_5f85621d
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
extern void D_80130E34(s32, s32, f32, s32, f32 *, f32 *);
typedef struct playerItemCheck_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} playerItemCheck_StructB;
typedef struct playerItemCheck_StructG {
    u8 pad0[0x2C];
    playerItemCheck_StructB *unk2C;
} playerItemCheck_StructG;
extern playerItemCheck_StructG *D_801BBCD0;
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;
extern itemGetPopupInit_StructG *D_801BBCD8;
extern u8 D_803889B0;
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *D_8038A910;
typedef struct itemGetPopupMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupMain_StructB;
typedef struct itemGetPopupMain_StructA {
    u8 pad0[0x30];
    itemGetPopupMain_StructB *unk30;
} itemGetPopupMain_StructA;
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();
extern s32 itemObjGetPos(u16, void *);
void playerItemWaitMotion(s32 arg0, s32 arg1);

extern s32 D_8014C1F0(s32);
extern s32 itemObjBoxClose(unsigned int);

#undef OBJ
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)

void playerItemShowIcon(s32 arg0, s32 arg1) {
    f32 sp48[4];
    f32 sp44;
    f32 sp40;
    f32 dx;
    f32 dy;
    f32 dx2;
    void *sp28;

    sp44 = 160.0f;
    sp40 = 120.0f;
    if (D_8038A900 != 0) {
        OBJ->unk30->unk12 += 0x80;
        if (D_803889AC < 0x14) {
#define k 0.85
            dx = (225.0f - OBJ->unk30->unk4) / 10.0f;
            dy = (80.0f - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 += dx;
            OBJ->unk30->unk8 += dy;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 / k;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C / k;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 / k;
        } else if (D_803889AC >= 0x33) {
            if (D_803889B0 != 0) {
                itemObjGetPos(*(u16 *)(D_801BBE22 + 0x12), sp48);
                if (!(itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12)) & 0xFF)) {
                    D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp48[0], sp48[1] + 5.0f, *(s32 *)&sp48[2], &sp44, &sp40);
                } else {
                    D_80130E34(D_801BBCD8->unk2C, *(s32 *)&sp48[0], sp48[1] + 15.0f, *(s32 *)&sp48[2], &sp44, &sp40);
                }
            } else if (!(itemObjBoxGetStyle(*(u16 *)(D_801BBE22 + 0x12)) & 0xFF)) {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 8.0f, *(s32 *)&D_801BBCD0->unk2C->unkC, &sp44, &sp40);
            } else {
                D_80130E34(D_801BBCD8->unk2C, *(s32 *)&D_801BBCD0->unk2C->unk4, D_801BBCD0->unk2C->unk8 + 15.0f, *(s32 *)&D_801BBCD0->unk2C->unkC, &sp44, &sp40);
            }
            if (sp44 < 0.0f) {
                sp44 = 0.0f;
            }
            if (sp40 < 0.0f) {
                sp40 = 0.0f;
            }
#undef k
#define k 0.85
            dx2 = (sp44 - OBJ->unk30->unk4) / 10.0f;
            dy = (sp40 - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 += dx2;
            OBJ->unk30->unk8 += dy;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 * k;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C * k;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 * k;
        }
    } else {
        gobjSetMidProc(arg0, playerItemWaitMotion);
    }
    if (D_803889AC++ >= 0x47) {
        sp28 = playerItemWaitMotion;
        dobjDestroy(D_8038A900);
        itemHighlightDestroy();
        camera_delete(0x10);
        if (D_803889B0 != 0) {
            itemObjBoxClose(*(u16 *)(D_801BBE22 + 0x12));
        }
        gobjSetMidProc(arg0, sp28);
    }
}
#undef D_80130E34
#undef D_8014C1F0
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_803889B0
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef itemObjGetPos
#undef itemObjBoxClose
#undef playerItemWaitMotion
#undef playerItemCheck_StructB
#undef playerItemCheck_StructG
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupInit_StructG
#undef itemGetPopupMain_StructA
#undef itemGetPopupMain_StructB
#define D_80130E34 D_80130E34__playerItemShowIcon
#define D_8014C1F0 D_8014C1F0__playerItemShowIcon
#define D_801BBCD0 D_801BBCD0__playerItemShowIcon
#define D_801BBCD8 D_801BBCD8__playerItemShowIcon
#define D_803889B0 D_803889B0__playerItemShowIcon
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
#define dobjDestroy dobjDestroy__playerItemShowIcon
#define camera_delete camera_delete__playerItemShowIcon
#define itemHighlightDestroy itemHighlightDestroy__playerItemShowIcon
#define itemObjGetPos itemObjGetPos__playerItemShowIcon
#define itemObjBoxClose itemObjBoxClose__playerItemShowIcon
#define playerItemWaitMotion playerItemWaitMotion__playerItemShowIcon
#define playerItemCheck_StructB playerItemCheck_StructB__playerItemShowIcon
#define playerItemCheck_StructG playerItemCheck_StructG__playerItemShowIcon
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__playerItemShowIcon
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__playerItemShowIcon
#define itemGetPopupInit_StructG itemGetPopupInit_StructG__playerItemShowIcon
#undef OBJ
#undef D_80130E34
#undef D_8014C1F0
#undef D_801BBCD0
#undef D_801BBCD8
#undef D_803889B0
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef itemObjGetPos
#undef itemObjBoxClose
#undef playerItemWaitMotion
#undef playerItemCheck_StructB
#undef playerItemCheck_StructG
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupInit_StructG

#define gPlayerIdleMotionReq gPlayerIdleMotionReq__playerItemWaitMotion
#define motionBlendToAll motionBlendToAll__playerItemWaitMotion
#define playerItemEnd playerItemEnd__playerItemWaitMotion


extern void msgPrintf(s32, s32, s32, void *);
extern u16 motionBlendToAll(s32, s32, playerItemWaitMotion_Struct2, s32);
extern playerItemWaitMotion_Struct2 gPlayerIdleMotionReq;
extern s32 D_8038A90C;
extern void playerItemEnd();

void playerItemWaitMotion(s32 arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = *(s32 *)(arg0 + 0x5C);
    if (motionPlay(arg1, temp_a1) != 0) {
        msgPrintf(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        motionBlendToAll(arg1, temp_a1, gPlayerIdleMotionReq, 5);
        gobjSetMidProc(arg0, playerItemEnd);
    }
}

/* Readonly diagnostic no code reads, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894D4[0x1C] =
    "\245\306\245\257\245\271\245\301\245\343\245\307\241\274\245\277\305\270\263\253\264\260\316\273\241\252";
#undef gPlayerIdleMotionReq
#undef motionBlendToAll
#undef playerItemEnd

#define gGameWork gGameWork__playerItemEnd

typedef struct playerItemEnd_Struct {
    u8 pad0[0x1C];
    s32 unk1C;
} playerItemEnd_Struct;

typedef struct playerItemEnd_Arg {
    u8 pad0[0x5C];
    playerItemEnd_Struct *unk5C;
} playerItemEnd_Arg;


extern playerItemEnd_Globals gGameWork;
extern void gobjPauseOff();
extern void gobjSetPausable(s32);
extern s32 fileRelease(s32);
extern u8 playerMoveMain[];
extern s32 D_801BBCCC;

void playerItemEnd(playerItemEnd_Arg *arg0, s32 arg1) {
    playerItemEnd_Struct *temp_a1;

    temp_a1 = arg0->unk5C;
    gGameWork.unkEF0 = (u16) (gGameWork.unkEF0 & 0xFFAF);
    motionBlendToAll(arg1, (s32) temp_a1, gPlayerIdleMotionReq, 5);
    if (temp_a1->unk1C == 0x01680041) {
        gobjPauseOff();
        gobjSetPausable(D_801BBCCC);
        fileRelease(0xC1);
        gobjSetMidProc((s32) arg0, playerMoveMain);
    }
}
#undef gGameWork


typedef struct playerItemCheck_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} playerItemCheck_StructB;
typedef struct playerItemCheck_StructG {
    u8 pad0[0x2C];
    playerItemCheck_StructB *unk2C;
} playerItemCheck_StructG;
typedef struct playerItemCheck_StructA {
    u8 pad0[0x5C];
    s32 unk5C;
} playerItemCheck_StructA;

extern playerItemCheck_StructG *D_801BBCD0;
extern u16 itemObjFindNear(f32, f32, f32, f32);
extern s32 itemObjGetPos(u16, void *);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 playerMoveClimbStep(void *, s32, void *, u16);

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

#undef ABS
#undef WRAP
#define D_801BBCD0 D_801BBCD0__playerItemCheck
#define playerItemStart playerItemStart__playerItemCheck
#define playerItemStart_Struct playerItemStart_Struct__playerItemCheck
#define playerItemCheck_StructA playerItemCheck_StructA__playerItemCheck
#define playerItemCheck_StructB playerItemCheck_StructB__playerItemCheck
#define playerItemCheck_StructG playerItemCheck_StructG__playerItemCheck
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
typedef struct playerItemCheck_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} playerItemCheck_StructB;
typedef struct playerItemCheck_StructG {
    u8 pad0[0x2C];
    playerItemCheck_StructB *unk2C;
} playerItemCheck_StructG;
extern playerItemCheck_StructG *D_801BBCD0;
typedef struct playerItemStart_Struct {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x10];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x10];
    s32 unk5C;
} playerItemStart_Struct;
void playerItemStart(playerItemStart_Struct *arg0, s32 arg1);


typedef struct playerItemCheck_StructA {
    u8 pad0[0x5C];
    s32 unk5C;
} playerItemCheck_StructA;

#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))
#define ABS(x) (((x) < 0) ? -(x) : (x))

void playerItemCheck(playerItemCheck_StructA *arg0, s32 arg1) {
    f64 limit;
    f32 sp44[3];
    s32 sp40;
    s32 v;
    u16 h;
    s16 a;
    s16 d;
    s16 r;
    s16 t1;
    playerItemCheck_StructB *p;

    sp40 = arg0->unk5C;
    p = D_801BBCD0->unk2C;
    v = itemObjFindNear(p->unk4, p->unk8, p->unkC, 5.0f);
    h = v;
    if (v != 0) {
        *(u16 *)(D_801BBE22 + 0x12) = h;
        itemObjGetPos(h, sp44);
        p = D_801BBCD0->unk2C;
        r = ABS(p->unk8 - sp44[1]);
        limit = 3.0;
        if (r < limit) {
            t1 = (s16)(0x1800 - mathAtan2Tbl13(p->unkC - sp44[2], p->unk4 - sp44[0])) & 0x1FFF;
            p = D_801BBCD0->unk2C;
            p->unk12 = p->unk12 & 0x1FFF;
            p = D_801BBCD0->unk2C;
            a = p->unk12 - t1;
            d = ABS(WRAP(a));
            if (d < 0x401) {
                p->unk12 = t1;
                gobjSetMidProc((s32)arg0, playerItemStart);
                return;
            }
            playerMoveClimbStep(arg0, arg1, sp40, 0);
            gobjSetMidProc((s32)arg0, playerMoveMain);
            return;
        }
        playerMoveClimbStep(arg0, arg1, sp40, 0);
        gobjSetMidProc((s32)arg0, playerMoveMain);
        return;
    }
    playerMoveClimbStep(arg0, arg1, sp40, 0);
    gobjSetMidProc((s32)arg0, playerMoveMain);
}
#undef ABS
#undef WRAP
#undef D_801BBCD0
#undef playerItemStart
#undef playerItemStart_Struct
#undef playerItemCheck_StructA
#undef playerItemCheck_StructB
#undef playerItemCheck_StructG
#define ABS(x) (((x) < 0) ? -(x) : (x))
#define WRAP(x) (((x) & 0x1000) ? ((x) & 0x1FFF) - 0x2000 : ((x) & 0x1FFF))


struct itemGetPopupSet_Struct {
    s16 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
};

extern struct itemGetPopupSet_Struct D_8038A918;

#define D_8038A918 D_8038A918__itemGetPopupSet
#define itemGetPopupSet_Struct itemGetPopupSet_Struct__itemGetPopupSet


struct itemGetPopupSet_Struct {
    s16 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
};

extern struct itemGetPopupSet_Struct D_8038A918;

void itemGetPopupSet(u8 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    D_8038A918.unk0 = arg0;
    D_8038A918.unk4 = arg1;
    D_8038A918.unk8 = arg2;
    D_8038A918.unkC = arg3;
    D_8038A918.unk10 = arg4;
    D_8038A918.unk14 = arg5;
}
#undef D_8038A918
#undef itemGetPopupSet_Struct


/* Readonly diagnostics, formerly frozen rodata_80378340_803893C0. */
const u8 D_803894F0[0x8] =
    "%m%p%s\000";

typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
typedef struct itemGetPopupInit_StructG {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupInit_StructG;

extern itemGetPopupInit_StructA *itemCreateModelById(s32, u8, f32, f32, f32, s32);
extern void itemHighlightCreate(s32, void *, u8);
extern s32 itemGetName(u8);
extern void camProjectScreen(s32, s32, s32, s32, f32 *, f32 *);
extern itemGetPopupInit_StructG *D_801BBCD8;
extern u8 D_80388968[];
extern s16 D_803889B4;
extern const u8 D_803894F0[];
extern f32 D_80389510;
extern itemGetPopupInit_StructA *D_8038A910;
#define itemGetPopupMain itemGetPopupMain__decl714
extern u8 itemGetPopupMain[];

void itemGetPopupInit(s32 arg0, s32 arg1) {
    f32 sp44;
    f32 sp40;
    u8 sp3F;

    if (fileLoadThrottled(arg0, 0xC1, 0) != 0) {
        camera_create(0x10);
        D_803889B4 = 0;
        sp3F = *(u16 *)&D_8038A918 & 0xFF;
        D_8038A910 = itemCreateModelById(arg0, sp3F, 225.0f, 80.0f, 0.0f, 1);
        camProjectScreen(D_801BBCD8->unk2C, *(s32 *)&D_8038A918.unk4, *(s32 *)&D_8038A918.unk8, *(s32 *)&D_8038A918.unkC, &sp44, &sp40);
        if (sp44 < 0.0f) {
            sp44 = 0.0f;
        }
        if (sp40 < 0.0f) {
            sp40 = 0.0f;
        }
        D_8038A910->unk30->unk4 = sp44;
        D_8038A910->unk30->unk8 = sp40;
        D_8038A910->unk30->unk20 = (0.013129999861121178f);
        D_8038A910->unk30->unk18 = D_8038A910->unk30->unk1C = D_8038A910->unk30->unk20;
        itemHighlightCreate(arg0, D_8038A910, sp3F);
        D_8038A90C = gobjCreateChild(arg0, D_80388968);
        {
            extern void msgPrintf();
            msgPrintf(0xF, 0x7D0, 0xB0, D_803894F0, 4, 0, itemGetName(sp3F));
        }
        gobjSetMidProc(arg0, itemGetPopupMain);
    }
}
#undef itemGetPopupMain


#define D_80130E34 D_80130E34__itemGetPopupMain
#define gGameWork gGameWork__itemGetPopupMain
#define D_80379690 D_80379690__itemGetPopupMain
#define D_80388994 D_80388994__itemGetPopupMain
#define D_803894F8 D_803894F8__itemGetPopupMain
#define D_8038A910 D_8038A910__itemGetPopupMain
#define dobjDestroy dobjDestroy__itemGetPopupMain
#define camera_delete camera_delete__itemGetPopupMain
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain
#define playerItemWaitMotion_Struct2 playerItemWaitMotion_Struct2__itemGetPopupMain
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern struct playerItemEnd_Globals gGameWork;
typedef struct playerItemWaitMotion_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemWaitMotion_Struct2;
extern struct playerItemWaitMotion_Struct2 D_80388994;
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *D_8038A910;
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct itemGetPopupMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupMain_StructB;

typedef struct itemGetPopupMain_StructA {
    u8 pad0[0x30];
    itemGetPopupMain_StructB *unk30;
} itemGetPopupMain_StructA;

typedef struct itemGetPopupMain_Pos {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
} itemGetPopupMain_Pos;

typedef struct itemGetPopupMain_Cam {
    u8 pad0[0x2C];
    itemGetPopupMain_Pos *unk2C;
} itemGetPopupMain_Cam;

typedef struct itemGetPopupMain_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupMain_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_803894F8[];
extern u8 D_80379690[];
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define GB ((u8 *)&gGameWork)
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))

#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_80388994
#undef D_803894F8
#undef D_8038A910
#undef GB
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemWaitMotion_Struct2
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#define D_80130E34 D_80130E34__itemGetPopupMain_2fa4672d
#define gGameWork gGameWork__itemGetPopupMain_2fa4672d
#define D_80379690 D_80379690__itemGetPopupMain_2fa4672d
#define D_80388994 D_80388994__itemGetPopupMain_2fa4672d
#define D_803894F8 D_803894F8__itemGetPopupMain_2fa4672d
#define D_8038A910 D_8038A910__itemGetPopupMain_2fa4672d
#define dobjDestroy dobjDestroy__itemGetPopupMain_2fa4672d
#define camera_delete camera_delete__itemGetPopupMain_2fa4672d
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain_2fa4672d
#define playerItemWaitMotion_Struct2 playerItemWaitMotion_Struct2__itemGetPopupMain_2fa4672d
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain_2fa4672d
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain_2fa4672d
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_Cam itemGetPopupMain_Cam__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_CamB itemGetPopupMain_CamB__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_Pos itemGetPopupMain_Pos__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_StructA itemGetPopupMain_StructA__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_StructB itemGetPopupMain_StructB__itemGetPopupMain_2fa4672d
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern struct playerItemEnd_Globals gGameWork;
typedef struct playerItemWaitMotion_Struct2 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} playerItemWaitMotion_Struct2;
extern struct playerItemWaitMotion_Struct2 D_80388994;
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *D_8038A910;
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct itemGetPopupMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupMain_StructB;

typedef struct itemGetPopupMain_StructA {
    u8 pad0[0x30];
    itemGetPopupMain_StructB *unk30;
} itemGetPopupMain_StructA;

typedef struct itemGetPopupMain_Pos {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
} itemGetPopupMain_Pos;

typedef struct itemGetPopupMain_Cam {
    u8 pad0[0x2C];
    itemGetPopupMain_Pos *unk2C;
} itemGetPopupMain_Cam;

typedef struct itemGetPopupMain_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupMain_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_803894F8[];
extern u8 D_80379690[];
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define GB ((u8 *)&gGameWork)
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))

#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_803894F8
#undef D_8038A910
#undef GB
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupMain_Cam
#undef itemGetPopupMain_CamB
#undef itemGetPopupMain_Pos
#undef itemGetPopupMain_StructA
#undef itemGetPopupMain_StructB
#define D_80130E34 D_80130E34__itemGetPopupMain_7ab87276
#define gGameWork gGameWork__itemGetPopupMain_7ab87276
#define D_80379690 D_80379690__itemGetPopupMain_7ab87276
#define D_803894F8 D_803894F8__itemGetPopupMain_7ab87276
#define D_8038A910 D_8038A910__itemGetPopupMain_7ab87276
#define dobjDestroy dobjDestroy__itemGetPopupMain_7ab87276
#define camera_delete camera_delete__itemGetPopupMain_7ab87276
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain_7ab87276
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain_7ab87276
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain_7ab87276
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain_7ab87276
#define itemGetPopupMain_Cam itemGetPopupMain_Cam__itemGetPopupMain_7ab87276
#define itemGetPopupMain_CamB itemGetPopupMain_CamB__itemGetPopupMain_7ab87276
#define itemGetPopupMain_Pos itemGetPopupMain_Pos__itemGetPopupMain_7ab87276
#define itemGetPopupMain_StructA itemGetPopupMain_StructA__itemGetPopupMain_7ab87276
#define itemGetPopupMain_StructB itemGetPopupMain_StructB__itemGetPopupMain_7ab87276
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern struct playerItemEnd_Globals gGameWork;
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *D_8038A910;
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct itemGetPopupMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupMain_StructB;

typedef struct itemGetPopupMain_StructA {
    u8 pad0[0x30];
    itemGetPopupMain_StructB *unk30;
} itemGetPopupMain_StructA;

typedef struct itemGetPopupMain_Pos {
    u8 pad0[4];
    s32 unk4;
    f32 unk8;
    s32 unkC;
} itemGetPopupMain_Pos;

typedef struct itemGetPopupMain_Cam {
    u8 pad0[0x2C];
    itemGetPopupMain_Pos *unk2C;
} itemGetPopupMain_Cam;

typedef struct itemGetPopupMain_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupMain_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_803894F8[];
extern u8 D_80379690[];
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define GB ((u8 *)&gGameWork)
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))

#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_8038A910
#undef GB
#undef OBJ
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupMain_Cam
#undef itemGetPopupMain_CamB
#undef itemGetPopupMain_Pos
#undef itemGetPopupMain_StructA
#undef itemGetPopupMain_StructB
#define D_80130E34 D_80130E34__itemGetPopupMain_626b9c11
#define gGameWork gGameWork__itemGetPopupMain_626b9c11
#define D_80379690 D_80379690__itemGetPopupMain_626b9c11
#define D_8038A910 D_8038A910__itemGetPopupMain_626b9c11
#define dobjDestroy dobjDestroy__itemGetPopupMain_626b9c11
#define camera_delete camera_delete__itemGetPopupMain_626b9c11
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain_626b9c11
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain_626b9c11
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain_626b9c11
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain_626b9c11
#define itemGetPopupMain_Cam itemGetPopupMain_Cam__itemGetPopupMain_626b9c11
#define itemGetPopupMain_CamB itemGetPopupMain_CamB__itemGetPopupMain_626b9c11
#define itemGetPopupMain_Pos itemGetPopupMain_Pos__itemGetPopupMain_626b9c11
#define itemGetPopupMain_StructA itemGetPopupMain_StructA__itemGetPopupMain_626b9c11
#define itemGetPopupMain_StructB itemGetPopupMain_StructB__itemGetPopupMain_626b9c11
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
typedef struct playerItemEnd_Globals {
    u8 pad0[0xEF0];
    u16 unkEF0;
} playerItemEnd_Globals;
extern struct playerItemEnd_Globals gGameWork;
typedef struct itemGetPopupInit_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[0x6];
    s16 unk12;
    u8 pad14[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupInit_StructB;
typedef struct itemGetPopupInit_StructA {
    u8 pad0[0x30];
    itemGetPopupInit_StructB *unk30;
} itemGetPopupInit_StructA;
extern itemGetPopupInit_StructA *D_8038A910;
#define OBJ ((itemGetPopupInit_StructA *)D_8038A900)
extern void dobjDestroy(s32);
extern s32 camera_delete(u16);
extern void itemHighlightDestroy();


typedef struct itemGetPopupMain_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    u8 padC[6];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} itemGetPopupMain_StructB;

typedef struct itemGetPopupMain_StructA {
    u8 pad0[0x30];
    itemGetPopupMain_StructB *unk30;
} itemGetPopupMain_StructA;

typedef struct itemGetPopupMain_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} itemGetPopupMain_Pos;

typedef struct itemGetPopupMain_Cam {
    u8 pad0[0x2C];
    itemGetPopupMain_Pos *unk2C;
} itemGetPopupMain_Cam;

typedef struct itemGetPopupMain_CamB {
    u8 pad0[0x2C];
    s32 unk2C;
} itemGetPopupMain_CamB;

extern f32 D_80130E34(void *, f32, f32, f32, f32 *, f32 *);
extern u8 D_80379690[];
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define GB ((u8 *)&gGameWork)
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))

void itemGetPopupMain(s32 arg0, s32 arg1) {
    f32 sp44;
    f32 sp40;
    f32 t;
    f32 u;
    f32 t2;
    f32 u2;

    if (D_8038A910 != NULL) {
        OBJ->unk30->unk12 += 0x80;
        if (D_803889B4 < 0x14) {
            t = (225.0f - OBJ->unk30->unk4) / 10.0f;
            u = (80.0f - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 = OBJ->unk30->unk4 + t;
            OBJ->unk30->unk8 = OBJ->unk30->unk8 + u;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 / 0.85;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C / 0.85;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 / 0.85;
        } else if (D_803889B4 >= 0x33) {
            D_80130E34(CAMB->unk2C, CAMA->unk2C->unk4, CAMA->unk2C->unk8 + 14.0f, CAMA->unk2C->unkC, &sp44, &sp40);
            if (sp44 < 0.0f) {
                sp44 = 0.0f;
            }
            if (sp40 < 0.0f) {
                sp40 = 0.0f;
            }
            t2 = (sp44 - OBJ->unk30->unk4) / 10.0f;
            u2 = (sp40 - OBJ->unk30->unk8) / 10.0f;
            OBJ->unk30->unk4 = OBJ->unk30->unk4 + t2;
            OBJ->unk30->unk8 = OBJ->unk30->unk8 + u2;
            OBJ->unk30->unk18 = OBJ->unk30->unk18 * 0.85;
            OBJ->unk30->unk1C = OBJ->unk30->unk1C * 0.85;
            OBJ->unk30->unk20 = OBJ->unk30->unk20 * 0.85;
        }
    } else {
        gobjDestroy(arg0);
    }
    if (D_803889B4++ >= 0x47) {
        msgPrintf(0xF, 0, 0, "");
        gobjDestroy(D_8038A90C);
        dobjDestroy((s32)D_8038A910);
        itemHighlightDestroy();
        camera_delete(0x10);
        fileRelease(0xC1);
        gobjDestroy(arg0);
    }
}
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupMain_Cam
#undef itemGetPopupMain_CamB
#undef itemGetPopupMain_Pos
#undef itemGetPopupMain_StructA
#undef itemGetPopupMain_StructB
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))
#define D_80130E34 D_80130E34__itemGetPopupMain_7ab87276
#define gGameWork gGameWork__itemGetPopupMain_7ab87276
#define D_80379690 D_80379690__itemGetPopupMain_7ab87276
#define D_8038A910 D_8038A910__itemGetPopupMain_7ab87276
#define GB ((u8 *)&gGameWork)
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define dobjDestroy dobjDestroy__itemGetPopupMain_7ab87276
#define camera_delete camera_delete__itemGetPopupMain_7ab87276
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain_7ab87276
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain_7ab87276
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain_7ab87276
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain_7ab87276
#define itemGetPopupMain_Cam itemGetPopupMain_Cam__itemGetPopupMain_7ab87276
#define itemGetPopupMain_CamB itemGetPopupMain_CamB__itemGetPopupMain_7ab87276
#define itemGetPopupMain_Pos itemGetPopupMain_Pos__itemGetPopupMain_7ab87276
#define itemGetPopupMain_StructA itemGetPopupMain_StructA__itemGetPopupMain_7ab87276
#define itemGetPopupMain_StructB itemGetPopupMain_StructB__itemGetPopupMain_7ab87276
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_803894F8
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupMain_Cam
#undef itemGetPopupMain_CamB
#undef itemGetPopupMain_Pos
#undef itemGetPopupMain_StructA
#undef itemGetPopupMain_StructB
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))
#define D_80130E34 D_80130E34__itemGetPopupMain_2fa4672d
#define gGameWork gGameWork__itemGetPopupMain_2fa4672d
#define D_80379690 D_80379690__itemGetPopupMain_2fa4672d
#define D_803894F8 D_803894F8__itemGetPopupMain_2fa4672d
#define D_8038A910 D_8038A910__itemGetPopupMain_2fa4672d
#define GB ((u8 *)&gGameWork)
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define dobjDestroy dobjDestroy__itemGetPopupMain_2fa4672d
#define camera_delete camera_delete__itemGetPopupMain_2fa4672d
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain_2fa4672d
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain_2fa4672d
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain_2fa4672d
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_Cam itemGetPopupMain_Cam__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_CamB itemGetPopupMain_CamB__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_Pos itemGetPopupMain_Pos__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_StructA itemGetPopupMain_StructA__itemGetPopupMain_2fa4672d
#define itemGetPopupMain_StructB itemGetPopupMain_StructB__itemGetPopupMain_2fa4672d
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_80388994
#undef D_803894F8
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemWaitMotion_Struct2
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB
#undef itemGetPopupMain_Cam
#undef itemGetPopupMain_CamB
#undef itemGetPopupMain_Pos
#undef itemGetPopupMain_StructA
#undef itemGetPopupMain_StructB
#define CAMA (*(itemGetPopupMain_Cam **)(GB + 0xE0))
#define CAMB (*(itemGetPopupMain_CamB **)(GB + 0xE8))
#define D_80130E34 D_80130E34__itemGetPopupMain
#define gGameWork gGameWork__itemGetPopupMain
#define D_80379690 D_80379690__itemGetPopupMain
#define D_80388994 D_80388994__itemGetPopupMain
#define D_803894F8 D_803894F8__itemGetPopupMain
#define D_8038A910 D_8038A910__itemGetPopupMain
#define GB ((u8 *)&gGameWork)
#define OBJ ((itemGetPopupMain_StructA *)D_8038A910)
#define dobjDestroy dobjDestroy__itemGetPopupMain
#define camera_delete camera_delete__itemGetPopupMain
#define itemHighlightDestroy itemHighlightDestroy__itemGetPopupMain
#define playerItemWaitMotion_Struct2 playerItemWaitMotion_Struct2__itemGetPopupMain
#define playerItemEnd_Globals playerItemEnd_Globals__itemGetPopupMain
#define itemGetPopupInit_StructA itemGetPopupInit_StructA__itemGetPopupMain
#define itemGetPopupInit_StructB itemGetPopupInit_StructB__itemGetPopupMain
#undef OBJ
#undef GB
#undef CAMA
#undef CAMB
#undef D_80130E34
#undef gGameWork
#undef D_80379690
#undef D_80388994
#undef D_803894F8
#undef D_8038A910
#undef dobjDestroy
#undef camera_delete
#undef itemHighlightDestroy
#undef playerItemWaitMotion_Struct2
#undef playerItemEnd_Globals
#undef itemGetPopupInit_StructA
#undef itemGetPopupInit_StructB



/* Readonly constants retained after the last ASM donor became C. */





/* hh-owned-pool playerItemTake 803894FC 80389500 */
/* hh-owned-pool playerItemShowIcon 80389500 80389510 */
/* hh-owned-pool itemGetPopupInit 80389510 80389514 */
/* hh-owned-pool itemGetPopupMain 80389518 80389528 */

/* hh-layout-unit file056/80378340 */
/* hh-placed-function itemGetPopupMain */
