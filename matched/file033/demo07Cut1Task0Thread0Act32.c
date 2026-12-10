#include "context.h"

s32 demo07Cut1Task0Thread0Act32(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x30) || (demoSyncDone() == 0)) {
        return 0x20;
    }
    return 0x21;
}
