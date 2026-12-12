#include "common.h"

extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

#define FUNC_801E5E40_BASE (*(u8 **)gDemoTask4Obj)
#define FUNC_801E5E40_OBJ (*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(FUNC_801E5E40_BASE + 8) + 8) + 8) + 8))
#define FUNC_801E5E40_SUB (*(u8 **)(*(u8 **)(FUNC_801E5E40_OBJ + 0x24) + 0x2C))

s32 demo25Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    u8 *v0;

    v0 = *(u8 **)(FUNC_801E5E40_OBJ + 0x24);
    if (v0 != NULL) {
        *(f32 *)(*(u8 **)(v0 + 0x2C) + 4) = 5120.0f;
        *(f32 *)(FUNC_801E5E40_SUB + 8) = 0.0f;
        *(f32 *)(FUNC_801E5E40_SUB + 0xC) = 95.0f;
        *(s16 *)(FUNC_801E5E40_SUB + 0x12) = 0x1000;
        demoMotionSet(3, 0x0191009E, 0, 0x100, 4.0f);
        return 2;
    }
    return 1;
}
