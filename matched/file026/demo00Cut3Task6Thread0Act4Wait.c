#include "context.h"

s32 demo00Cut3Task6Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 4;
    }
    if (demoTimeElapsed(0x049F1095) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0xF, 0, 2);
        return 5;
    }
    return 4;
}
