#include "context.h"

s32 demo02Cut1Task4Thread1Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1F) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}
