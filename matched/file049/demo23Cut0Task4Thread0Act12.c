#include "context.h"
extern s32 D_801E7144;
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo23Cut0Task4Thread0Act12(s32 arg0, s32 arg1) {
    if (D_801E7144 >= 0xB) {
        demoMotionBlend(0, 0x01B8001B, 0, 0, 5.0f);
        return 0xD;
    }
    D_801E7144 += 1;
    return 0xC;
}
