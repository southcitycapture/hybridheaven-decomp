#include "context.h"

extern s32 demoCamMoveFov(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern f32 D_801EA4DC;
extern f32 D_801EA4E0;
extern f32 D_801EA4E4;
extern f32 D_801EA4E8;
extern f32 D_801EA4EC;

s32 demo22Cut0Task0Thread0Act9(s32 arg0, s32 arg1) {
    f32 x;
    f32 y;

    x = 10.6999998f;
        y = 56.7000008f;
    if (demoCamMoveFov(0.0f, 7.99999809f, 0.0f, x,
                      y, 0.0f, x, y,
                      0.0f, 13.0f, 43.5f, 0.0f, 13.0f, 43.5f,
                      33.2999992f, 53.7540016f) != 0) {
        return 10;
    }
    return 9;
}
