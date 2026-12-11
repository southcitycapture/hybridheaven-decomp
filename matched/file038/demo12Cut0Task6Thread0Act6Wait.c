#include "context.h"

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void demoSoundPlay(s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo12Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    if (demoTimeElapsed(0x8FF0F5) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        demoSoundPlay(8);
        return 7;
    }
    return 6;
}
