#include "common.h"

extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);
extern void demoFrameTimerStart(s32, s32);

s32 demo23Cut0Task4Thread1Act22(s32 arg0, s32 arg1) {
    if (((s32 *) demoGetTask(0))[3] >= 0xD) {
        demoFrameTimerStart(4, 1);
        return 0x17;
    }
    return 0x16;
}
