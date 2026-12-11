#include "context.h"

void playerAct4Motion(struct playerAct6Turn_Struct0 *arg0, s32 arg1) {
    s32 temp = arg0->unk5C;
    if (D_801BBBF0.unk1B4 & 1) {
        D_801BBBF0.unk1B4 = D_801BBBF0.unk1B4 & 0xFFFE;
        gobjSetMidProc(arg0, playerActDispatch);
        return;
    }
    if (func_80010550(arg1, temp) != 0) {
        playerSetAct(0);
        playerSetReport(4);
        gobjSetMidProc(arg0, playerActDispatch);
    }
}
