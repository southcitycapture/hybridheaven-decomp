#include "common.h"
#include "common.h"

f32 mathSinTbl13(s16);                             /* extern */
f32 mathCosTbl13(s16);                             /* extern */

void mathRot2D(s16 arg0, f32 *arg1, f32 *arg2) {
    f32 sp1C;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;

    sp1C = mathSinTbl13(arg0);
    temp_fv0 = mathCosTbl13(arg0);
    temp_fv1 = *arg1;
    temp_fa0 = *arg2;
    *arg1 = (temp_fv1 * temp_fv0) + (temp_fa0 * -sp1C);
    *arg2 = (temp_fv1 * sp1C) + (temp_fa0 * temp_fv0);
}
