#include "common.h"

extern s32 D_8038C97C(s32, s32, s32, s32, s32, s32, s32);
extern s32 demoSoundPlay(s32);
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo26Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0x3C, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}
