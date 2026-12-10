#include "context.h"

s32 demo07Cut1Task0Thread0Act6(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 8 || demoSyncDone() == 0) {
        return 6;
    }
    return 7;
}
