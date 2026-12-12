#include "context.h"

extern s32 motionPlay(s32, s32);

void playerAct5End(struct playerAct6Turn_Struct0 *arg0, s32 arg1)
{
    s32 temp_a2;

    temp_a2 = arg0->unk5C;
    if (gGameWork.unk1B4 & 1) {
        gGameWork.unk1B4 &= 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (motionPlay(arg1, temp_a2) != 0) {
        playerSetAct(0);
        gobjSetMidProc(arg0, playerActDispatch);
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}
