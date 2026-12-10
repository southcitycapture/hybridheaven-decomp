#include "context.h"

extern s32 D_80206CC8;

s32 demo02Cut1Task8Thread0Act6(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 6;
    }
    D_80206CC8 = 0;
    return 7;
}
