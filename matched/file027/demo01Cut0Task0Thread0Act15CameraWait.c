#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoTimeElapsed(u64);
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut0Task0Thread0Act15CameraWait(s32 arg0, s32 arg1) {
    if ((demoTimeElapsed(0) != 0) && (demoGetTask(4)->unkC >= 9)) {
        demoCamSetEye(17.2000008f, 6.4000001f, -0.4f);
        D_8038BD88((-4.4000001f), 14.1999998f, 13.6f);
        return 0x10;
    }
    return 0xF;
}
