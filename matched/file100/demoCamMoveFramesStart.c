#include "common.h"

void demoFrameTimerStart(s32 a, s32 b);

void demoCamMoveFramesStart(void) {
    demoFrameTimerStart(0, 0x20FC);
}
