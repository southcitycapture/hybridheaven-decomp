#include "context.h"

s32 demo07Cut1Task0Thread0Act60(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x9B) || (demoSyncDone() == 0)) {
        return 0x3C;
    }
    return 0x3D;
}
