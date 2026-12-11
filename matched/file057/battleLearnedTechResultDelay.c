#include "context.h"

extern void battleLearnedTechResultShow();

void battleLearnedTechResultDelay(void *arg0, s32 arg1) {
    battleWinSummaryShowRank_Obj *obj = arg0;

    obj->unkB0 = obj->unkB0 - 1;
    if (obj->unkB0 < 0) {
        gobjSetMidProc(arg0, battleLearnedTechResultShow);
    }
}
