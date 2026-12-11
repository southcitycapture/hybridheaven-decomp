#include "context.h"

extern s32 demoActor29MotionDone();
extern s32 D_801E6A58;

s32 demo11Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        D_801E6A58 = 0;
        return 6;
    }
    return 5;
}
