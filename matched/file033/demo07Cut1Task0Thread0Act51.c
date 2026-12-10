#include "context.h"

s32 demo07Cut1Task0Thread0Act51(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7B) || (demoSyncDone() == 0)) {
        return 0x33;
    }
    return 0x34;
}
