#include "context.h"

s32 demo09Cut0Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 8;
    }
    if (demoTimeElapsed(0x03E56A8C) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x3C, 0, 1);
        return 9;
    }
    return 8;
}
