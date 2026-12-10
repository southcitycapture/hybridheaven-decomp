#include "context.h"

s32 demo02Cut1Task4Thread2Act55(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0xA0) || (demoSyncDone() == 0)) {
        return 0x37;
    }
    return 0x38;
}
