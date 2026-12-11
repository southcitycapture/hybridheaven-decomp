#include "context.h"

extern f64 D_801FD2E8;
extern f64 D_801FD2F0;
extern f64 D_801FD2F8;
extern f64 D_801FD300;

s32 demo00Cut3Task1Thread0Act10Wait(s32 arg0, s32 arg1) {
    f32 t;
    u64 r;

    if (demoTimeElapsed(0x05392DB5) != 0) {
        return 0xB;
    }
    if (demoTimeElapsed(0x04ECE275) != 0) {
        r = demoTimeGetMicros();
        t = (f32) ((((f64) (f32) ((func_80034C24(r) / 1000000.0) - 82.6333331823349) / 5.0) * (-155.0)) + 255.0);
        D_801FD448 = t;
        D_801FD44C = t;
        D_801FD450 = t;
        demoLightSetColor(1, (u32) D_801FD448 & 0xFF, (u32) D_801FD44C & 0xFF, (u32) D_801FD450 & 0xFF);
        demoLightSetDir(1, 0, -0x50, 0);
    }
    return 0xA;
}
