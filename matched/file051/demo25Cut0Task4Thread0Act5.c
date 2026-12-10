#include "common.h"

s32 func_801CE274(void);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 D_801E732C;

s32 demo25Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x0348005F, 0, 0, 3.0f);
        D_801E732C = 0;
        return 6;
    }
    return 5;
}
