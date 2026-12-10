#include "context.h"

s32 demo07Cut1Task0Thread0Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 0x29;
    }
    return 0x2A;
}
