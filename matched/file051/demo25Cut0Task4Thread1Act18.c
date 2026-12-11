#include "context.h"

s32 demo25Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x01B80027, 0, 0x100, 10.0f);
        return 0x13;
    }
    return 0x12;
}
