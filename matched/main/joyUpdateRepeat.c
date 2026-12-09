#include "context.h"


void joyUpdateRepeat(Joy *arg0) {
    u16 var_v0;
    u32 temp_v1;

    if (arg0->repeating == 1) {
        var_v0 = arg0->repeatDelay;
    } else {
        var_v0 = arg0->repeatDelayFirst;
    }
    temp_v1 = ((arg0->stickHeld << 0x10) | arg0->held) & arg0->repeatMask;
    if (arg0->repeatLast & temp_v1) {
        arg0->repeatCount = (u16) (arg0->repeatCount + 1);
    } else {
        arg0->repeating = 0U;
        arg0->repeatCount = 0U;
    }
    if ((s32) var_v0 < (s32) arg0->repeatCount) {
        arg0->repeating = 1U;
        arg0->pressed |= (u16) (temp_v1 & 0xFFFF);
        arg0->stickPressed |= (temp_v1 >> 0x10) & 0xFFFF;
        arg0->repeatCount = 0U;
    }
    arg0->repeatLast = temp_v1;
}
