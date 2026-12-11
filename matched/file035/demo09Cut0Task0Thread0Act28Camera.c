#include "context.h"

extern f32 D_801E8C30;
extern f32 D_801E8C34;
extern f32 D_801E8C38;
extern f32 D_801E8C3C;
extern f32 D_801E8C40;
extern f32 D_801E8C44;

s32 demo09Cut0Task0Thread0Act28Camera(s32 arg0, s32 arg1) {
    f32 temp0 = (1010.0f);
    f32 temp1 = (998.0f);
    if (D_8038C17C(0.0f, (1.9666671752929688f), -0.1f, 10.4f,
                   temp0, 0.0f, (9.899999618530273f), temp0,
                   (-1.600000023841858f), 14.0f, temp1, (-1.399999976158142f),
                   13.5f, temp1, 35.0f, 41.0f) != 0) {
        D_8038C158();
        demo09ScreenTintSetVisible(0);
        return 0x1D;
    }
    return 0x1C;
}
