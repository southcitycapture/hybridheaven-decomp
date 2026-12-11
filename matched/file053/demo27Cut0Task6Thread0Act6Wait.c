#include "context.h"

extern void D_8038C97C(s32 a0, s32 a1, s32 a2, s32 a3, s32 s4, s32 s5, s32 s6);
extern void demoSoundPlay(s32 arg0);
extern s16 D_80089354;
extern s32 gDemoObj;

s32 demo27Cut0Task6Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0, 0, 0, 0xF, 0, 1);
        demoSoundPlay(0xA);
        return 7;
    }
    return 6;
}
