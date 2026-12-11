#include "context.h"

s32 resFree(s32);                             /* extern */

/* GGA: resFreeList */
s32 resFreeList(s32 *arg0) {
    s32 temp_v1;

    for (;;) {
        temp_v1 = resFree(*arg0 & 0x0FFFFFFF & 0xFFFF);
        if (*arg0 & 0x40000000) {
            break;
        }
        arg0 += 2;
    }
    return temp_v1;
}
