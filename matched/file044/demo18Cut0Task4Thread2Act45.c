#include "context.h"
s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void demoSoundMoveUpdate(void);

s32 demo18Cut0Task4Thread2Act45(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200065, 0, 0, 5.0f);
    demoSoundMoveUpdate();
    return 0x2E;
}
