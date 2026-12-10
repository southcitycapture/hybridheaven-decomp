#include "context.h"

s32 demo07Cut1Task4Thread1Act25(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2A) || (demoSyncDone() == 0)) {
        return 25;
    }
    return 0x1A;
}
