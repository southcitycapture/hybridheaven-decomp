#include "common.h"

extern s32 demoSyncDone(void);

s32 demo07Cut0Task7Thread0Act24(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0x18;
    }
    return 0x19;
}
