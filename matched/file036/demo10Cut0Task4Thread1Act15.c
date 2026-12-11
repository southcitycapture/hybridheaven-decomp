#include "common.h"

s32 demo10Actor142IsMotionEnded(void);

s32 demo10Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    if (demo10Actor142IsMotionEnded() != 0) {
        return 0x10;
    }
    return 0xF;
}
