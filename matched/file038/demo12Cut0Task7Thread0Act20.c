#include "common.h"

extern s32 demoSyncDone(void);

s32 demo12Cut0Task7Thread0Act20(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x14;
    }
    return 0x15;
}
