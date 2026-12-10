#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801EB2F8;
extern f32 D_801EB2FC;
extern f32 D_801EB300;
extern f32 D_801EB304;
extern f32 D_801EB308;
extern f32 D_801EB30C;
extern f32 D_801EB310;
extern f32 D_801EB314;
extern f32 D_801EB318;
extern f32 D_801EB31C;

s32 demo20Cut0Task0Thread0Act5Camera(s32 arg0, s32 arg1) {
    f32 a = (-38.29999923706055f);
    f32 b = (23.299999237060547f);
    f32 c = (-38.400001525878906f);
    f32 d = (23.100000381469727f);

    if (D_8038C17C(0.0f, 1.0f, a, b, (182.39999389648438f), a, b, (183.8000030517578f), c, d, (208.6999969482422f), c, d, (208.6999969482422f), (33.29999923706055f), (33.29999923706055f)) != 0) {
        return 6;
    }
    return 5;
}
