#include "context.h"

s32 demo00Cut2Task4Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02A57D80) != 0) {
        demoMotionSet(1, 0x02A80001, 0, 0x1000, 13.0f);
        return 9;
    }
    return 8;
}
