#include "context.h"

extern void demoLightFadeStart(s32);
extern void demoAmbientFadeStart();
extern s32 D_80208E2C;
extern s32 D_80208E30;

s32 demo02Cut4Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        demoLightFadeStart(0);
        demoAmbientFadeStart();
        D_80208E2C = 0;
        D_80208E30 = 0;
        return 7;
    }
    return 6;
}
