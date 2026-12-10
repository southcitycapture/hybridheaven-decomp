#include "context.h"

s32 demo07Cut1Task0Thread0Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 7;
    }
    return 8;
}
