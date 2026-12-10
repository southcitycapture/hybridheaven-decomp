#include "context.h"

s32 demo02Cut1Task4Thread2Act60(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xAB) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}
