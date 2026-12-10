#include "context.h"

s32 demo07Cut1Task0Thread0Act48(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6B) || (demoSyncDone() == 0)) {
        return 0x30;
    }
    return 0x31;
}
