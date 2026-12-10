#include "common.h"

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act57(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x39;
    }
    return 0x3A;
}
