#include "context.h"


extern struct sdataAlloc_Struct gMainWork;

s32 sdataAlloc(void) {
    s32 var_a0;
    s32 var_v0;
    u8 *var_v1;

    var_v1 = gMainWork.unkC4;
    var_a0 = gMainWork.unkBC;
    var_v0 = 0;
    if ((s32) gMainWork.unkB6 > 0) {
        do {
            var_v0 += 1;
            if (*var_v1 != 0) {
                var_v1 += 1;
                var_a0 += 0x50;
            } else {
                *var_v1 = 1;
                return var_a0;
            }
        } while (var_v0 < (s32) gMainWork.unkB6);
    }
    return 0;
}
