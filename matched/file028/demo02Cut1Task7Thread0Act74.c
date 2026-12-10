#include "common.h"

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act74(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4A;
    }
    return 0x4B;
}
