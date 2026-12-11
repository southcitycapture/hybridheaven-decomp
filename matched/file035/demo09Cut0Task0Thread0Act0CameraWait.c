#include "context.h"
extern void demoCamSetFov(f32);
extern void demoSoundPlay(s32);
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);

extern void demoCamSetNear(f32);
s32 demo09Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoCamSetFov((64.4f));
        demoCamSetEye((571.1f), 8.5f, 504.7f);
        D_8038BD88((372.4f), (14.2f), 502.6f);
        demoSoundPlay(0x6F);
        return 1;
    }
    return 0;
}
