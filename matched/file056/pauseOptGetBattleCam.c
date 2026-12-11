#include "context.h"

s32 pauseOptGetBattleCam(void) {
    if (D_801BBC06[5] == 1) {
        return 1;
    }
    return 2;
}
