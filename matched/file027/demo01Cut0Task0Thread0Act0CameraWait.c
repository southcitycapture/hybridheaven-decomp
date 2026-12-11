#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamMoveStart(void);
s32 demo01Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetEye(5120.0f, 7.0f, 4.6f);
    D_8038BD88(5120.0f, 15.3999996f, 16.5f);
    if (demoTimeElapsed(0x16E360) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
