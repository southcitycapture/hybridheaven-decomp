#include "common.h"

extern u8 gDemoTask4Obj[];
extern void demoFrameTimerStart(s32, s32);                       /* extern */
void demoArcSet(f32 f, s32 a1);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo18Cut0Task4Thread1Act50(s32 arg0, s32 arg1) {
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 45.4000015f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
    *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 2.29999995f;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
    demoMotionSet(1, 0x02A80055, 8, 0, 1.0f);
    demoFrameTimerStart(4, 1);
    demoArcSet(10.0f, 0x19);
    return 0x33;
}
