#include "common.h"

extern s32 demoSyncDone(void);

s32 demo08Cut0Task7Thread0Act35(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x23;
    }
    return 0x24;
}
