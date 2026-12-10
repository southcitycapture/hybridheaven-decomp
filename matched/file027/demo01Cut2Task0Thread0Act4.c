#include "context.h"

s32 demo01Cut2Task0Thread0Act4(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x28) || (demoSyncDone() == 0)) {
        return 4;
    }
    return 5;
}
