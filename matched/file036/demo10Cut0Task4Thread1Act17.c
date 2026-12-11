#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo10Actor142IsBlending(void);

s32 demo10Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    if (demo10Actor142IsBlending() == 0) {
        demoMotionSet(1, 0x01B80041, 0, 0, 6.0f);
        return 0x12;
    }
    return 0x11;
}
