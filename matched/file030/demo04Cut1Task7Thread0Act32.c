#include "common.h"

extern s32 demoSyncDone();

s32 demo04Cut1Task7Thread0Act32(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x20;
    }
    return 0x21;
}
