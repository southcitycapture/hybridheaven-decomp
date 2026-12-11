#include "context.h"
extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);
extern void demoFrameTimerStart(s32, s32);
extern void demoSoundPlay(s32);

s32 demo23Cut0Task3Thread1Act1(s32 arg0, s32 arg1) {
    if (*(s32 *)((u8 *)demoGetTask(4) + 0xC) >= 4) {
        demoFrameTimerStart(3, 1);
        demoSoundPlay(0x20D);
        return 2;
    }
    return 1;
}
