#include "context.h"

extern s16 D_80089354;
extern s32 gDemoObj;
extern s32 demoFadeBoardCreate(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 demo06Cut0Task6Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        demoFadeBoardCreate(0xFF, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0xFF, 0x7F, 0x1E);
        return 9;
    }
    return 8;
}
