#include "context.h"

s32 demo02Cut1Task0Thread0Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x17) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
