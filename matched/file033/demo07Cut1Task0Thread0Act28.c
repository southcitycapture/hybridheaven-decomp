#include "context.h"

s32 demo07Cut1Task0Thread0Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 28;
    }
    return 0x1D;
}
