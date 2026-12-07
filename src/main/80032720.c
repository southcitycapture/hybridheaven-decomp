#include "common.h"

/* Readonly objects, formerly D_8004D480.s. */
/* the polynomial coefficients func_80032720 (cosf) evaluates: libultra's P[] */
const f64 D_8004D480[5] = { 1.0, -0.16666659550427756, 0.0083330662460821547, -0.00019809602901937949, 2.6057806379680372e-06 };
/* end readonly objects */


#define D_8004D480 D_8004D480__func_80032720
#define D_8004D4A8 D_8004D4A8__func_80032720
#define D_8004D4B0 D_8004D4B0__func_80032720
#define D_8004D4B8 D_8004D4B8__func_80032720
#define D_8004D4C0 D_8004D4C0__func_80032720
#define D_8004D4D0 D_8004D4D0__func_80032720

extern f64 D_8004D480[];
extern f64 D_8004D4A8;
extern f64 D_8004D4B0;
extern f64 D_8004D4B8;
extern f32 D_8004D4C0;
extern f32 D_8004D4D0;

f32 func_80032720(f32 x) {
    f64 dx, xsq, poly;
    f64 dn;
    f32 xabs;
    s32 n;
    f64 result;
    s32 ix, xpt;

    ix = *(s32 *)&x;
    xpt = (ix >> 22);
    xpt &= 0x1ff;

    if (xpt < 0x136) {
        xabs = (x > 0.0f) ? x : -x;
        dx = xabs;
        dn = dx * D_8004D4A8 + .5;
        if (0.0 <= dn) {
            n = dn + .5;
        } else {
            n = dn - .5;
        }
        dn = n;
        dn -= .5;
        dx -= dn * D_8004D4B0;
        dx -= dn * D_8004D4B8;
        xsq = dx * dx;
        poly = ((D_8004D480[4] * xsq + D_8004D480[3]) * xsq + D_8004D480[2]) * xsq + D_8004D480[1];
        result = dx + (dx * xsq) * poly;
        if ((n & 0x0001) == 0) {
            return (f32)result;
        }
        return -(f32)result;
    }
    if (x != x) {
        return D_8004D4D0;
    }
    return D_8004D4C0;
}
#undef D_8004D480
#undef D_8004D4A8
#undef D_8004D4B0
#undef D_8004D4B8
#undef D_8004D4C0
#undef D_8004D4D0

/* Readonly constants retained after the last ASM donor became C. */
static const f64 D_8004D4A8__rodata[] = {0.3183098861837907};
static const f64 D_8004D4B0__rodata[] = {3.1415926218032837};
static const f64 D_8004D4B8__rodata[] = {3.178650954705639e-08};
static const f32 D_8004D4C0__rodata[] = {0.0f};
