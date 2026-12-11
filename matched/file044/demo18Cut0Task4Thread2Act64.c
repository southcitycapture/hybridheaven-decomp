#include "common.h"

s32 demo02Actor2F148IsMotionEnded();
void demoSoundPlay(s32 arg0);

s32 demo18Cut0Task4Thread2Act64(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoSoundPlay(0x25C);
        return 0x41;
    }
    return 0x40;
}
