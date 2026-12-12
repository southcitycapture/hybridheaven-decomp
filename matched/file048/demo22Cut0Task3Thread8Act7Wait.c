#include "context.h"

extern void demoFrameTimerStart(s32, s32);
extern void demo22Dobj11Kind46CFramePrev(void);

s32 demo22Cut0Task3Thread8Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        demoFrameTimerStart(3, 8);
        return 8;
    }
    demo22Dobj11Kind46CFramePrev();
    return 7;
}
