#include "context.h"

s32 picReadBit();                                /* extern */
s32 picReadBits(s32);                             /* extern */

/* GGA: picReadLength */
s32 picReadLength(void) {
    s32 var_s0;

    var_s0 = 1;
    if (picReadBit() != 0) {
        do {
            var_s0 += 1;
        } while (picReadBit() != 0);
    }
    return (picReadBits(var_s0) + (1 << var_s0)) - 1;
}
