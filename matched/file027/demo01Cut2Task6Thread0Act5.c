#include "context.h"

s32 demo01Cut2Task6Thread0Act5(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0x3B || demoSyncDone() == 0) {
        return 0x5;
    }
    return 0x6;
}
