#include "common.h"
#include "common.h"

/* private prototype: this call only matches with a u16 first parameter (the file's definition says s32) */
f32 mathSinCosU16(u16, f32 *);                      /* extern */

f32 mathTanU16(u16 angle) {
    f32 sine;
    f32 cosine;

    sine = mathSinCosU16(angle, &cosine);
    if (cosine == 0.0f) {
        return 0.0f;
    }
    return sine / cosine;
}
