#include "common.h"

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act61(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3D;
    }
    return 0x3E;
}
