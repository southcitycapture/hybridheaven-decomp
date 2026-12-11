#include "common.h"

extern s32 *demoGetTask(s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo10Cut0Task4Thread1Act24(s32 arg0, s32 arg1) {
    if (demoGetTask(0)[3] >= 0xA) {
        demoMotionBlend(1, 0x01B80042, 0, 0, 15.0f);
        return 0x19;
    }
    return 0x18;
}
