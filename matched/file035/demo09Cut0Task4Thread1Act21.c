#include "context.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);

typedef struct demo09Cut0Task4Thread1Act21_Struct {
    u8 pad0[0xC];
    s32 unkC;
} demo09Cut0Task4Thread1Act21_Struct;

s32 demo09Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    if (((demo09Cut0Task4Thread1Act21_Struct *)demoGetTask(0))->unkC >= 0xD) {
        func_801CC470(1, 0x03480083, 0, 0, 2.0f);
        func_801D631C(1);
        return 0x17;
    }
    if (func_801D62D0() != 0) {
        func_801D631C(0);
    }
    return 0x15;
}
