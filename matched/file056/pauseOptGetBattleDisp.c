#include "context.h"

s32 pauseOptGetBattleDisp(void) {
    if (D_801BBC06[6] == 1) {
        return 1;
    }
    return 2;
}
