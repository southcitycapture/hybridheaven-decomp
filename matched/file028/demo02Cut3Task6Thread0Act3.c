#include "common.h"

s32 demoFadeBoardIsBusy();

s32 demo02Cut3Task6Thread0Act3(s32 arg0, s32 arg1) {
    if (demoFadeBoardIsBusy() == 0) {
        return 0x4;
    }
    return 0x3;
}
