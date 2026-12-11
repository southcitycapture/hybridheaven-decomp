#include "context.h"
extern s32 D_801E7144;
extern struct demo23Cut0Task4Thread0Act15_Struct *demoGetTask(s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo23Cut0Task4Thread0Act21(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0xF) {
        demoMotionBlend(0, 0x01680040, 0, 0, 20.0f);
        D_801E7144 = 0;
        return 0x16;
    }
    return 0x15;
}
