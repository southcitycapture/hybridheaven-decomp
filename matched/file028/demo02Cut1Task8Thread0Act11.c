#include "context.h"

s32 demo02Cut1Task8Thread0Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xBE) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}
