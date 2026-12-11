#include "context.h"

struct demo12Cut0Task4Thread0Act27_Struct {
    u8 pad[0xC];
    s32 unkC;
};

extern struct demo12Cut0Task4Thread0Act24_Struct *demoGetTask(s32 a0);

s32 demo12Cut0Task4Thread0Act27(s32 arg0, s32 arg1) {
    if (demoGetTask(0)->unkC >= 0x1A) {
        demoMotionBlend(0, 0x03480074, 0, 0, 3.0f);
        return 0x1C;
    }
    return 0x1B;
}
