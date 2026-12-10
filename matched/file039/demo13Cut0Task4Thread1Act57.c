#include "context.h"

extern s32 func_801CC4D8(s32, s32, s32, s32, f32);
extern void func_801D51F0(s32);
extern s32 D_801EA7AC;

s32 demo13Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    func_801CC4D8(1, 0x03480072, 0, 0, 30.0f);
    D_801EA7AC = 0;
    func_801D51F0(1);
    return 0x3A;
}
