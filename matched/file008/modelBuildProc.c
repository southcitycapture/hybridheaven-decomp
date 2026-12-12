#include "common.h"
extern u16 D_8017D1D4[];
struct skeletonSetupFind_Struct {
    u8 pad[4];
    u16 unk4;
    u8 pad6[0x1A];
};
extern struct skeletonSetupFind_Struct gSkeletonSetups[];
extern u8 gGameWork[];
typedef struct T_bootSoundInit_a0 { /* size >= 0xB4; compacted: the 1 of 53 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x24];
    /* 0x024 */ struct T_dobjSetPaletteColor_a0 *mid; /* 369 uses */
    /* 0x028 */ u8 pad28[0x8C];
} T_bootSoundInit_a0;
typedef struct T_gGameWork { /* size >= 0x1154; compacted: the 16 of 458 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0x2C];
    /* 0x02C */ u16 unk2C; /* 68 uses */
    /* 0x02E */ u8 pad2E[0x4];
    /* 0x032 */ s16 unk32; /* 18 uses */
    /* 0x034 */ u8 pad34[0xA8];
    /* 0x0DC */ struct T_bootSoundInit_a0 *inner; /* 406 uses */
    /* 0x0E0 */ struct T_dobjSetPaletteColor_a0 *unkE0; /* 1028 uses */
    /* 0x0E4 */ u8 padE4[0x8];
    /* 0x0EC */ struct T_bootSoundInit_a0 *unkEC; /* 117 uses */
    /* 0x0F0 */ struct T_dobjSetPaletteColor_a0 *unkF0; /* 24 uses */
    /* 0x0F4 */ u8 padF4[0x1];
    /* 0x0F5 */ u8 unkF5; /* 19 uses */
    /* 0x0F6 */ u8 padF6[0xA2];
    /* 0x198 */ f32 unk198; /* 63 uses */
    /* 0x19C */ f32 unk19C; /* 24 uses */
    /* 0x1A0 */ f32 unk1A0; /* 63 uses */
    /* 0x1A4 */ u8 pad1A4[0x8C];
    /* 0x230 */ u8 unk230; /* 27 uses */
    /* 0x231 */ u8 unk231; /* 7 uses */
    /* 0x232 */ u8 pad232[0xEEA];
    /* 0x111C */ f32 unk111C; /* 3 uses */
    /* 0x1120 */ f32 unk1120; /* 3 uses */
    /* 0x1124 */ f32 unk1124; /* 3 uses */
    /* 0x1128 */ f32 unk1128; /* 3 uses */
    /* 0x112C */ u8 pad112C[0x28];
} T_gGameWork;
#define G ((T_gGameWork *)gGameWork)
typedef struct T_objMotionStep_a1 { /* size >= 0xE0; compacted: the 5 of 64 fields this function uses (full type: include/types/main.h) */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ u16 count; /* 91 uses */
    /* 0x00E */ u16 unkE; /* 25 uses */
    /* 0x010 */ u8 pad10[0x64];
    /* 0x074 */ u8 mode; /* 29 uses */
    /* 0x075 */ u8 pad75[0x29];
    /* 0x09E */ u16 unk9E; /* 8 uses */
    /* 0x0A0 */ u16 unkA0; /* 9 uses */
    /* 0x0A2 */ u8 padA2[0x3E];
} T_objMotionStep_a1;
typedef struct T_objSetDobjFromPlacement_a0 { /* size >= 0xB0 */
    /* 0x000 */ u8 pad0[0xC];
    /* 0x00C */ struct T_objSetDobjFromPlacement_a0_pC *unkC; /* 1 use */
    /* 0x010 */ s32 unk10; /* 1 use */
    /* 0x014 */ u8 pad14[0x4];
    /* 0x018 */ s32 unk18; /* 1 use */
    /* 0x01C */ u8 pad1C[0x4];
    /* 0x020 */ s32 unk20; /* 1 use */
    /* 0x024 */ struct T_objApplyVelocity_ret *unk24; /* 88 uses */
    /* 0x028 */ u8 pad28[0x4];
    /* 0x02C */ s32 unk2C; /* 33 uses */
    /* 0x030 */ s32 unk30; /* 30 uses */
    /* 0x034 */ u8 pad34[0x2];
    /* 0x036 */ u16 unk36; /* 22 uses */
    /* 0x038 */ struct T_objSetDobjFromPlacement_a0_p38 *unk38; /* 109 uses */
    /* 0x03C */ u8 pad3C[0x2];
    /* 0x03E */ u8 unk3E; /* 2 uses */
    /* 0x03F */ u8 unk3F; /* 2 uses */
    /* 0x040 */ f32 unk40; /* 15 uses */
    /* 0x044 */ f32 unk44; /* 31 uses */
    /* 0x048 */ f32 unk48; /* 15 uses */
    /* 0x04C */ u8 unk4C; /* 7 uses */
    /* 0x04D */ u8 unk4D; /* 9 uses */
    /* 0x04E */ u8 unk4E; /* 7 uses */
    /* 0x04F */ s8 unk4F; /* 13 uses */
    /* 0x050 */ s8 unk50; /* 11 uses */
    /* 0x051 */ u8 pad51[0x3];
    /* 0x054 */ s32 unk54; /* 1 use */
    /* 0x058 */ s32 unk58; /* 2 uses */
    /* 0x05C */ struct T_objMotionStep_a1 *obj; /* 34 uses */
    /* 0x060 */ u8 pad60[0x1];
    /* 0x061 */ u8 unk61; /* 2 uses */
    /* 0x062 */ u8 pad62[0x1];
    /* 0x063 */ u8 unk63; /* 2 uses */
    /* 0x064 */ struct T_cam_fix_init1_a0 *unk64; /* 3 uses */
    /* 0x068 */ u8 pad68[0x8];
    /* 0x070 */ u16 unk70; /* 2 uses */
    /* 0x072 */ u8 pad72[0x2];
    /* 0x074 */ struct T_humanoidMeasureBody_a1_elem *unk74; /* 11 uses */
    /* 0x078 */ f32 unk78; /* 7 uses */
    /* 0x07C */ f32 unk7C; /* 7 uses */
    /* 0x080 */ f32 unk80; /* 7 uses */
    /* 0x084 */ s16 unk84; /* 7 uses */
    /* 0x086 */ s16 unk86; /* 7 uses */
    /* 0x088 */ s16 unk88; /* 7 uses */
    /* 0x08A */ u8 pad8A[0x2];
    /* 0x08C */ s32 unk8C; /* 1 use */
    /* 0x090 */ void *unk90; /* 3 uses */
    /* 0x094 */ f32 unk94; /* 3 uses */
    /* 0x098 */ f32 unk98; /* 3 uses */
    /* 0x09C */ f32 unk9C; /* 1 use */
    /* 0x0A0 */ s32 unkA0; /* 1 use */
    /* 0x0A4 */ u8 padA4[0xB];
    /* 0x0AF */ u8 unkAF; /* 1 use */
} T_objSetDobjFromPlacement_a0;
extern s32 gobjCreateChild(void *, void *);
extern void gobjDestroy(s32);
extern void gobjSetMidProc(void *, void *);
extern void objSetSeg9FromKind(void *, u16, u16);
extern void objSetSeg10FromKind(void *, u16, u16);
s32 skeletonSetupFind(u16 arg0);
struct modelSetPosFromPlacement_Inner {
    s16 pad[3];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    s16 unkC;
};
struct modelSetPosFromPlacement_Mid {
    u8 pad[0x38];
    struct modelSetPosFromPlacement_Inner *unk38;
};
struct modelSetPosFromPlacement_Outer {
    u8 pad[0xC];
    struct modelSetPosFromPlacement_Mid *unkC;
};
void modelSetPosFromPlacement(struct modelSetPosFromPlacement_Outer *arg0, s32 arg1);
typedef struct modelBuildProc_StructT {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[0x58];
    u16 unk6C;
} modelBuildProc_StructT;
typedef struct modelBuildProc_StructO {
    u8 pad[0x2C];
    modelBuildProc_StructT *unk2C;
} modelBuildProc_StructO;
struct humanoidSetNode22To24Motion_StructInner {
    u8 pad[0xC];
    u16 unkC;
};
struct humanoidSetNode22To24Motion_Struct {
    u8 pad0[0x36];
    u16 unk36;
    u8 pad1[0x24];
    struct humanoidSetNode22To24Motion_StructInner *unk5C;
};
void humanoidSetNode22To24Motion(struct humanoidSetNode22To24Motion_Struct *arg0, s32 arg1, u8 arg2);
extern void humanoidSetNode19Motion(s32 arg0, s32 arg1, u8 arg2);


typedef struct modelBuildProc_StructPair {
    u16 unk0;
    u8 pad2[2];
    u16 unk4;
} modelBuildProc_StructPair;

typedef struct modelBuildProc_StructEntry {
    s32 unk0;
    u16 unk4;
    u16 unk6;
    s32 unk8;
    s32 unkC;
    u8 unk10;
    u8 unk11;
    u8 pad12[2];
    modelBuildProc_StructPair *unk14;
    s32 unk18;
    u16 unk1C;
    u8 pad1E[2];
} modelBuildProc_StructEntry;

typedef struct modelBuildProc_StructSelection {
    s32 index;
    modelBuildProc_StructEntry *setupEntry;
} modelBuildProc_StructSelection;

extern modelBuildProc_StructPair D_8017D244;
extern u16 gLimbHitParts[];
extern u8 D_801E1460[];
extern void objSetDobjFromPlacement(void *, s32);
extern void colObjCalcProbes(void *, s32);
extern void humanoidNodeFlagsClear(void);
extern void humanoidNodeFlagSet(s32);
extern s32 humanoidBuildSkeleton(void *, void *, s32, u16);

void modelBuildProc(T_objSetDobjFromPlacement_a0 *arg0, modelBuildProc_StructO **arg1) {
    modelBuildProc_StructSelection selection;
    modelBuildProc_StructEntry *e;
    s32 gameMode;
    u16 sp26;
    s32 mode;
    u8 i;
    T_objMotionStep_a1 *obj;
    modelBuildProc_StructT *v1;
    modelBuildProc_StructPair *p;

    obj = arg0->obj;
    sp26 = arg0->unk70;
    selection.index = skeletonSetupFind(arg0->unk36);
    e = (modelBuildProc_StructEntry *)&gSkeletonSetups[selection.index];
    humanoidNodeFlagsClear();
    mode = e->unk11;
    if (mode != 0) {
        if (mode != 1) {
            if (mode != 2) goto zero;
            humanoidNodeFlagSet(0x13);
        }
        humanoidNodeFlagSet(6);
        selection.setupEntry = e;
    } else {
zero:
        selection.setupEntry = e;
    }
    if (humanoidBuildSkeleton(arg0, obj, selection.setupEntry->unk18, sp26) != 0) {
        gobjDestroy((s32)arg0);
        return;
    }
    v1 = (*arg1)->unk2C;
    if (obj->mode == 0) {
        v1->unk4 = G->unk198;
        v1->unk8 = G->unk19C;
        v1->unkC = G->unk1A0;
        v1->unk12 = G->unk32;
        G->unkF5 = 1;
    } else if (obj->mode == 1 && G->unk2C == 10) {
        v1->unk4 = G->unk111C;
        v1->unk8 = G->unk1120;
        v1->unkC = G->unk1124;
        v1->unk12 = G->unk1128;
    } else {
        if ((arg0->unk61 & 0xF) == 2) {
            objSetDobjFromPlacement(arg0, 0);
        } else if ((arg0->unk61 & 0xF) == 3) {
            modelSetPosFromPlacement((void *)arg0, 0);
        }
        if (obj->mode == 2) {
            G->unkF5 = 1;
        }
    }
    p = e->unk14;
    if (p != NULL) {
        objSetSeg9FromKind(arg0, p->unk0, p->unk4);
        obj->unk9E = 1;
    }
    if (obj->unkE == 0x11D) {
        objSetSeg9FromKind(arg0, D_8017D244.unk0, D_8017D244.unk4);
        obj->unkA0 = 1;
    }
    if (obj->unkE == 0x141 || obj->unkE == 0x142) {
        objSetSeg10FromKind(arg0, ((modelBuildProc_StructPair *)D_8017D1D4)->unk0, ((modelBuildProc_StructPair *)D_8017D1D4)->unk4);
        obj->unkA0 = 1;
    }
    if (obj->mode == 0 || obj->mode == 2) {
        G->unkE0 = G->inner->mid;
        G->unk230 = 1;
    } else if (obj->mode == 1 || obj->mode == 3) {
        G->unkF0 = G->unkEC->mid;
        G->unk231 = 1;
        colObjCalcProbes(arg0, 0);
    }
    for (i = 0; i < obj->count; i++) {
        arg1[i]->unk2C->unk6C = gLimbHitParts[i];
        if (obj->mode == 0 || obj->mode == 2) {
            arg1[i]->unk2C->unk6C |= 2;
        } else {
            arg1[i]->unk2C->unk6C |= 4;
        }
    }
    arg0->unk70 = 0;
    arg0->unk63 = 1;
    gobjSetMidProc(arg0, arg0->unk64);
    arg0->unk64 = 0;
    gameMode = G->unk2C;
    if (gameMode == 4 || gameMode == 10 || gameMode == 11 || gameMode == 15 || gameMode == 5) {
        arg0->unk64 = (void *)gobjCreateChild(arg0, D_801E1460);
    }
    humanoidSetNode19Motion((s32)arg0, (s32)arg1, 0);
    humanoidSetNode22To24Motion((void *)arg0, (s32)arg1, 1);
}
