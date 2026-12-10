#include "common.h"

extern s32 demoSyncDone();

s32 demo01Cut2Task7Thread0Act59(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3B;
    }
    return 0x3C;
}
