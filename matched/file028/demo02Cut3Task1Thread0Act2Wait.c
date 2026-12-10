#include "common.h"

s32 demo02Cut3Task1Thread0Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        return 3;
    }
    return 2;
}
