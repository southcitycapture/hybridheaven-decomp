#include "context.h"
void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
s32 demoTimeElapsed(u64 time);
void demoCamSetEye(f32, f32, f32);
void demoCamSetNear(f32);

extern s32 D_801FAFD8;

s32 demo00Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetEye(4096.0f, 0.0f, 18.0f);
    D_8038BD88(4096.0f, 0.0f, 0.0f);
    if (demoTimeElapsed(0x3567E0) != 0) {
        D_801FAFD8 = 0;
        D_8038C158();
        return 1;
    }
    return 0;
}
