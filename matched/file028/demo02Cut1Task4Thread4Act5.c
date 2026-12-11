#include "common.h"

s32 demo00Actor2BIsFadeDone(void);

s32 demo02Cut1Task4Thread4Act5(s32 arg0, s32 arg1) {
    if (demo00Actor2BIsFadeDone() != 0) {
        return 0x6;
    }
    return 0x5;
}
