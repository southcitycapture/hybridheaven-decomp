#include "context.h"
f32 a10FallSpeedStep(f32 arg0) {
    f32 var_fv1;

    var_fv1 = (f32) ((f64) arg0 + (-0.3));
    if ((f64) var_fv1 < -10.0) {
        var_fv1 = -10.0f;
    }
    return var_fv1;
}
