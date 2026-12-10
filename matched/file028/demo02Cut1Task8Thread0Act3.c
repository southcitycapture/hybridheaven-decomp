#include "context.h"

s32 demo02Cut1Task8Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x37) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
