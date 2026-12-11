#include "context.h"

extern s32 demo10Actor142IsBlending(void);
s32 demo10Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80040, 0, 0, 6.0f);
        return 0xF;
    }
    return 0xE;
}
