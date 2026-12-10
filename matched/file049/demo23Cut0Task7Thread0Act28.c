#include "common.h"

extern s32 demoSyncDone();

s32 demo23Cut0Task7Thread0Act28(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x1C;
    }
    return 0x1D;
}
