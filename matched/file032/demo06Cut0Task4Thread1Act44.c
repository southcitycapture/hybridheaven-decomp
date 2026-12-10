#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern void func_801CED5C(s32);

s32 demo06Cut0Task4Thread1Act44(s32 arg0, s32 arg1) {
    func_801CC470(1, 0x02A8002E, 0, 0, 5.0f);
    func_801CED5C(1);
    return 0x2D;
}
