#include "common.h"

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act133(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x85;
    }
    return 0x86;
}
