#include "context.h"

extern s32 demo02Actor2F148IsBlending();

s32 demo25Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x0320005C, 0, 0, 4.0f);
        return 0xB;
    }
    return 0xA;
}
