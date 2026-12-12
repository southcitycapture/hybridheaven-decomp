#include "context.h"

extern s32 gDemo22Cut0Task4Thread0Count;

s32 demo22Cut0Task4Thread0Act43(s32 arg0, s32 arg1) {
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x019100CD, 0, 0, 6.0f);
        gDemo22Cut0Task4Thread0Count = 0;
        return 0x2C;
    }
    return 0x2B;
}
