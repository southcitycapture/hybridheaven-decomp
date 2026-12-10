#include "context.h"

s32 demo00Cut1Task6Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xB;
    }
    if (demoTimeElapsed(0x6F5C4D0ULL) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 2);
        return 0xC;
    }
    return 0xB;
}
