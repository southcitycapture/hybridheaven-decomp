#include "context.h"

s32 demo01Cut3Task0Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 3;
    }
    return 4;
}
