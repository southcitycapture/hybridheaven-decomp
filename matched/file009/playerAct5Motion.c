#include "context.h"

extern void humanoidSetNodesMotion();
extern void playerAct5End();

void playerAct5Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 sp24;

    sp24 = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 &= 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionBlendToAll(arg1, sp24, D_801E0B10,
                     *(u16 *)((u8 *)&gGameWork + 0x1C4)) != 0) {
        humanoidSetNodesMotion(arg1, D_801E0B10, 0xFFFFFF);
        gobjSetMidProc(arg0, playerAct5End);
    }
}
