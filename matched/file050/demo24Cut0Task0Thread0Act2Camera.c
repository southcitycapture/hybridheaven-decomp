#include "common.h"
extern void func_8038D28C(s32 arg0);


extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E3B38;
extern f32 D_801E3B3C;
extern f32 D_801E3B40;
extern f32 D_801E3B44;
extern f32 D_801E3B48;
extern f32 D_801E3B4C;
extern f32 D_801E3B50;

s32 demo24Cut0Task0Thread0Act2Camera(s32 arg0, s32 arg1) {
    f32 a;
    f32 b;
    f32 c;
    f32 d;
    d = 33.0f;
    c = 70.5f;
    a = 11.6000004f;

    b = 64.1999969f;

    if (D_8038C17C(0.0f, 3.0f, a, c, b, a, c, b, 93.0999985f, (-46.5999985f), 26.7000008f, 145.0f, 6.69999981f, 1.29999995f, d, d) != 0) {
        func_8038D28C(0x635);
        return 3;
    }
    return 2;
}
