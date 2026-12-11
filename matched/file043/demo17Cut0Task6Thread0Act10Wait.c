#include "common.h"

extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void demoSoundPlay(s32);
extern s16 D_80089354;
extern u8 D_801BBD54;
extern s32 gDemoObj;

s32 demo17Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0xA;
    }
    if (demoTimeElapsed(0xC3D235) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 1);
        demoSoundPlay(0xA);
        return 0xB;
    }
    return 0xA;
}
