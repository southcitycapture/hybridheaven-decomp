#include "context.h"

s32 demo07Cut0Task0Thread0Act14(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x10) || (demoSyncDone() == 0)) {
        return 14;
    }
    return 0xF;
}
