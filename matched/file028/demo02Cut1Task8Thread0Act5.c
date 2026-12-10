#include "context.h"

s32 demo02Cut1Task8Thread0Act5(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x3A) || (demoSyncDone() == 0)) {
        return 0x5;
    }
    return 0x6;
}
