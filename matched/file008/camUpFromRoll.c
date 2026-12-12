#include "common.h"

f32 mathSinTbl13(s16);                             /* extern */
f32 mathCosTbl13(s16);                             /* extern */
void mathRot2D(s16, f32 *, f32 *);              /* extern */

void camUpFromRoll(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    *arg3 = 0.0f;
    *arg4 = mathCosTbl13(arg2);
    *arg5 = mathSinTbl13(arg2);
    mathRot2D(arg1, arg3, arg4);
    mathRot2D(arg0, arg3, arg5);
}
