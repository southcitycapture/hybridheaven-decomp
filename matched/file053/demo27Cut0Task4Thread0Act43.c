#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending(void);

s32 demo27Cut0Task4Thread0Act43(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 44;
    }
    return 43;
}
