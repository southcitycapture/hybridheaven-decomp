#include "context.h"

/* GGA: sndCmdMark */
void sndCmdMark(void) {
    *(s32 *) ((u8 *) D_800CBDA4 + 0x6C) = (s32) D_800CBDA0;
}
