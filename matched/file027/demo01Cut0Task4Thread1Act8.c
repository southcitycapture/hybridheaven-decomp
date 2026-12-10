#include "context.h"

s32 demo01Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 10) || (demoSyncDone() == 0)) {
        return 8;
    }
    return 9;
}
