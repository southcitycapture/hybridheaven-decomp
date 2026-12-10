#include "context.h"

s32 demo00Cut1Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0x0430B160) != 0) && (D_801BBD54 == 0)) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
        return 9;
    }
    return 8;
}
