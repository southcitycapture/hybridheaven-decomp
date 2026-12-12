#include "context.h"


struct battleFighterQuickStep_Actor {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct battleFighterQuickStep_Dev {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xEC - 0xE0];
    s32 unkEC;
    u8 pad2[0x1031 - 0xF0];
    u8 unk1031;
};

extern struct battleFighterStartCommand11_Struct gGameWork;
extern struct battleFighterQuickStep_Struct D_801BC03C;
extern struct battleFighterQuickStep_Struct D_801BC3D8;
extern s32 motionPlay(s32, s32);
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern void battleFighterSetCamFollow(s32, s32);

void battleFighterQuickStep(s32 arg0, s32 arg1) {
    s32 sp2C;
    struct battleFighterTurnToOpponent_Struct *sp20;
    struct battleFighterQuickStep_Struct *var_s0;

    sp2C = ((struct battleFighterQuickStep_Actor *) arg0)->unk5C;
    if (arg0 == ((struct battleFighterQuickStep_Dev *) &gGameWork)->unkDC) {
        var_s0 = &D_801BC03C;
    } else {
        var_s0 = &D_801BC3D8;
    }
    if ((var_s0->unk2 <= 0) || ((((*(u32 *) &var_s0->unk30) << 1) >> 30) != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
    } else if (((struct battleFighterQuickStep_Dev *) &gGameWork)->unk1031 == 5) {
        if ((var_s0->unk30 & 7) - 5 == 0) {
            battleFighterOpenDefenceCommand(arg0);
        } else {
            battleFighterSetCamFollow(arg0, 1);
            if (motionPlay(arg1, sp2C) != 0) {
                var_s0->unk328 = 0;
                var_s0->unk32 = var_s0->unk32 & 0xFF1F;
                sp20 = (struct battleFighterTurnToOpponent_Struct *) (sp2C + 0x1C);
                battleFighterMotionRequestIdx(sp20, arg0, 0);
                humanoidSetBodyMotion(arg1, *sp20);
                gobjSetMidProc(arg0, &battleFighterControl);
            }
            var_s0->unk392 = 0;
        }
    }
}
