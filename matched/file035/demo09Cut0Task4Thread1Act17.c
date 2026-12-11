#include "context.h"

s32 demo09Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xA) {
        demoMotionSet(1, 0x03480087, 0, 0, 5.0f);
        demo09Actor36SetFaceAnim(1);
        return 0x15;
    }
    if (demo09Actor36IsMotionEnded() != 0) {
        demo09Actor36SetFaceAnim(0);
    }
    return 0x11;
}
