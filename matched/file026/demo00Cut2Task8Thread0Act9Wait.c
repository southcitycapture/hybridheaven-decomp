#include "context.h"

extern s32 demo00Actor2BIsAtMotionFrame();
s32 demo00Cut2Task8Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02F1C8C0) != 0) {
        demoSoundQueue(0x629);
        demoSoundQueue(0x62A);
        demoSoundQueue(0x62B);
        return 0xA;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A2);
    }
    return 9;
}
