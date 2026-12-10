#include "context.h"

s32 demo02Cut1Task0Thread0Act41(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x82) || (demoSyncDone() == 0)) {
        return 41;
    }
    return 42;
}
