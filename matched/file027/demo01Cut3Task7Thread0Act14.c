#include "common.h"

extern s32 demoSyncDone();

s32 demo01Cut3Task7Thread0Act14(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xE;
    }
    return 0xF;
}
