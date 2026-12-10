#include "common.h"

extern void D_8038BD88(f32, f32, f32);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut0Task0Thread0Act37CameraWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x014FB180) != 0) {
        demoCamSetEye((-4.19999981f), 8.0f, -22.3f);
        D_8038BD88(23.2000008f, 13.5f, -25.9f);
        return 0x26;
    }
    return 0x25;
}
