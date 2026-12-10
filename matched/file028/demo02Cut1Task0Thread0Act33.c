#include "context.h"

s32 demo02Cut1Task0Thread0Act33(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x6D) || (demoSyncDone() == 0)) {
        return 0x21;
    }
    return 0x22;
}
