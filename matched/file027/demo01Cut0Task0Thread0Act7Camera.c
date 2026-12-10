#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut0Task0Thread0Act7Camera(s32 arg0, s32 arg1) {
    if (((s32 *)demoGetTask(7))[3] >= 0xF) {
        demoCamSetEye((-11.8999996f), 4.9000001f, 6.6f);
        D_8038BD88((-2.29999995f), 13.8000002f, -6.3f);
        return 8;
    }
    return 7;
}
