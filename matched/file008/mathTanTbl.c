#include "common.h"
#include "common.h"

f32 mathSinCos(u16 angle, f32 *c);

f32 mathTanTbl(u16 arg0) {
    f32 sin;
    f32 cos;

    arg0 &= 0x3FF;
    sin = mathSinCos(arg0, &cos);
    if (cos == 0.0f) {
        return 0.0f;
    }
    return sin / cos;
}
