#include "context.h"

s32 demo02Cut1Task4Thread2Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x72) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}
