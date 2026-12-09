#include "context.h"

s32 resInList(u16, s32);

/* GGA: resFreeNotInList */
extern s32 func_800170C8();
s32 resFreeNotInList(s32 arg0) {
    u16 temp_s0;
    u16 temp_v0;
    s32 var_s1;
    s32 var_s2;

    var_s1 = 0;
    var_s2 = 0;
loop_1:
    if (resCount() >= var_s1) {
        temp_v0 = func_80017014(var_s1);
        temp_s0 = temp_v0;
        if (temp_v0 != 0) {
            if (resInList(temp_s0, arg0) == -1) {
                var_s2 = func_800170C8(temp_s0 & 0xFFFF);
            } else {
                var_s1 += 1;
            }
            goto loop_1;
        }
    }
    return var_s2;
}
