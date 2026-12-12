#include "context.h"

extern void demo22Dobj11Kind46CFrameNext(void);

s32 demo22Cut0Task3Thread8Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x015BE67F) != 0) {
        demoFrameTimerStart(3, 8);
        return 4;
    }
    demo22Dobj11Kind46CFrameNext();
    return 3;
}
