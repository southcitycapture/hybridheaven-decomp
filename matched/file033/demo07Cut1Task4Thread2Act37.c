#include "context.h"

s32 demo07Cut1Task4Thread2Act37(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x83) || (demoSyncDone() == 0)) {
        return 0x25;
    }
    return 0x26;
}
