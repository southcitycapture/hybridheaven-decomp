#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demo02Actor2F148IsBlending(void);
extern s32 demo02Actor2F148IsMotionEnded(void);
extern s32 D_801ED0F8;

s32 demo18Cut0Task4Thread2Act13(s32 arg0, s32 arg1) {
    switch (D_801ED0F8) {
    case 0:
        if (demo02Actor2F148IsMotionEnded() != 0) {
            demoMotionBlend(2, 0x0320005E, 0, 0, 5.0f);
            D_801ED0F8 = 1;
        }
        break;
    case 1:
        if (demo02Actor2F148IsBlending() == 0) {
            demoMotionSet(2, 0x0320005E, 0, 0, 10.0f);
            D_801ED0F8 = 2;
        }
        break;
    case 2:
        if (demo02Actor2F148IsMotionEnded() != 0) {
            demoMotionBlend(2, 0x0320005F, 0, 0, 5.0f);
            D_801ED0F8 = 3;
        }
        break;
    case 3:
        if (demo02Actor2F148IsBlending() == 0) {
            demoMotionSet(2, 0x0320005F, 0, 0, 4.0f);
            D_801ED0F8 = 4;
        }
        break;
    case 4:
        if (demo02Actor2F148IsMotionEnded() != 0) {
            return 0xE;
        }
        break;
    }
    return 0xD;
}
