#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
extern void demoCamSetNear(f32);
s32 demo18Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0x1E8480) != 0) {
        D_8038C158();
        return 1;
    }
    demoCamSetFov(33.2999992f);
    demoCamSetEye(57.5f, 9.89999962f, -32.7f);
    D_8038BD88(48.0f, 15.3000002f, -48.0f);
    return 0;
}
