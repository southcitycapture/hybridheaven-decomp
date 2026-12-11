#include "common.h"

s32 demoActor141IsMotion(s32 arg0, s32 arg1);
s32 demo00Actor2BIsAtMotionFrame(s32 arg0, s32 arg1);
s32 demoSoundPlay(s32 arg0);

s32 demo00Cut2Task8Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03938700) != 0) {
        return 0xB;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A2);
    }
    if ((demoActor141IsMotion(0x01B8000E, 0xE) != 0) || (demoActor141IsMotion(0x01B8000E, 0x1E) != 0)) {
        demoSoundPlay(0x6A0);
    }
    return 0xA;
}
