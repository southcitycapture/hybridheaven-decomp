#include "context.h"
extern void demo22Dobj6Kind46DFrameNext();
s32 demoTimeElapsed(u64 time);

s32 demo22Cut0Task3Thread5Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7DF) != 0) {
        demoFrameTimerStart(3, 5);
        return 3;
    }
    demo22Dobj6Kind46DFrameNext();
    return 2;
}
