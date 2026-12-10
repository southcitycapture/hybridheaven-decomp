#include "context.h"

s32 demo02Cut1Task4Thread2Act28(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6D) || (demoSyncDone() == 0)) {
        return 0x1C;
    }
    return 0x1D;
}
