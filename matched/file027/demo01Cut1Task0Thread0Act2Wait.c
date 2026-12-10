#include "common.h"

s32 demo01Cut1Task0Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x40163F) != 0) {
        return 3;
    }
    return 2;
}
