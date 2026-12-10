#include "context.h"

s32 demo01Cut0Task4Thread2Act29(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x60) {
        goto ret1D;
    }
    if (demoSyncDone() != 0) {
        goto ret1E;
    }
ret1D:
    return 0x1D;
ret1E:
    return 0x1E;
}
