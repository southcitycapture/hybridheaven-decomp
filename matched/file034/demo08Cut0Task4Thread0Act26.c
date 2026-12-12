#include "context.h"
extern s32 gDemo08Cut0Task4Thread0Step;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

extern s32 demoActor29IsBlending();

s32 demo08Cut0Task4Thread0Act26(s32 arg0, s32 arg1) {
    if (gDemo08Cut0Task4Thread0Step == 0) {
        goto block_a;
    }
    if (gDemo08Cut0Task4Thread0Step == 1) {
        goto block_b;
    }
    return 0x1A;
block_a:
    demoMotionBlend(0, 0x02A80025, 0, 0x1000, 12.0f);
    gDemo08Cut0Task4Thread0Step = 1;
    goto done;
block_b:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x02A80025, 0, 0x1000, 1.5f);
        return 0x1B;
    }
done:
    return 0x1A;
}
