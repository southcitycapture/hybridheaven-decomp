#include "context.h"

typedef struct battleDownAttackBegin_Rec { u8 pad0[1]; u8 unk1; u8 pad2[6]; u16 unk8; u8 padA[6]; s32 unk10; } battleDownAttackBegin_Rec;
typedef struct battleDownAttackBegin_Link { u8 pad0[8]; s32 unk8; } battleDownAttackBegin_Link;
typedef struct battleDownAttackBegin_Tgt { u8 pad0[0x7C]; battleDownAttackBegin_Link *unk7C; s16 unk80; u16 unk82; } battleDownAttackBegin_Tgt;
typedef struct battleDownAttackBegin_Sub { u8 pad0[0x12]; u16 unk12; } battleDownAttackBegin_Sub;
typedef struct battleDownAttackBegin_Struct { u8 pad0[0x5C]; battleDownAttackBegin_Tgt *unk5C; } battleDownAttackBegin_Struct;
typedef struct battleDownAttackBegin_St {
    u8 pad0[0x2D4];
    battleDownAttackBegin_Sub *unk2D4;
    u8 unk2D8;
    u8 pad2D9;
    u8 unk2DA;
    u8 unk2DB;
    u8 pad2DC[2];
    u8 unk2DE;
    u8 pad2DF[0x2EC - 0x2DF];
    f32 unk2EC;
    u8 pad2F0[0x314 - 0x2F0];
    u8 unk314[4];
} battleDownAttackBegin_St;
extern void battleCounterAttackStart(void *, void *);
extern battleDownAttackBegin_Rec *battleDownAttackFindRecord();
extern void battleStrikeSetHitNodes(s32, void *, u8);
extern void battleDownAttackPlay();
extern void battleDownEvadeStart();
typedef struct battleDownAttackBegin_Bits {
    u8 pad0[0x31];
    u8 b7 : 1;
    u8 b65 : 2;
    u8 rest : 5;
} battleDownAttackBegin_Bits;

void battleDownAttackBegin(struct battleGroundTechApproachSide_Obj1 *arg0, s32 arg1) {
    struct battleGroundTechApproachSide_Obj1 *sp34;
    battleDownAttackBegin_Tgt *t0;
    battleDownAttackBegin_St *s0;
    battleDownAttackBegin_St *a3;
    struct battleGroundTechApproachSide_Obj3 *sp24;
    battleDownAttackBegin_Rec *rec;

    if (arg0 != gGameWork.unkDC) {
        sp34 = gGameWork.unkDC;
    } else {
        sp34 = gGameWork.unkEC;
    }
    t0 = ((battleDownAttackBegin_Struct *)arg0)->unk5C;
    if (arg0 == gGameWork.unkDC) {
        s0 = (battleDownAttackBegin_St *)D_801BC03C;
    } else {
        s0 = (battleDownAttackBegin_St *)D_801BC3D8;
    }
    if (arg0 != gGameWork.unkDC) {
        a3 = (battleDownAttackBegin_St *)D_801BC03C;
    } else {
        a3 = (battleDownAttackBegin_St *)D_801BC3D8;
    }
    sp24 = sp34->unk24->unk2C;
    if (battleFighterRotateToOpponent(arg0, 0) == 0) {
        if (battleGroundTechMirrorSide(arg0, sp24->unk12) != 0) {
            ((battleDownAttackBegin_Bits *)a3)->b65 = 3;
        } else {
            ((battleDownAttackBegin_Bits *)a3)->b65 = 2;
        }
        if (a3->unk2D8 == 0xF && a3->unk2DB != 0) {
            s0->unk2DA = 0;
            a3->unk2DB = 1;
            gobjCollectDobjs(sp34);
            battleCounterAttackStart(sp34, gProcDobjs);
            gobjCollectDobjs(arg0);
            gobjSetMidProc((s32)arg0, battleCounterIdleStub);
            return;
        }
        rec = battleDownAttackFindRecord(s0);
        battleStrikeSetHitNodes(arg1, s0, rec->unk1);
        t0->unk7C = (battleDownAttackBegin_Link *)rec->unk10;
        t0->unk80 = rec->unk8 != 0 ? 3 : 2;
        t0->unk82 = rec->unk8;
        t0->unk7C->unk8 = (s32)t0->unk7C;
        battleDownAttackHitPos((s32)s0->unk314, (s32)arg0, arg1);
        humanoidSetHandModels((s32)arg0, arg1, 0);
        s0->unk2DE = 0;
        s0->unk2EC = (f32)(u32)s0->unk2D4->unk12 / 100.0;
        if (s0->unk2EC <= 0.0f) {
            s0->unk2EC = 1.0f;
        }
        gobjSetMidProc((s32)arg0, battleDownAttackPlay);
        if ((a3->unk2D8 == 0xE || a3->unk2D8 == 0xE) && a3->unk2DB != 0) {
            if (battleStepEvadeDirOk(sp34) != 0) {
                if (battleStepEvadePathClear(sp34) != 0) {
                    s0->unk2DA = 0;
                    a3->unk2DB = 1;
                    gobjCollectDobjs(sp34);
                    battleDownEvadeStart(sp34, gProcDobjs);
                    gobjCollectDobjs(arg0);
                    return;
                }
            }
        }
        s0->unk2DA = 1;
        a3->unk2DB = 0;
        gobjSetMidProc((s32)sp34, battleDefenderHoldMotion);
    }
}
