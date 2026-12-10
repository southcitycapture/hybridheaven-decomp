#include "common.h"

extern s32 demoSyncDone(void);

s32 demo08Cut0Task7Thread0Act43(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x2B;
    }
    return 0x2C;
}
