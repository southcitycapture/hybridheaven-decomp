#include "common.h"

s32 demoSyncDone();

s32 demo02Cut4Task7Thread0Act41(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x29;
    }
    return 0x2A;
}
