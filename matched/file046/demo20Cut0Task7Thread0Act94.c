#include "common.h"

extern s32 demoSyncDone(void);

s32 demo20Cut0Task7Thread0Act94(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x5E;
    }
    return 0x5F;
}
