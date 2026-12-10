#include "context.h"

s32 demo02Cut4Task4Thread4Act12(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x44) || (demoSyncDone() == 0)) {
        return 0xC;
    }
    return 0xD;
}
