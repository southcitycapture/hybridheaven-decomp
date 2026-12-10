#include "common.h"

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act21(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x15;
    }
    return 0x16;
}
