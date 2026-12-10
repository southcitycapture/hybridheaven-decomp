#include "context.h"

s32 demo01Cut2Task0Thread0Act1(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xB || demoSyncDone() == 0) {
        return 1;
    }
    return 2;
}
