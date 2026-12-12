#include "context.h"

s32 resCount();                                /* extern */

void resPrintTable(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = resCount();
    var_v1 = 0;
    if (temp_v0 >= 0) {
        do {
            var_v1 += 1;
        } while (temp_v0 >= var_v1);
    }
}
