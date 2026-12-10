#include "context.h"

s32 demo02Cut1Task0Thread0Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
