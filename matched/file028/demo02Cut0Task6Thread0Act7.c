#include "context.h"

s32 demo02Cut0Task6Thread0Act7(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x24) || (demoSyncDone() == 0)) {
        return 7;
    }
    return 8;
}
