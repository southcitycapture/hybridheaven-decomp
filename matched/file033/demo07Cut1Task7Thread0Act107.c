#include "common.h"

extern s32 demoSyncDone(void);

s32 demo07Cut1Task7Thread0Act107(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x6B;
    }
    return 0x6C;
}
