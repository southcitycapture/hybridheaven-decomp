#include "context.h"

s32 demo07Cut0Task0Thread0Act17(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x18) || (demoSyncDone() == 0)) {
        return 0x11;
    }
    return 0x12;
}
