#include "context.h"

s32 demo02Cut4Task4Thread3Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x20) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
