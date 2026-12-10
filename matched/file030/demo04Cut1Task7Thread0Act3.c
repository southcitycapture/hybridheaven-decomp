#include "common.h"

extern s32 demoSyncDone();

s32 demo04Cut1Task7Thread0Act3(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3;
    }
    return 0x4;
}
