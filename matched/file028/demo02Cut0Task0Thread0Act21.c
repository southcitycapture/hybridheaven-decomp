#include "context.h"

s32 demo02Cut0Task0Thread0Act21(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x46) || (demoSyncDone() == 0)) {
        return 0x15;
    }
    return 0x16;
}
