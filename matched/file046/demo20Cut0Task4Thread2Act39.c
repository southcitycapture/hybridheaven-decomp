#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demo02Actor2F148IsBlending(void);
extern s32 D_801EA990;

s32 demo20Cut0Task4Thread2Act39(s32 arg0, s32 arg1) {
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200059, 0, 0, 6.0f);
        D_801EA990 = 0;
        return 0x28;
    }
    return 0x27;
}
