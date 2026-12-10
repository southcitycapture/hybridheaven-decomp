#include "common.h"

s32 demoSyncDone();

s32 demo02Cut5Task7Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xB;
    }
    return 0xC;
}
