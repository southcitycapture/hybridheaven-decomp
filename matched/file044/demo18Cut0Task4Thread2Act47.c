#include "context.h"

extern void demoSoundMoveUpdate(void);

s32 demo18Cut0Task4Thread2Act47(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsMotionEnded() != 0) {
        return 0x30;
    }
    demoSoundMoveUpdate();
    return 0x2F;
}
