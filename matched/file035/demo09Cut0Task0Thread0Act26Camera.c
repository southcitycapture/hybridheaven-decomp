#include "context.h"

extern f32 D_801E8BF8;
extern f32 D_801E8BFC;
extern f32 D_801E8C00;
extern f32 D_801E8C04;
extern f32 D_801E8C08;
extern f32 D_801E8C0C;
extern f32 D_801E8C10;

extern s32 demoCamMoveFov(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

s32 demo09Cut0Task0Thread0Act26Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 zero;
    demo09ScreenTintSetVisible(1);
    a = (1010.0f);
    b = (998.0f);
    zero = 0.0f;
    if (demoCamMoveFov(zero, (0.46666717529296875f), zero, 9.9f,
         a, (-0.10000000149011612f), (10.399999618530273f), a,
         (-1.399999976158142f), 13.5f, b, (-1.600000023841858f),
         14.0f, b, 41.0f, 20.0f) != 0) {
        D_8038C158();
        return 0x1B;
    }
    return 0x1A;
}
