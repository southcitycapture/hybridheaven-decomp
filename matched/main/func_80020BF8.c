#include "context.h"

extern void sndPlayQueuedDelay(s32, u16);

void func_80020BF8(s32 arg0) {
    s32 *p = &arg0;
    sndPlayQueuedDelay(arg0 & 0xFFFF, 0);
}
