#include "common.h"

s32 demoSyncDone();

s32 demo06Cut0Task7Thread0Act126(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x7E;
    }
    return 0x7F;
}
