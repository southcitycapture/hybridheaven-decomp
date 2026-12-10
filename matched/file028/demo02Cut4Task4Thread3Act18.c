#include "context.h"

s32 demo02Cut4Task4Thread3Act18(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x29) || (demoSyncDone() == 0)) {
        return 0x12;
    }
    return 0x13;
}
