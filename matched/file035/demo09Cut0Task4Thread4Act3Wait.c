#include "common.h"

#define FN_GET(p, off) (*(u8 **)((u8 *)(p) + (off)))
#define FN_CHAIN5(p) FN_GET(FN_GET(FN_GET(FN_GET(FN_GET(p, 8), 8), 8), 8), 8)
#define FN_OBJ(v) FN_GET(FN_GET(FN_CHAIN5(*(v)), 0x24), 0x2C)

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 gDemo09Cut0Task4Thread4Step;
extern f32 D_801E8D54;
extern u8 func_801DAAF0[];
s32 demoTimeElapsed(u64 time);

s32 demo09Cut0Task4Thread4Act3Wait(s32 arg0, s32 arg1) {
    u8 **v;

    if (demoTimeElapsed(0x02DE74D3) != 0) {
        v = (u8 **)(func_801DAAF0 + 0x24);
        v = (u8 **)((u32)v);
        *(f32 *)(FN_OBJ(v) + 4) = 2.0f;
        *(f32 *)(FN_OBJ(v) + 8) = 0.0f;
        *(f32 *)(FN_OBJ(v) + 0xC) = (997.0f);
        *(u16 *)(FN_OBJ(v) + 0x12) = 0x1800;
        demoMotionSet(4, 0x03480090, 0, 1, 1.0f);
        gDemo09Cut0Task4Thread4Step = 0;
        return 4;
    }
    return 3;
}
