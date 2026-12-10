#include "context.h"

s32 demo07Cut1Task4Thread1Act41(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x60) {
        goto ret1D;
    }
    if (demoSyncDone() != 0) {
        goto ret1E;
    }
ret1D:
    return 0x29;
ret1E:
    return 0x2A;
}
