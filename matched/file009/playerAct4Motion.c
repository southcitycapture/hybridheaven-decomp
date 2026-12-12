#include "context.h"

void playerAct4Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 = gGameWork.unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionPlay(arg1, temp) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}
