#include "common.h"

s32 func_801CE274();
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 D_801E9720;

s32 demo17Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x0348004D, 0, 2, 6.0f);
        D_801E9720 = 0;
        return 0x1C;
    }
    return 0x1B;
}
