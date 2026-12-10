#include "context.h"

s32 demo02Cut0Task0Thread0Act15(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0xF;
    }
    return 0x10;
}
