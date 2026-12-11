#include "context.h"

s32 demo10Cut0Task4Thread1Act32(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80043, 0, 0, 10.0f);
        return 0x21;
    }
    return 0x20;
}
