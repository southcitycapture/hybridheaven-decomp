#include "context.h"

extern s32 demo00Actor2BIsAtMotionFrame();
s32 demo00Cut2Task8Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02C40200) != 0) {
        demoSoundPlay(0x69A);
        return 8;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A3);
    }
    return 7;
}
