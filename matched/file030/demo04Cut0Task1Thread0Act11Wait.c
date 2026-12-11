#include "common.h"

extern s32 demoLightSpinSet(s32, s32, s32, s32);

s32 demo04Cut0Task1Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xCDFE60) != 0) {
        demoLightSpinSet(0, 0, 2, 0);
        demoLightSpinSet(1, 0, 2, 0);
        return 0xC;
    }
    return 0xB;
}
