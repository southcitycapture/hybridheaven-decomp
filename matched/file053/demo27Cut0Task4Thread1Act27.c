#include "context.h"

s32 demo27Cut0Task4Thread1Act27(s32 arg0, s32 arg1) {
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80045, 0, 0x100, 10.0f);
        return 0x1C;
    }
    return 27;
}
