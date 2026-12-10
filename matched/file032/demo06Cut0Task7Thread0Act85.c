#include "common.h"

s32 demoSyncDone();

s32 demo06Cut0Task7Thread0Act85(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x55;
    }
    return 0x56;
}
