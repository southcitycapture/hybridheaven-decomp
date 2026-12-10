#include "context.h"
s32 demoTimeElapsed(u64 time);
extern void func_801CC528(void);


s32 demo00Cut1Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0943855F) != 0) {
        func_801CC528();
    }
    return 0xB;
}
