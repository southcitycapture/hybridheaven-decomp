#include "context.h"

extern void demoTimerStart(s32 arg0, s32 arg1);
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern s32 D_80206510;

s32 demo02Cut1Task6Thread0Act4(s32 arg0, s32 arg1) {
    if (D_80206510 == 0) {
        goto block_0;
    }
    if (D_80206510 == 1) {
        goto block_1;
    }
    return 4;
block_0:
    demoTimerStart(6, 0);
    D_80206510 = 1;
    goto ret4;
block_1:
    if (demoTimerElapsed(6, 0, 2.0f) != 0) {
        demoTimerStop(6, 0);
        return 5;
    }
ret4:
    return 4;
}
