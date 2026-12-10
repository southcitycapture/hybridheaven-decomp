#include "context.h"
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 D_801D8D60;
extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
s32 demoTimeElapsed(u64 time);

s32 demo17Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        return 1;
    }
    return 0;
}
