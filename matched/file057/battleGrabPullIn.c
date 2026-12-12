#include "context.h"
typedef struct battleGrappleBreakRecover_Globals {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleGrappleBreakRecover_Globals;
typedef struct battleGrappleBreakRecover_Copy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} battleGrappleBreakRecover_Copy;
extern s32 motionBlendToAll(s32, s32, battleGrappleBreakRecover_Copy, s32);

typedef struct battleGrabPullIn_StructBF {
    u8 pad0[0x30];
    u32 b0 : 1;
    u32 bf2 : 2;
    u32 b1 : 6;
    u32 bf1 : 2;
    u32 b2 : 21;
    u8 pad1[0x38 - 0x34];
    u32 hi : 3;
    u32 flag : 1;
    u32 rest : 28;
} battleGrabPullIn_StructBF;

typedef struct battleGrabPullIn_Hw {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x5C - 4];
    s32 unk5C;
} battleGrabPullIn_Hw;

extern battleGrappleBreakRecover_Copy D_80385668;
extern battleGrappleBreakRecover_Copy D_80385674;
extern void battleGrappleAlign();
extern void battleGrabSettle();

extern s32 gobjCollectDobjs(void *);

typedef struct battleGrabPullIn_Sp54 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleGrabPullIn_Sp54;

typedef struct battleGrabPullIn_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleGrabPullIn_Arg0;

void battleGrabPullIn(battleGrabPullIn_Arg0 *arg0, s32 arg1) {
    battleGrabPullIn_Sp54 *sp54;
    s32 temp_a1;
    s32 sp4C;
    u8 *var_v1;
    u8 *var_v0;
    battleGrappleBreakRecover_Copy sp38;
    battleGrappleBreakRecover_Copy sp2C;
    u8 sp2B;

    if (arg0 != ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC) {
        sp54 = ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC;
    } else {
        sp54 = *(void **)(gGameWork + 0xEC);
    }
    temp_a1 = arg0->unk5C;
    sp4C = sp54->unk5C;
    if (arg0 == ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC) {
        var_v1 = D_801BC03C;
    } else {
        var_v1 = D_801BC3D8;
    }
    if (arg0 == ((battleGrappleBreakRecover_Globals *)gGameWork)->unkDC) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    sp38 = D_80385668;
    sp2C = D_80385674;
    if ((((battleGrabPullIn_Hw *)var_v1)->unk2 <= 0) || (((battleGrabPullIn_StructBF *)var_v1)->bf2 != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        gobjCollectDobjs(sp54);
        battleFighterStartBattleEnd(sp54, (s32)gProcDobjs);
        gobjCollectDobjs(arg0);
        return;
    }
    if ((((battleGrabPullIn_Hw *)var_v0)->unk2 <= 0) || (((battleGrabPullIn_StructBF *)var_v0)->bf2 != 0)) {
        gobjCollectDobjs(sp54);
        battleFighterStartKnockOut(sp54, gProcDobjs);
        gobjCollectDobjs(arg0);
        battleFighterStartBattleEnd(arg0, arg1);
        return;
    }
    if (((battleGrappleBreakRecover_Globals *)gGameWork)->unk1031 != 0xF) {
        if (!((battleGrabPullIn_StructBF *)var_v1)->flag) {
            sp38.unk0 = 0x019000B1;
            sp2C.unk0 = 0x019000B0;
        } else {
            sp38.unk0 = 0x019000C2;
            sp2C.unk0 = 0x019000C3;
        }
        if (((battleGrabPullIn_StructBF *)var_v1)->bf1 == 3) {
            ((u16 *)&sp2C)[3] = ((u16 *)&sp38)[3] = ((u16 *)&sp2C)[3] ^ 0x10;
        }
        sp2B = motionBlendToAll(arg1, temp_a1, sp38, 3);
        gobjCollectDobjs(sp54);
        sp2B += motionBlendToAll((s32)gProcDobjs, sp4C, sp2C, 3);
        battleGrappleAlign(sp54, 1);
        gobjCollectDobjs(arg0);
        if (sp2B == 2) {
            gobjSetMidProc(arg0, battleGrabSettle);
        }
    }
}
