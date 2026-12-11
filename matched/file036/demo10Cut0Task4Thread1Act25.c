#include "context.h"

extern void demo10Actor142SetAltFace(s32 arg0);

s32 demo10Cut0Task4Thread1Act25(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demo10Actor142SetAltFace(1);
        demoMotionSet(1, 0x01B80042, 0, 0, 5.0f);
        return 0x1A;
    }
    return 0x19;
}
