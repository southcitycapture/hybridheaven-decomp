#include "context.h"

extern void battleVsRetryMenuInit();

void battleVsRetryMenuDelay(battleWinSummaryShowRank_Obj *arg0, s32 arg1) {
    arg0->unkB0 = arg0->unkB0 + 1;
    if (arg0->unkB0 >= 0x65) {
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleVsRetryMenuInit);
    }
}
