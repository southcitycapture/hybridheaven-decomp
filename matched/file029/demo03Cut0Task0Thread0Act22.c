#include "context.h"

s32 demo03Cut0Task0Thread0Act22(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x1E) || (demoSyncDone() == 0)) {
        return 0x16;
    }
    return 0x17;
}
