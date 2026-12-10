#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801EB1CC;
extern f32 D_801EB1D0;
extern f32 D_801EB1D4;
extern f32 D_801EB1D8;
extern f32 D_801EB1DC;
extern f32 D_801EB1E0;
extern f32 D_801EB1E4;
extern f32 D_801EB1E8;
extern f32 D_801EB1EC;

s32 demo13Cut0Task0Thread0Act40Camera(s32 arg0, s32 arg1) {
    if (D_8038C17C(0.0f, 1.0f, -7.1f, -38.0f, 67.4000015f, 25.1000004f, (-105.599998f), 42.4000015f, (-33.5999985f), (-4.19999981f), 31.1000004f, (-30.8999996f), -12.0f, 7.30000019f, 41.5f, 41.5f) != 0) {
        D_8038C158();
        func_8038D28C(8);
        return 0x29;
    }
    return 0x28;
}
