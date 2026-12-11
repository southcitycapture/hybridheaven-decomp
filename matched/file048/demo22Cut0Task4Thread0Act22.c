#include "common.h"

extern s32 demoActor29IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act22(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8002F, 0, 0, 4.0f);
        return 0x17;
    }
    return 0x16;
}
