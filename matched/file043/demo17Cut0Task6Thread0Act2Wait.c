#include "common.h"

extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 D_801D8D60;

s32 demo17Cut0Task6Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 2;
    }
    if (demoTimeElapsed(0x7B98A0) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0xFF, 0xFF, 0xFF, 0xF, 0, 1);
        return 3;
    }
    return 2;
}
