#include "common.h"

extern s32 demoSyncDone();

s32 demo04Cut0Task7Thread0Act37(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x25;
    }
    return 0x26;
}
