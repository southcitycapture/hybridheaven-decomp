#include "common.h"

extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demo02Actor11BIsBlending();
extern s32 demo02Actor11BIsMotionEnded(void);
extern void demo02Actor11BSetFaceAnim(s32);
extern s32 D_801EA7AC;

s32 demo13Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    switch (D_801EA7AC) {
    case 0:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
            D_801EA7AC = 1;
        }
        break;
    case 1:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x03480069, 0, 0, 10.0f);
            D_801EA7AC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
            D_801EA7AC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionBlend(1, 0x0348007D, 0, 0, 2.0f);
            D_801EA7AC = 6;
        }
        break;
    case 4:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480069, 0, 0, 4.0f);
            D_801EA7AC = 5;
        }
        break;
    case 5:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionBlend(1, 0x0348007D, 0, 0, 3.0f);
            D_801EA7AC = 6;
        }
        break;
    case 6:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x0348007D, 0, 0x100, 10.0f);
            return 15;
        }
        break;
    }
    return 14;
}
