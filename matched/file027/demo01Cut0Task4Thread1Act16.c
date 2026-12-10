#include "context.h"

s32 demo01Cut0Task4Thread1Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x2E) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}
