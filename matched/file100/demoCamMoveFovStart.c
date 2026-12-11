#include "common.h"

void demoTimerStart(s32 a, s32 b);

void demoCamMoveFovStart(void) {
    demoTimerStart(0, 0x1F40);
}
