#include "context.h"

extern u8 D_801BBD54;

s32 demo04Cut1Task6Thread0Act6(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 6;
    }
    return 7;
}
