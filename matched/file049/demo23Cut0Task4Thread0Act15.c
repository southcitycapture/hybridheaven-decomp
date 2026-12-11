#include "common.h"


extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);
extern void demoFrameTimerStart(s32, s32);

s32 demo23Cut0Task4Thread0Act15(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xB) {
        demoFrameTimerStart(4, 0);
        return 0x10;
    }
    return 0xF;
}
