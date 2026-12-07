#include "common.h"
#include "common.h"
extern f32 func_80032720(f32);

f32 func_80130670(u16 arg0) {
    u32 temp_a0;

    temp_a0 = arg0;
    return func_80032720((f32) ((f64) ((f32) temp_a0 / 32768.0f) * (3.141592653589793)));
}
