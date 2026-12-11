#include "context.h"

s32 demo10Actor142IsMotionEnded(void);

s32 demo10Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    if (demo10Actor142IsMotionEnded() != 0) {
        demoMotionBlend(1, 0x01B8003D, 0, 0, 5.0f);
        return 6;
    }
    return 5;
}
