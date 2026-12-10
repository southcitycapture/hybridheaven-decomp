#include "context.h"

extern s32 D_80206230;

s32 demo02Cut1Task3Thread4Act2(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x65) || (demoSyncDone() == 0)) {
        return 2;
    }
    D_80206230 = 0;
    return 3;
}
