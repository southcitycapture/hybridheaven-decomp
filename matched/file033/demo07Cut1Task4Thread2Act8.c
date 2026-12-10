#include "context.h"

s32 demo07Cut1Task4Thread2Act8(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 8;
    }
    return 9;
}
