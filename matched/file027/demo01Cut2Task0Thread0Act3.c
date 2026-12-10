#include "context.h"

s32 demo01Cut2Task0Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x3;
    }
    return 0x4;
}
