#include "common.h"

extern void demoFadeBoardDestroy();
extern s32 demoFadeBoardIsBusy();

s32 demo02Cut4Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (demoFadeBoardIsBusy() == 0) {
        demoFadeBoardDestroy();
        return 5;
    }
    return 4;
}
