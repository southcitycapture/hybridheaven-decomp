#include "context.h"

s32 demo02Cut4Task4Thread3Act26(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x39) {
        goto ret17;
    }
    if (demoSyncDone() != 0) {
        goto ret18;
    }
ret17:
    return 0x1A;
ret18:
    return 0x1B;
}
