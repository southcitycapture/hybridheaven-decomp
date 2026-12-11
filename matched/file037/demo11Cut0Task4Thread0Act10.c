#include "context.h"

struct demo11Cut0Task4Thread0Act10_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

struct demo11Cut0Task4Thread0Act10_Struct *demoGetTask(s32 arg0);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo11Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 6) {
        demoMotionBlend(0, 0x04100029, 0, 0, 5.0f);
        return 0xB;
    }
    return 0xA;
}
