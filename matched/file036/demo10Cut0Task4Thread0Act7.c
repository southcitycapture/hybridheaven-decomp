#include "context.h"
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801D697C();

s32 demo10Cut0Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (func_801D697C() == 0) {
        func_801CC470(0, 0x03480076, 0, 0, 5.0f);
        return 8;
    }
    return 7;
}
