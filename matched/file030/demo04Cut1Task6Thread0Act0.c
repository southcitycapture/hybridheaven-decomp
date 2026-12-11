#include "common.h"

extern void demoTimerStart(s32, s32);
extern u8 D_801BBD54;

s32 demo04Cut1Task6Thread0Act0(s32 arg0, s32 arg1) {
    if (D_801BBD54 != 0) {
        return 0;
    }
    demoTimerStart(6, 0);
    return 1;
}
