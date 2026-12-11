#include "context.h"

typedef struct battleDizzyLoop_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 unk30_b16 : 6;
    u16 request : 3;    /* read as a halfword */
    u16 rest;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
} battleDizzyLoop_Struct;

typedef struct battleDizzyLoop_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleDizzyLoop_G;

extern s32 battleFighterStartKnockOut();
extern void battleFighterReturnToReady();

void battleDizzyLoop(battleDizzyStart_StructArg *arg0, s32 arg1) {
    battleDizzyLoop_Struct *v0;
    battleDizzyLoop_Struct *a0;
    s32 a2;

    a2 = (s32)arg0->unk5C;
    if ((s32)arg0 == ((battleDizzyLoop_G *)&D_801BBBF0)->unkDC) {
        v0 = (battleDizzyLoop_Struct *)D_801BC03C;
    } else {
        v0 = (battleDizzyLoop_Struct *)D_801BC3D8;
    }
    if ((s32)arg0 != ((battleDizzyLoop_G *)&D_801BBBF0)->unkDC) {
        a0 = (battleDizzyLoop_Struct *)D_801BC03C;
    } else {
        a0 = (battleDizzyLoop_Struct *)D_801BC3D8;
    }
    v0->unk392 = 0;
    if (((battleDizzyLoop_G *)&D_801BBBF0)->unk1031 != 0xF) {
        if (v0->unk2 <= 0 || v0->f1 != 0) {
            battleFighterStartKnockOut(arg0, arg1, a2);
            return;
        }
        if (v0->request == 5U) {
            battleFighterOpenDefenceCommand(arg0, ((battleDizzyLoop_G *)&D_801BBBF0)->unk1031, a2);
            return;
        }
        if (v0->f2 != 1 || a0->unk2 <= 0 || a0->f1 != 0) {
            battleFighterReturnToReady(arg0, arg1, 5);
            return;
        }
        if (((battleDizzyLoop_G *)&D_801BBBF0)->unk1031 == 5) {
            func_80010550(arg1, a2);
        }
    }
}
