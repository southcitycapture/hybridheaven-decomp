#include "context.h"

s32 demo02Cut1Task6Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0x7;
    }
    return 0x8;
}
