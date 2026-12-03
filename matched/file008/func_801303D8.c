#include "common.h"
#include "common.h"
s32 func_80130310(u32 arg0);
f32 func_8002FC20(f32);

u16 func_801303D8(f32 arg0, f32 arg1) {
    f32 len;
    f32 x;
    f32 y;
    f32 alen;
    u16 r;
    s32 a;

    x = arg1 < 0.0f ? -arg1 : arg1; y = arg0 < 0.0f ? -arg0 : arg0;
    len = func_8002FC20(x * x + y * y);
    alen = len < 0.0f ? -len : len;
    if (!((f64) alen < (1e-06))) {
        x /= len;
        y /= len;
    }
    if (y < x) {
        if (x == 0.0f) {
            return 0;
        }
        a = (s32) ((y * 8192.0f) / x);
        if ((u32) a >= 0x2001U) {
            a = 0x2000;
        }
        r = func_80130310(a);
    } else if (x < y) {
        if (y == 0.0f) {
            return 0;
        }
        a = (s32) ((x * 8192.0f) / y);
        if ((u32) a >= 0x2001U) {
            a = 0x2000;
        }
        r = 0x4000 - func_80130310(a);
    } else if (x == y) {
        r = 0x2000;
    }
    if (arg1 < 0.0f && arg0 >= 0.0f) {
        r = 0x8000 - r;
    } else if (arg1 < 0.0f && arg0 < 0.0f) {
        r = r + 0x8000;
    } else if (arg1 >= 0.0f && arg0 < 0.0f) {
        r = 0x10000 - r;
    }
    return r;
}
