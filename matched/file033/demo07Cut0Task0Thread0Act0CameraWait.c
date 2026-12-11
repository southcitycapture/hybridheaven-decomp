#include "context.h"
extern void demoCamMoveStart();
extern void demoSoundPlay();
s32 demoTimeElapsed(u64 time);
extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
s32 demoTimeElapsed(u64 time);
s32 demo07Cut0Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov((33.3f));
    if (demoTimeElapsed(0) != 0) {
        demoSoundPlay(0x77);
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
