#include "context.h"
extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

extern f32 D_801E7904;
extern f32 D_801E7908;

#define FUNC_801E46A4_BASE (*(u8 **)gDemoTask4Obj)
#define FUNC_801E46A4_OBJ (*(u8 **)(FUNC_801E46A4_BASE + 8))
#define FUNC_801E46A4_SUB (*(u8 **)(*(u8 **)(FUNC_801E46A4_OBJ + 0x24) + 0x2C))

s32 demo25Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    u8 *temp_v0;

    temp_v0 = *(u8 **)(FUNC_801E46A4_OBJ + 0x24);
    if (temp_v0 != NULL) {
        *(f32 *)(*(u8 **)(temp_v0 + 0x2C) + 4) = (-23.3999996f);
        *(f32 *)(FUNC_801E46A4_SUB + 8) = 0.0f;
        *(f32 *)(FUNC_801E46A4_SUB + 0xC) = 0.200000003f;
        *(s16 *)(FUNC_801E46A4_SUB + 0x12) = 0x400;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 3;
    }
    return 2;
}
