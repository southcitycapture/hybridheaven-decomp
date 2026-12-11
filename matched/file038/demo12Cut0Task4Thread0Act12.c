#include "common.h"

extern s32 demoActor29IsBlending(void);
extern s32 demoMotionSet(s32, s32, s32, s32, f32);

s32 demo12Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480064, 0, 0, 3.0f);
        return 0xD;
    }
    return 0xC;
}
