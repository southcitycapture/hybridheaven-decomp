#include "context.h"
extern s32 D_801E6B48;
extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoActor29IsBlending(void);

extern s32 D_801E6B4C;

s32 demo12Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x0348005F, 0, 0, 3.0f);
        D_801E6B48 = 0;
        D_801E6B4C = 0;
        return 7;
    }
    return 6;
}
