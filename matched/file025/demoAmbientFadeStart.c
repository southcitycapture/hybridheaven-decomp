#include "context.h"

extern void demoTimerStart(s32, s32);

void demoAmbientFadeStart(void) {
    demoTimerStart(1, 0x56D8);
}
