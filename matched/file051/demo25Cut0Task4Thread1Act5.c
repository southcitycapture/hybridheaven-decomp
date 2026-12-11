#include "context.h"

s32 demo25Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x04100034, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
