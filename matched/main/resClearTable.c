#include "context.h"

extern s32 func_80017384(s32 arg0, u16 arg1);
extern s32 func_800173B8(s32, s32);

/* GGA: resClearTable */
void resClearTable(void) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_80017384(var_s0, 0);
        func_800173B8(var_s0, 0);
        var_s0 += 1;
    } while (var_s0 != 0x100);
}
