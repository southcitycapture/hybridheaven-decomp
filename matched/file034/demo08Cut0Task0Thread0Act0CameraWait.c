#include "context.h"
void demoCamSetEye(f32, f32, f32);
void D_8038BD88(f32, f32, f32);
s32 demoTimeElapsed(u64 time);
s32 demoTimeElapsed(u64 time);
extern void demoCamSetFlagDB4C(s32);

s32 demo08Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoCamSetEye((-26.9f), (-460.2f), 256.1f);
        D_8038BD88((-50.1f), (-460.9f), 281.9f);
        demoCamSetFlagDB4C(1);
        return 1;
    }
    return 0;
}
