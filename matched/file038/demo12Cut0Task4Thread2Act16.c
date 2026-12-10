#include "common.h"

extern s32 func_801CC4D8(s32, s32, s32, s32, f32);
extern void func_801D51F0(s32);
extern s32 D_801E6C34;

s32 demo12Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03480067, 0, 0, 3.0f);
    func_801D51F0(1);
    D_801E6C34 = 0;
    return 0x11;
}
