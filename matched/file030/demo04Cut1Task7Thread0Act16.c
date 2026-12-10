#include "common.h"

extern s32 demoSyncDone();

s32 demo04Cut1Task7Thread0Act16(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x10;
    }
    return 0x11;
}
