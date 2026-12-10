#include "common.h"

extern void D_8038BD88(f32, f32, f32);
struct demo01Cut0Task0Thread0Act4Camera_StructA {
    u8 pad[0xC];
    s32 unkC;
};
extern struct demo01Cut0Task0Thread0Act4Camera_StructA *demoGetTask(s32 a0);
struct demo01Cut2Task0Thread0Act2Camera_Struct {
    u8 pad[0x3C];
    s32 unk3C;
};
extern void demoCamSetEye(f32, f32, f32);
s32 demo01Cut2Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    if (((struct demo01Cut2Task0Thread0Act2Camera_Struct *)demoGetTask(4))->unk3C >= 8) {
        demoCamSetEye(11.0f, 43.2000008f, -26.3f);
        D_8038BD88(31.6000004f, 13.5f, -30.4f);
        return 3;
    }
    return 2;
}
