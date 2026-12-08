#include "common.h"
extern u8 *D_800CBDA0;
extern void func_80026140(u8 arg0, u8 arg1, u8 arg2, s16 arg3);


/* GGA: sndCmdEventValue */
void func_800261C4(u8 arg0) {
    u8 temp_a1;
    u8 temp_a2;
    s16 v;

    temp_a1 = *D_800CBDA0++;
    temp_a2 = *D_800CBDA0++;
    v = (s8) *D_800CBDA0++;
    v <<= 8;
    func_80026140(arg0, temp_a1, temp_a2, v);
}
