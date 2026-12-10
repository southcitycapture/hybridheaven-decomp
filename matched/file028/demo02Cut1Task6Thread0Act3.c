#include "context.h"

extern s32 D_80206510;

s32 demo02Cut1Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (demoGetTask(7)->unkC < 0xBB || demoSyncDone() == 0) {
        return 3;
    }
    D_80206510 = 0;
    return 4;
}
