#include "context.h"

extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act4(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B8003E, 0, 0, 5.0f);
        return 5;
    }
    return 4;
}
