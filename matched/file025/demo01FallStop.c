#include "context.h"

extern void demoTimerStop(s32, s32);
extern s32 gDemo01FallActive;

void demo01FallStop(void) {
    demoTimerStop(3, 0x1F40);
    gDemo01FallActive = 0;
}
