#include "context.h"

s32 demo02Cut1Task0Thread0Act11(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x14) || (demoSyncDone() == 0)) {
        return 0xB;
    }
    return 0xC;
}
