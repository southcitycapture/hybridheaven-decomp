#include "context.h"
extern void demoCamSetFov(f32 a0);
extern void demoCamSetEye(f32 a0, f32 a1, f32 a2);
extern void D_8038BD88(f32 a0, f32 a1, f32 a2);
extern void D_8038C158();
s32 demoSoundPlay(s32 a);
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);

extern void demoCamSetNear(f32 a0);
s32 demo22Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x73);
        D_8038C158();
        return 1;
    }
    demoCamSetFov((33.3f));
    demoCamSetEye(0.0f, (40.2f), 125.6f);
    D_8038BD88(0.0f, (9.7f), 79.2f);
    return 0;
}
