#include "common.h"

extern s32 demoSyncDone(void);

s32 demo20Cut0Task7Thread0Act77(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x4D;
    }
    return 0x4E;
}
