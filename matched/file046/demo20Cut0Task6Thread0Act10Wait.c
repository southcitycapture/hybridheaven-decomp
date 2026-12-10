#include "context.h"

extern u8 D_801BBD54;
extern s16 D_80089354;
extern s32 D_801D8D60;
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);

s32 demo20Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0x30D400) != 0) {
        D_80089354 = 0;
        D_8038C97C(D_801D8D60, 0, 0, 0, 0xF, 0, 1);
        func_8038D28C(0xA);
        return 0xB;
    }
    return 0xA;
}
