#include "context.h"

extern s32 demo25Actor11DIsBlending();

s32 demo25Cut0Task4Thread3Act14(s32 arg0, s32 arg1) {
    if (demo25Actor11DIsBlending() == 0) {
        demoMotionSet(3, 0x01B80047, 0, 0x1100, 6.0f);
        demoFrameTimerStart(4, 3);
        return 0xF;
    }
    return 0xE;
}
