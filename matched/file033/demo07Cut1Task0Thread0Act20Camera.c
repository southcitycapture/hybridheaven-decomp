#include "context.h"

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801F48E0;
extern f32 D_801F48E4;
extern f32 D_801F48E8;
extern f32 D_801F48EC;
extern f32 D_801F48F0;
extern f32 D_801F48F4;
extern f32 D_801F48F8;
extern f32 D_801F48FC;
extern f32 D_801F4900;

s32 demo07Cut1Task0Thread0Act20Camera(s32 arg0, s32 arg1) {
    f32 a = (12.800000190734863f);
    f32 b = (11.800000190734863f);
    f32 c = (-56.79999923706055f);
    f32 d = (13.100000381469727f);

    if (D_8038C17C(0.0f, 0.5f, a, b, c, a, b, c, d, (16.399999618530273f), (-32.79999923706055f), d, (16.399999618530273f), (-32.79999923706055f), (5.099999904632568f), 50.5f) != 0) {
        return 0x15;
    }
    return 0x14;
}
