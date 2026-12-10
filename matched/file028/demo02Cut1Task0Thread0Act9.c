#include "context.h"

s32 demo02Cut1Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xF) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
