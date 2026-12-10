#include "common.h"

s32 demoSyncDone();

s32 demo18Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2B;
    }
    return 0x2C;
}
