#include "context.h"

extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern void demoSoundPlay(s32);
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo04Cut1Task6Thread0Act1(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(6, 0, 1.0f) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x1E, 0, 2);
        demoTimerStop(6, 0);
        demoSoundPlay(0x71);
        return 2;
    }
    return 1;
}
