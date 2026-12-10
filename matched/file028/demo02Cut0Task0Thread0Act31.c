#include "context.h"

s32 demo02Cut0Task0Thread0Act31(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x77) || (demoSyncDone() == 0)) {
        return 0x1F;
    }
    return 0x20;
}
