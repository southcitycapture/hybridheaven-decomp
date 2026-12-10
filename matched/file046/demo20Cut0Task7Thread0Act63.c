#include "common.h"

extern s32 demoSyncDone(void);

s32 demo20Cut0Task7Thread0Act63(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x3F;
    }
    return 0x40;
}
