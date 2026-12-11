#include "common.h"

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void demoFadeBoardDestroy(void);
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo06Cut0Task6Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x989680) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 2);
        demoFadeBoardDestroy();
        return 0xD;
    }
    return 0xC;
}
