#include "context.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern f32 D_801E7744;
extern f32 D_801E7748;
extern u8 *gDemoTask4Obj;

s32 demo23Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 0x4) = 2.0999999f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 106.300003f;
        *(u16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
