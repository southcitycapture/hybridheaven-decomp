#include "context.h"

struct obj035WaitBattleSlotFree_Child {
    u8 pad0[0x78];
    s16 unk78;
};


extern u8 D_801BBFAC[];
extern void obj035CamLine457();

void obj035WaitBattleSlotFree(struct obj035WaitBattleSlotFree_Obj *arg0, s32 arg1) {
    struct obj035WaitBattleSlotFree_Child *child;

    child = (struct obj035WaitBattleSlotFree_Child *) arg0->unk5C;
    if (D_801BBFAC[0x78] != 2) {
        child->unk78 = 1;
        arg0->unk94 = arg0->unkA4;
        gobjSetMidProc(arg0, obj035CamLine457);
    }
}
