#include "common.h"

extern s32 func_801CEDD4();
extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (func_801CEDD4() == 0) {
        func_801CC470(1, 0x0410002F, 0, 0, 5.0f);
        return 7;
    }
    return 6;
}
