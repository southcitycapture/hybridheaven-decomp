#include "context.h"

extern u8 D_801BBD54;
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo07Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0xE66860) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        return 0xB;
    }
    return 0xA;
}
