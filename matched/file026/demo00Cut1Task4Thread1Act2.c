#include "context.h"

s32 func_801CEDE4();
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo00Cut1Task4Thread1Act2(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CC470(1, 0x01B80016, 0, 0x10, 1.0f);
        return 3;
    }
    return 2;
}
