#include "context.h"

s32 demo02Cut1Task8Thread0Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x68) || (demoSyncDone() == 0)) {
        return 0x8;
    }
    return 0x9;
}
