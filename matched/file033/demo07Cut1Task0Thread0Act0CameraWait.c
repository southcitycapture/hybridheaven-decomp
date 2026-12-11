#include "common.h"

extern void demoCamSetNear(f32);
extern void demoCamSetFov(f32);
extern void demoCamMoveStart();
extern f32 D_801F4848;

s32 demo07Cut1Task0Thread0Act0CameraWait(s32 arg0, s32 arg1) {
    demoCamSetNear(5.0f);
    demoCamSetFov((33.29999923706055f));
    if (demoTimeElapsed(0) != 0) {
        demoCamMoveStart();
        return 1;
    }
    return 0;
}
