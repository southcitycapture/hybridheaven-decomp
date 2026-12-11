#include "context.h"

s32 demo09Cut0Task4Thread1Act7(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 6) {
        demoMotionSet(1, 0x03480083, 0, 0, 3.0f);
        demo09Actor36SetFaceAnim(1);
        return 0x11;
    }
    if (demo09Actor36IsMotionEnded() != 0) {
        demo09Actor36SetFaceAnim(0);
    }
    return 7;
}
