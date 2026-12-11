/* starting point: pauseOptSetBattleCam (file056), whose assembly is 100% the same as this function's */
#include "context.h"

void pauseOptSetBattleDisp(u8 arg0) {
    s32 temp_v0;

    temp_v0 = arg0;
    if (temp_v0 == 1) {
        D_801BBC06[6] = 1;
        return;
    }
    if (temp_v0 == 2) {
        D_801BBC06[6] = 0;
    }
}
