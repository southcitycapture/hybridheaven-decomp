#include "context.h"

s32 demo01Cut3Task0Thread0Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xE) || (demoSyncDone() == 0)) {
        return 0x6;
    }
    return 0x7;
}
