#include "context.h"
extern s32 func_801CC470(s32, s32, u16, u16, f32);
s32 func_801CE274();
extern void func_8038D28C(s32 arg0);

s32 demo11Cut0Task4Thread0Act4(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_8038D28C(0x677);
        func_801CC470(0, 0x0348005E, 0, 0, 6.0f);
        return 5;
    }
    return 4;
}
