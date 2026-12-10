#include "common.h"

s32 demo00Cut1Task7Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01399170) != 0) {
        return 2;
    }
    return 1;
}
