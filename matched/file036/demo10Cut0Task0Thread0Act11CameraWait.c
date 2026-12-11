#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern void D_8038C158(void);
s32 demoTimeElapsed(u64 time);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);
s32 demo10Cut0Task0Thread0Act11CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x021DAFE0) != 0) {
        D_8038C158();
        return 0xC;
    }
    demoCamSetFov(7.9000001f);
    demoCamSetEye(57.4000015f, 14.1000004f, 9.5f);
    D_8038BD88(45.5f, 16.3999996f, 46.0f);
    return 0xB;
}
