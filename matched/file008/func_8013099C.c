#include "common.h"
#include "common.h"

f32 func_80130874(u16 angle, f32 *c);

f32 func_8013099C(u16 arg0) {
    f32 sin;
    f32 cos;

    arg0 &= 0x3FF;
    sin = func_80130874(arg0, &cos);
    if (cos == 0.0f) {
        return 0.0f;
    }
    return sin / cos;
}
