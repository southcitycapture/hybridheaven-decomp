#include "context.h"
extern u8 gDemoTask4Obj[];
extern void D_8038BD88(f32, f32, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void demoCamSetFov(f32);

extern f32 D_801E7864;
extern f32 D_801E7868;
extern f32 D_801E786C;
extern f32 D_801E7870;

s32 demo25Cut0Task0Thread0Act11Camera(s32 arg0, s32 arg1) {
    demoCamSetFov((42.099998474121094f));
    demoCamSetEye((30.399999618530273f), 7.5f, 118.1f);
    D_8038BD88(((-10.800000190734863f)), (10.100000381469727f), 58.3f);
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 0x24) + 0x2C) + 0x12) = 0;
    *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0;
    return 0xC;
}
