#include "context.h"

extern void sndCmdQueueEvent(s32, u8, s32, s32);
extern u8 *D_800CBDA0;

/* GGA: sndCmdEvent */
void sndCmdEvent(void) {
    u8 temp_a1;

    temp_a1 = *D_800CBDA0;
    D_800CBDA0 += 1;
    sndCmdQueueEvent(0, temp_a1, 0, 0);
}
