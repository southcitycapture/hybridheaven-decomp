#include "context.h"

extern s32 D_801BBCCC;
extern u8 fxPoolType20Step[];
extern void motionResetBlend(s32 arg0, void *arg1);
extern void battleFighterBattleEndPose();
void battleFighterBattleEndWait(s32 arg0, s32 arg1);

struct battleFighterStartBattleEnd_Var {
    u8 pad0[0x30];
    s32 unk30;
};

struct battleFighterStartBattleEnd_Obj {
    u8 pad0[0x7C];
    void *unk7C;
    u16 unk80;
};

void battleFighterStartBattleEnd(s32 arg0, s32 arg1) {
    struct battleFighterStartBattleEnd_Var *var_v1;
    struct battleFighterStartBattleEnd_Obj *sp18;

    if (arg0 == D_801BBCCC) {
        var_v1 = (struct battleFighterStartBattleEnd_Var *) &D_801BC03C;
    } else {
        var_v1 = (struct battleFighterStartBattleEnd_Var *) &D_801BC3D8;
    }
    sp18 = (struct battleFighterStartBattleEnd_Obj *) ((struct battleFighterQuickStep_Actor *) arg0)->unk5C;
    motionResetBlend(arg1, sp18);
    if (((u32) (var_v1->unk30 << 0xB) >> 0x1E) != 0) {
        battleFighterSetCamFollow(arg0, 1);
        if ((u32) (var_v1->unk30 << 0xB) >> 0x1E == 2) {
            sp18->unk7C = (void *) (fxPoolType20Step + 0x60);
        } else if ((u32) (var_v1->unk30 << 0xB) >> 0x1E == 3) {
            sp18->unk7C = (void *) (fxPoolType20Step + 0x50);
        } else {
            sp18->unk7C = (void *) (fxPoolType20Step + 0x30);
        }
        sp18->unk80 = 2;
        gobjSetMidProc(arg0, (void *) battleFighterBattleEndWait);
        return;
    }
    gobjSetMidProc(arg0, (void *) battleFighterBattleEndPose);
}
