#include "common.h"

s32 demoSyncDone();

s32 demo13Cut0Task7Thread0Act13(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xD;
    }
    return 0xE;
}
