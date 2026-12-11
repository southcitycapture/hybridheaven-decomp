#include "context.h"
void *demoGetTask(s32 arg0);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo25Cut0Task4Thread0Act17(s32 arg0, s32 arg1) {
    if (((demo25Cut0Task0Thread0Act12_Struct *)demoGetTask(0))->unkC >= 0x16) {
        demoMotionBlend(0, 0x01B80026, 0, 0, 5.0f);
        return 0x12;
    }
    return 0x11;
}
