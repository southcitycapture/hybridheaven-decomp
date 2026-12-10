#include "context.h"

extern void func_801CC528(void);

s32 demo00Cut2Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x75FC43A) != 0) {
        func_801CC528();
    }
    return 0x12;
}
