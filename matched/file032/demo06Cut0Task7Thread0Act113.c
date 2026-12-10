#include "common.h"

s32 demoSyncDone();

s32 demo06Cut0Task7Thread0Act113(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x71;
    }
    return 0x72;
}
