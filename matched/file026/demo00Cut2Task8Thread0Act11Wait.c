#include "context.h"

s32 demo00Cut2Task8Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x03D09000) != 0) {
        demoSoundQueue(0x62C);
        demoSoundQueue(0x62D);
        return 0xC;
    }
    if ((demo00Actor2BIsAtMotionFrame(0x01680003, 0x14) != 0) || (demo00Actor2BIsAtMotionFrame(0x01680003, 0x28) != 0)) {
        demoSoundPlay(0x6A3);
    }
    if ((demoActor141IsMotion(0x01B8000E, 0xE) != 0) || (demoActor141IsMotion(0x01B8000E, 0x1E) != 0)) {
        demoSoundPlay(0x6A1);
    }
    return 0xB;
}
