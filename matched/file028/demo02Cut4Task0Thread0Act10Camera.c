#include "common.h"
extern void demoCamMoveStart(void);
s32 demoCamMove(f32 a0, f32 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6, f32 a7, f32 a8, f32 a9, f32 a10, f32 a11, f32 a12, f32 a13);

extern f32 D_80208B9C;
extern f32 D_80208BA0;
extern f32 D_80208BA4;
extern f32 D_80208BA8;
extern f32 D_80208BAC;

s32 demo02Cut4Task0Thread0Act10Camera(s32 arg0, s32 arg1) {
    f32 b = (13.699999809265137f);
    f32 c = (-4.300000190734863f);
    f32 a = 5.5f;
    if (demoCamMove(0.0f, (0.7999999523162842f), -11.1f, 6.4f, (26.799999237060547f), 4.0f, 6.0f, (30.899999618530273f), a, b, c, a, b, c) != 0) {
        demoCamMoveStart();
        return 0xB;
    }
    return 0xA;
}
