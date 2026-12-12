#include "context.h"

s32 demoTalkChoiceRangeState1(void) {
    if (D_8038DBA8 < gDemoTalkChoiceRangeTimer) {
        D_8038DBAC++;
        if (gDemoTalkChoiceRangeLast < D_8038DBAC) {
            gDemoTalkChoiceRangeState = 2;
            return 0;
        }
        gDemoTalkChoiceRangeState = 0;
    } else {
        demoTalkSetChoice(D_8038DBAC);
    }
    gDemoTalkChoiceRangeTimer++;
    return 0;
}
