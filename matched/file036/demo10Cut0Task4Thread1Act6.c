#include "context.h"

extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B8003D, 0, 0x100, 10.0f);
        return 7;
    }
    return 6;
}
