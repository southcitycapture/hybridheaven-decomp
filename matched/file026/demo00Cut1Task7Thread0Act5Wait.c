#include "common.h"

s32 demo00Cut1Task7Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07515250) != 0) {
        return 6;
    }
    return 5;
}
