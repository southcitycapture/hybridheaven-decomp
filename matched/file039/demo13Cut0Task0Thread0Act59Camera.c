#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801EB2C8;
extern f32 D_801EB2CC;
extern f32 D_801EB2D0;
extern f32 D_801EB2D4;
extern f32 D_801EB2D8;
extern f32 D_801EB2DC;
extern f32 D_801EB2E0;
extern f32 D_801EB2E4;
extern f32 D_801EB2E8;
extern f32 D_801EB2EC;

s32 demo13Cut0Task0Thread0Act59Camera(s32 arg0, s32 arg1) {
    f32 x = 16.3999996f;
    if (D_8038C17C(0.0f, 2.0f, 10.7f, 18.6f, (-427.700012f), 10.8000002f, 19.5f, (-427.600006f), 10.3000002f, 18.1000004f, (-423.700012f), 10.3999996f, 19.1000004f, (-423.600006f), x, x) != 0) {
        return 0x3C;
    }
    return 0x3B;
}
