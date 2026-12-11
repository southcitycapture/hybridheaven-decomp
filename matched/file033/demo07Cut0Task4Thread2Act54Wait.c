#include "common.h"
#include "known.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demo07Actor34SetPropVisible(s32);

s32 demo07Cut0Task4Thread2Act54Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x53EC60) != 0) {
        demo07Actor34SetPropVisible(1);
        demoMotionBlend(2, 0x03200048, 0, 0, 15.0f);
        return 0x37;
    }
    return 0x36;
}
