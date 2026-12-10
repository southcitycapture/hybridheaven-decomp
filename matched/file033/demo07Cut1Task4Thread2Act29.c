#include "context.h"

s32 demo07Cut1Task4Thread2Act29(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6B) || (demoSyncDone() == 0)) {
        return 0x1D;
    }
    return 0x1E;
}
