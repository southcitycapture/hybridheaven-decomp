#include "common.h"

extern s32 demoSyncDone();

s32 demo01Cut0Task7Thread0Act111(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6F;
    }
    return 0x70;
}
