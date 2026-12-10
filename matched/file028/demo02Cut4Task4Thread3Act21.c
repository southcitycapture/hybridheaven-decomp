#include "context.h"

s32 demo02Cut4Task4Thread3Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}
