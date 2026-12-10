#include "context.h"

s32 demo01Cut0Task6Thread0Act3(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 4) || (demoSyncDone() == 0)) {
        return 3;
    }
    return 4;
}
