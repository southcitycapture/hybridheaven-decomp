#include "common.h"
extern s32 D_8038C158();
extern f32 D_801E8C14;
extern f32 D_801E8C18;
extern f32 D_801E8C1C;
extern f32 D_801E8C20;
extern f32 D_801E8C24;
extern f32 D_801E8C28;
extern f32 D_801E8C2C;

extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32,
                      f32, f32, f32, f32, f32);

s32 demo09Cut0Task0Thread0Act27Camera(s32 arg0, s32 arg1) {
    f32 a = (-0.10000000149011612f);
    f32 b = (10.399999618530273f);
    f32 c = (1010.0f);
    f32 d = (-1.600000023841858f);
    if (D_8038C17C(0.0f, (0.7999992370605469f), a, b, c, a, b, c, d, 14.0f, (998.0f), d, 14.0f, (998.0f), 20.0f, 35.0f) != 0) {
        D_8038C158();
        return 0x1C;
    }
    return 0x1B;
}
