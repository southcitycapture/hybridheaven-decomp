#include "common.h"

extern s32 D_8038C9D8();
extern void D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void demoSoundPlay();
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo06Cut0Task6Thread0Act0Wait(s32 arg0, s32 arg1) {
    if (D_8038C9D8() != 0) {
        return 0;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        demoSoundPlay(0x74);
        return 1;
    }
    return 0;
}
