#include "common.h"

extern s32 demoSyncDone();

s32 demo01Cut2Task7Thread0Act56(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x38;
    }
    return 0x39;
}
