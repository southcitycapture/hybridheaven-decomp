#include "context.h"

typedef struct battleDizzyBlend_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    union {
        struct {
            u32 b0 : 1;
            u32 f1 : 2;
            u32 f2 : 4;
            u32 rest : 25;
        } b;
        u16 h;
    } u30;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDizzyBlend_Struct;

extern void *battleFighterMotionRequest();

#define G ((battleDizzyLoop_G *)&gGameWork)

void battleDizzyBlend(battleDizzyStart_StructArg *arg0, s32 arg1) {
    void *sp44;
    battleDizzyBlend_Struct *v;
    battleDizzyBlend_Struct *o;
    battleGetUpBlend_Struct sp30;

    sp44 = arg0->unk5C;
    if ((s32)arg0 == G->unkDC) {
        v = (battleDizzyBlend_Struct *)D_801BC03C;
    } else {
        v = (battleDizzyBlend_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != G->unkDC) {
        o = (battleDizzyBlend_Struct *)D_801BC03C;
    } else {
        o = (battleDizzyBlend_Struct *)D_801BC3D8;
    }
    v->unk392 = 0;
    if (G->unk1031 == 0xF) {
        return;
    }
    if (v->unk2 <= 0 || v->u30.b.f1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if ((v->u30.h & 7) == 5) {
        battleFighterOpenDefenceCommand(arg0);
        return;
    }
    if (v->u30.b.f2 != 1 || o->unk2 <= 0 || o->u30.b.f1 != 0) {
        battleFighterReturnToReady(arg0, arg1, 5);
        return;
    }
    battleFighterMotionRequest(&sp30, arg0, 0x01900073, arg1);
    ((u16 *)&sp30)[3] |= 0x100;
    if (motionBlendToAll(arg1, (s32)sp44, sp30, 5) != 0) {
        gobjSetMidProc((s32)arg0, battleDizzyLoop);
    }
}
