#include "common.h"

s32 demoSyncDone();

s32 demo17Cut0Task7Thread0Act69(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x45;
    }
    return 0x46;
}
