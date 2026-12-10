#include "context.h"

s32 demo07Cut1Task0Thread0Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2D) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
