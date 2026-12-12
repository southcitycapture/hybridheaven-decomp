#include "common.h"
s16 mathAtan2Tbl13(f32, f32);                        /* extern */
void mathRot2D(s16, f32 *, f32 *);              /* extern */


void camRollFromUp(s16 arg0, s16 arg1, f32 arg2, f32 arg3, f32 arg4, s16 *arg5) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;

    sp1C = arg4;
    sp24 = arg2;
    sp20 = arg3;
    mathRot2D(-arg0, &sp24, &sp1C);
    mathRot2D(-arg1, &sp24, &sp20);
    *arg5 = mathAtan2Tbl13(sp1C, sp20);
}
