#include "common.h"

void demoTimerStart(s32 a, s32 b);

void demoCamFovMoveStart(void) {
    demoTimerStart(0, 0x2328);
}
