#include "context.h"

extern s32 func_801CC4D8(s32, s32, u16, u16, f32);
extern s32 D_801E2C00;

s32 demo05Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    func_801CC4D8(2, 0x03200021, 0, 0, 30.0f);
    D_801E2C00 = 0;
    return 5;
}
