#include "context.h"

s32 demo07Cut1Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x8;
    }
    return 0x9;
}
