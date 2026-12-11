#include "common.h"

extern void D_8038BD88(f32 arg0, f32 arg1, f32 arg2);
extern void D_8038C158(void);
extern void demoCamSetEye(f32 arg0, f32 arg1, f32 arg2);
extern void demoCamSetFov(f32 arg0);
extern void demoCamSetNear(f32 arg0);
s32 demo21Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0x419CE0) != 0) {
        D_8038C158();
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye(78.0999985f, 11.3000002f, -96.9f);
    D_8038BD88(-212.0f, 152.899994f, 68.6f);
    return 0;
}
