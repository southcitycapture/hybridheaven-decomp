#include "context.h"

s32 demo07Cut1Task0Thread0Act67(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA9) || (demoSyncDone() == 0)) {
        return 0x43;
    }
    return 0x44;
}
