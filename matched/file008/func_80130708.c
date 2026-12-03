#include "common.h"
#include "common.h"

/* private prototype: this call only matches with a u16 first parameter (the file's definition says s32) */
f32 func_801306D0(u16, f32 *);                      /* extern */

f32 func_80130708(u16 angle) {
    f32 sine;
    f32 cosine;

    sine = func_801306D0(angle, &cosine);
    if (cosine == 0.0f) {
        return 0.0f;
    }
    return sine / cosine;
}
