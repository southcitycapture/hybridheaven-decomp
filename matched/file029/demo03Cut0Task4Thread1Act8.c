#include "context.h"

s32 demo03Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 7) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 0x9;
}
