#include "common.h"

s32 demoSyncDone();

s32 demo18Cut0Task7Thread0Act48(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x30;
    }
    return 0x31;
}
