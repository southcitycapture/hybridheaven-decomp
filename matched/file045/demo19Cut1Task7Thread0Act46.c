#include "common.h"

s32 demoSyncDone();

s32 demo19Cut1Task7Thread0Act46(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2E;
    }
    return 0x2F;
}
