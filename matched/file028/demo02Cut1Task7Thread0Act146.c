#include "common.h"

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act146(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x92;
    }
    return 0x93;
}
