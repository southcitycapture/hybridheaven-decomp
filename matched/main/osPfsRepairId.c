#include "context.h"

s32 __osGetId();                                /* extern */

s32 osPfsRepairId(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    if (*arg0 & 5) {
        temp_v0 = __osGetId();
        var_v1 = temp_v0;
        if (temp_v0 == 0) {
            *arg0 &= ~4;
        }
    } else {
        var_v1 = 5;
    }
    return var_v1;
}
