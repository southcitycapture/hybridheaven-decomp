#include "common.h"

s32 demoSyncDone();

s32 demo25Cut0Task7Thread0Act17(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x11;
    }
    return 0x12;
}
