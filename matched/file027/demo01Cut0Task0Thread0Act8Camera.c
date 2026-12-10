#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut0Task0Thread0Act8Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x48) || (demoSyncDone() == 0)) {
        return 8;
    }
    demoCamSetEye((-23.6000004f), 89.6999969f, 47.5f);
    D_8038BD88(0.899999976f, 11.3000002f, -4.5f);
    return 9;
}
