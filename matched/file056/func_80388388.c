#include "context.h"

void func_80388444();

extern void func_80006088(s32);
extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_801BCC25;

typedef struct func_80388388_Arg0 {
    u8 pad0[0xB0];
    s32 unkB0;
} func_80388388_Arg0;

void func_80388388(func_80388388_Arg0 *arg0, s32 *arg1) {
    s32 temp_v0;
    s8 var_s0;

    temp_v0 = arg0->unkB0;
    arg0->unkB0 = temp_v0 - 1;
    if ((temp_v0 < 0) || (D_801BCC25 == 0)) {
        func_8001B204(3, 0, 0, "");
        func_8001B204(4, 0, 0, "");
        var_s0 = 0xD;
        do {
            func_80006088(arg1[var_s0]);
            var_s0 -= 1;
        } while (var_s0 >= 0);
        arg0->unkB0 = 5;
        func_800058DC((s32) arg0, (void *) func_80388444);
    }
}
