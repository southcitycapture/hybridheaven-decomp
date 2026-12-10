#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern s32 func_801D3620();

s32 demo18Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (func_801D3620() == 0) {
        func_801CC470(2, 0x03200061, 0, 0, 6.0f);
        return 0x17;
    }
    return 0x16;
}
