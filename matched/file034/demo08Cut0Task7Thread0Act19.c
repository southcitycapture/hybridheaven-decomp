#include "common.h"

extern s32 demoSyncDone(void);

s32 demo08Cut0Task7Thread0Act19(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x13;
    }
    return 0x14;
}
