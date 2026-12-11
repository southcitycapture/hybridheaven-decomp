#include "common.h"

s32 demoActor29IsBlending(void);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 D_801E732C;

s32 demo25Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005F, 0, 0, 3.0f);
        D_801E732C = 0;
        return 6;
    }
    return 5;
}
