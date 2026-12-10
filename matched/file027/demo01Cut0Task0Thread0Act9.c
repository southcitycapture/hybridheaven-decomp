#include "context.h"

s32 demo01Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x4D) || (demoSyncDone() == 0)) {
        return 9;
    }
    return 0xA;
}
