#include "context.h"

extern s32 demoActor2DMotionDone(void);

s32 demo12Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80059, 0, 0, 15.0f);
        return 6;
    }
    return 5;
}
