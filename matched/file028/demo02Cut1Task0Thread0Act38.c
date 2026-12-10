#include "context.h"

s32 demo02Cut1Task0Thread0Act38(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x7A) || (demoSyncDone() == 0)) {
        return 0x26;
    }
    return 0x27;
}
