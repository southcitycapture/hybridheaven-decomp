#include "common.h"
typedef struct battleMiGoaStandUpWait_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} battleMiGoaStandUpWait_StructA;
extern struct battleMiGoaStandUpWait_StructA D_801BBBF0;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 battleFighterStartKnockOut();
void battleShockwaveStart(void *arg0, void *arg1);
typedef struct battleShockwaveWindup_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} battleShockwaveWindup_Actor;
void battleEspChargeStart(battleShockwaveWindup_Actor *arg0, void *arg1);
void battleMiGoaLieDownStart(void *arg0, s32 arg1);

extern void battleFighterZMove(void *, s32);

typedef struct battleSpecialModeDispatch_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 rest : 29;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} battleSpecialModeDispatch_Struct;

void battleSpecialModeDispatch(void *arg0, s32 arg1) {
    battleSpecialModeDispatch_Struct *state;

    if (arg0 == D_801BBBF0.unkDC) {
        state = (battleSpecialModeDispatch_Struct *)D_801BC03C;
    } else {
        state = (battleSpecialModeDispatch_Struct *)D_801BC3D8;
    }
    if (state->unk2 <= 0 || state->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        switch (state->unk390) {
        case 1:
            battleShockwaveStart(arg0, (void *)arg1);
            return;
        case 2:
            battleMiGoaLieDownStart(arg0, arg1);
            return;
        case 3:
            break;
        case 4:
            battleFighterZMove(arg0, arg1);
            return;
        case 5:
            battleEspChargeStart((battleShockwaveWindup_Actor *)arg0, (void *)arg1);
            break;
        }
    }
}
