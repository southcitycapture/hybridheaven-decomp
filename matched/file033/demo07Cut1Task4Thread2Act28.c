#include "context.h"

s32 demo07Cut1Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x40) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
