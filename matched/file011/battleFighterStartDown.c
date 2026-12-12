#include "context.h"
extern s32 D_8023C2BC[];
extern void humanoidSetNode22To24Motion(s32, s32, s32);
extern void battleFighterDownSecondMotion();

typedef struct {
    u8 pad0[0x30];
    u8 a : 1;
    u8 b : 2;
    u8 pad30 : 4;
    u8 c : 1;
    u8 b31;
    u8 d : 3;
    u8 pad32 : 5;
} battleFighterStartDown_Struct;

void battleFighterStartDown(struct battleFighterQuickStep_Actor *arg0, s32 arg1) {
    s32 sp3C;
    battleFighterStartDown_Struct *p;
    struct battleFighterTurnToOpponent_Struct sp2C;

    sp3C = arg0->unk5C;
    if ((s32)arg0 == ((struct battleFighterQuickStep_Dev *)&gGameWork)->unkDC) {
        p = (battleFighterStartDown_Struct *)&D_801BC03C;
    } else {
        p = (battleFighterStartDown_Struct *)&D_801BC3D8;
    }
    sp2C = *(struct battleFighterTurnToOpponent_Struct *)D_8023C2BC;
    if (((struct battleFighterQuickStep_Dev *)&gGameWork)->unk1031 != 0xF) {
        p->d = 0;
        p->b = 1;
        p->c = 1;
        p->a = 1;
        battleFighterSetCamFollow((s32)arg0, 1);
        motionClearHold(arg1, sp3C + 0x22);
        humanoidSetNode22To24Motion((s32)arg0, arg1, 0);
        if (motionBlendToAll(arg1, sp3C, sp2C, 3) != 0) {
            gobjSetMidProc((s32)arg0, battleFighterDownSecondMotion);
        }
    }
}
