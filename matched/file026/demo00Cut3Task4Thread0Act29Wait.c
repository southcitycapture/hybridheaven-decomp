#include "common.h"

extern void func_801CC528(void);

s32 demo00Cut3Task4Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x063C93F5) != 0) {
        func_801CC528();
    }
    return 0x1D;
}
