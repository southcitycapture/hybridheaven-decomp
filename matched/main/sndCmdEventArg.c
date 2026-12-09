#include "context.h"

extern void sndCmdQueueEvent(s32, u8, s32, s32);
extern u8 *D_800CBDA0;

/* GGA: sndCmdEventArg */
void sndCmdEventArg(void) {
    u8 temp_a1;
    u8 temp_a2;

    temp_a1 = *D_800CBDA0++;
    temp_a2 = *D_800CBDA0++;
    sndCmdQueueEvent(1, temp_a1, temp_a2, 0);
}
