#include "common.h"
extern u8 *D_800CBDA0;
extern void sndCmdQueueEvent(u8 arg0, u8 arg1, u8 arg2, s16 arg3);


/* GGA: sndCmdEventValue */
void sndCmdEventValue(u8 arg0) {
    u8 temp_a1;
    u8 temp_a2;
    s16 v;

    temp_a1 = *D_800CBDA0++;
    temp_a2 = *D_800CBDA0++;
    v = (s8) *D_800CBDA0++;
    v <<= 8;
    sndCmdQueueEvent(arg0, temp_a1, temp_a2, v);
}
