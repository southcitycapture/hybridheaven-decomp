#include "common.h"
extern s32 D_8038C158();
extern void demo09ScreenTintSetVisible(s32);

extern s32 demoCamMoveFov(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801E8B98;
extern f32 D_801E8B9C;
extern f32 D_801E8BA0;
extern f32 D_801E8BA4;
extern f32 D_801E8BA8;
extern f32 D_801E8BAC;
extern f32 D_801E8BB0;

s32 demo09Cut0Task0Thread0Act23Camera(s32 arg0, s32 arg1) {
    demo09ScreenTintSetVisible(1);
    if (demoCamMoveFov(0.0f, 0.299999237f, 2.0f, 5.5f, 1017.20001f, 2.20000005f, 5.5f, 1017.20001f, (-1.20000005f), 15.1999998f, 981.0f, -1.0f, 15.1999998f, 980.0f, 7.0f, 22.7000008f) != 0) {
        D_8038C158();
        return 0x18;
    }
    return 0x17;
}
