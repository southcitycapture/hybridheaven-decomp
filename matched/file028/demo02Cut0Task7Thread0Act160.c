#include "common.h"

s32 demoSyncDone();

s32 demo02Cut0Task7Thread0Act160(s32 arg0, s32 arg1) {
    if (demoSyncDone() == 0) {
        return 0xA0;
    }
    return 0xA1;
}
