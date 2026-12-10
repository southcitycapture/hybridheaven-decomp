#include "common.h"

s32 demo02Cut3Task1Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64)0x01312D00) != 0) {
        return 7;
    }
    return 6;
}
