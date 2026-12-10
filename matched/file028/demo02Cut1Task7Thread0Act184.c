#include "common.h"

s32 demoSyncDone();

s32 demo02Cut1Task7Thread0Act184(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB8;
    }
    return 0xB9;
}
