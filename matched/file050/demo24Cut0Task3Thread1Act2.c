#include "context.h"
extern void demoFrameTimerStart(s32 a0, s32 a1);

s32 demo24Cut0Task3Thread1Act2(s32 arg0, s32 arg1) {
    demoFrameTimerStart(3, 1);
    return 3;
}
