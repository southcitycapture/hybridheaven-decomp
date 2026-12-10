#include "context.h"

s32 demo02Cut4Task4Thread0Act16(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x10;
    }
    return 0x11;
}
