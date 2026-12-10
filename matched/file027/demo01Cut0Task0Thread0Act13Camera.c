#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
extern s32 demoSyncDone();
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut0Task0Thread0Act13Camera(s32 arg0, s32 arg1) {
    if ((demoGetTask(7)->unkC < 0x56) || (demoSyncDone() == 0)) {
        return 0xD;
    }
    demoCamSetEye((-6.5999999f), 5.69999981f, 15.4f);
    D_8038BD88(1.5f, 13.3999996f, -3.9f);
    return 0xE;
}
