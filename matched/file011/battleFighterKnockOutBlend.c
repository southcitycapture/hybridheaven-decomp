#include "context.h"

struct battleFighterKnockOutBlend_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};
extern struct battleFighterTurnToOpponent_Struct D_8023C2D4;
extern void battleFighterKnockOutFall();

void battleFighterKnockOutBlend(s32 arg0, s32 arg1) {
    s32 sp2C;
    struct battleFighterTurnToOpponent_Struct sp20;

    sp2C = ((struct battleFighterKnockOutBlend_Actor *) arg0)->unk5C;
    sp20 = D_8023C2D4;
    if ((D_801BCC21 != 0xF) && (motionBlendToAll(arg1, sp2C, sp20, 3) != 0)) {
        gobjSetMidProc(arg0, &battleFighterKnockOutFall);
    }
}
