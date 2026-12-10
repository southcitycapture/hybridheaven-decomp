#include "context.h"

s32 demo02Cut1Task8Thread0Act9(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xBB || demoSyncDone() == 0) {
        return 9;
    }
    return 0xA;
}
