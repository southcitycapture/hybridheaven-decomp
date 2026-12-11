#include "context.h"

extern s32 demoFadeBoardRestart(s32, s32, s32, s32, s32, s32, s32, s32, s32);

s32 demo06Cut0Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        D_80089354 = 0;
        D_8038C97C(gDemoObj, 0xFF, 0xFF, 0xFF, 0x1E, 0, 1);
        demoFadeBoardRestart(0xFF, 0xFF, 0xFF, 0x7F, 0xFF, 0xFF, 0xFF, 0, 0x1E);
        return 0xB;
    }
    return 0xA;
}
