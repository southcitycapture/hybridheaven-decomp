#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 gDemo22Cut0Task4Thread0Step;

s32 demo22Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if (gDemo22Cut0Task4Thread0Step >= 0x13) {
        demoMotionBlend(0, 0x019100CD, 0, 0, 5.0f);
        return 0x2B;
    }
    gDemo22Cut0Task4Thread0Step += 1;
    return 0x2A;
}
