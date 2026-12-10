#include "common.h"

s32 func_801CEDE4();
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (func_801CEDE4() != 0) {
        func_801CC4D8(1, 0x0410002F, 0, 0, 30.0f);
        return 6;
    }
    return 5;
}
