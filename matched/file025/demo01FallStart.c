#include "context.h"

extern void demoTimerStart(s32, s32);
extern s32 gDemo01FallActive;

void demo01FallStart(void) {
    demoTimerStart(3, 0x1F40);
    gDemo01FallActive = 0xFC84;
}
