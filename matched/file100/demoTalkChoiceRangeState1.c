#include "context.h"

s32 demoTalkChoiceRangeState1(void) {
    if (D_8038DBA8 < D_8038DBB4) {
        D_8038DBAC++;
        if (D_8038DBB0 < D_8038DBAC) {
            D_8038DBA4 = 2;
            return 0;
        }
        D_8038DBA4 = 0;
    } else {
        demoTalkSetChoice(D_8038DBAC);
    }
    D_8038DBB4++;
    return 0;
}
