#include "context.h"

s32 demo01Cut0Task4Thread1Act23(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x39) {
        goto ret17;
    }
    if (demoSyncDone() != 0) {
        goto ret18;
    }
ret17:
    return 0x17;
ret18:
    return 0x18;
}
