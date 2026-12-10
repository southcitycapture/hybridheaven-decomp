#include "common.h"

extern s32 demoSyncDone(void);

s32 demo12Cut0Task7Thread0Act12(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xC;
    }
    return 0xD;
}
