#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demoActor29IsBlending(void);

s32 demo27Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x01B8003C, 0, 0, 4.0f);
        return 0x1B;
    }
    return 26;
}
