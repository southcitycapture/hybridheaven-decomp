#include "context.h"

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo07Cut1Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x50DF20) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 0xB;
    }
    return 0xA;
}
