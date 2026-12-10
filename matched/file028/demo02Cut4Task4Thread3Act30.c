#include "context.h"

s32 demo02Cut4Task4Thread3Act30(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x47) || (demoSyncDone() == 0)) {
        return 0x1E;
    }
    return 0x1F;
}
