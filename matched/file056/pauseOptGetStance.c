#include "context.h"

extern u8 D_8017DCCC;

s32 pauseOptGetStance(void) {
    if (D_8017DCCC == 0) {
        return 1;
    }
    return 2;
}
