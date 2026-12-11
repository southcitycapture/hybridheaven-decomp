#include "context.h"

extern s32 demo02Actor2F148IsBlending();
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoSoundMoveUpdate(void);

s32 demo18Cut0Task4Thread2Act46(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200065, 0, 0, 3.0f);
        return 0x2F;
    }
    demoSoundMoveUpdate();
    return 0x2E;
}
