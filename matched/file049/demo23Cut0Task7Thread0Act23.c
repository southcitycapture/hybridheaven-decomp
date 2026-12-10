#include "common.h"

extern s32 demoSyncDone();

s32 demo23Cut0Task7Thread0Act23(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x17;
    }
    return 0x18;
}
