#include "common.h"
#include "common.h"
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);

void mathRotVecEuler(s16 arg0, s16 arg1, s16 arg2, f32 *arg3, f32 *arg4, f32 *arg5) {
    f32 sa, ca, sb, cb, sc, cc;
    s32 angle;
    f32 sasb;
    f32 ox, oy, oz;

    angle = arg0;
    sa = mathSinTbl13(angle);
    ca = mathCosTbl13(angle);
    angle = arg1;
    sb = mathSinTbl13(angle);
    cb = mathCosTbl13(angle);
    angle = arg2;
    sc = mathSinTbl13(angle);
    cc = mathCosTbl13(angle);
    sasb = sa * sb;
    ox = cb * cc * *arg3 + (sasb * cc - ca * sc) * *arg4 + (ca * sb * cc + sa * sc) * *arg5;
    oy = cb * sc * *arg3 + (sasb * sc + ca * cc) * *arg4 + (ca * sb * sc - sa * cc) * *arg5;
    oz = -sb * *arg3 + sa * cb * *arg4 + ca * cb * *arg5;
    *arg3 = ox;
    *arg4 = oy;
    *arg5 = oz;
}
