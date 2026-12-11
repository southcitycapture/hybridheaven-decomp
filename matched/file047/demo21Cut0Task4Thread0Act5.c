#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending(void);

s32 demo21Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480051, 0, 0, 8.0f);
        return 6;
    }
    return 5;
}
