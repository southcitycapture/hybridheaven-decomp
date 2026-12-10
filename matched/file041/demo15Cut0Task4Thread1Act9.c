#include "context.h"
extern s32 D_801E8220;
extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

extern void func_801CED5C(s32);

s32 demo15Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    func_801CC4D8(1, 0x02A8003C, 0, 0, 30.0f);
    D_801E8220 = 0;
    func_801CED5C(1);
    return 0xA;
}
