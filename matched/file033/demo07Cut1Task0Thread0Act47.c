#include "context.h"

s32 demo07Cut1Task0Thread0Act47(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x2F;
    }
    return 0x30;
}
