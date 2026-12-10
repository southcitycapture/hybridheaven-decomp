#include "context.h"

struct demo20Cut0Task4Thread2Act7_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void func_801D3688(s32, s32, f32, u8, u8, s32, s32);
s32 demo20Cut0Task4Thread2Act7(s32 arg0, s32 arg1) {
    if (((struct demo20Cut0Task4Thread2Act7_Struct *) demoGetTask(4))->unk24 >= 0x1D) {
        func_801D3688(1, 2, 2.0f, 0, 0xFF, 1, 1);
        func_8038D28C(0x205);
        return 8;
    }
    return 7;
}
