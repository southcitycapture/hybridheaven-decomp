#include "context.h"

extern u8 *D_800CBDA0;
extern void *D_800CBDA4;

/* GGA: sndCmdRepeatStart */
void sndCmdRepeatStart(void) {
    ((u8 *) D_800CBDA4)[0x70] = 0;
    ((s32 *) D_800CBDA4)[0x74 / 4] = D_800CBDA0;
}
