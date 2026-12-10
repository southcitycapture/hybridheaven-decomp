#include "context.h"

s32 demo02Cut1Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}
