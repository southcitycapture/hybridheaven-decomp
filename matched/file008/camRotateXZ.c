#include "common.h"
f32 mathSinTbl13(s16);                             /* extern */
f32 mathCosTbl13(s16);                             /* extern */


void camRotateXZ(s16 arg0, f32 arg1, f32 arg2, f32 *arg3, f32 *arg4) {
    f32 sp1C;

    sp1C = mathCosTbl13(arg0);
    *arg3 = (mathSinTbl13(arg0) * arg2) + (arg1 * sp1C);
    sp1C = mathSinTbl13(arg0);
    *arg4 = (mathCosTbl13(arg0) * arg2) + (arg1 * -sp1C);
}
