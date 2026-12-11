#include "common.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone();


extern s32 D_801F345C;

s32 demo07Cut1Task4Thread0Act19(s32 arg0, s32 arg1) {
    switch (D_801F345C) {
    case 0:
        demoMotionBlend(0, 0x0348003C, 0, 0, 15.0f);
        D_801F345C = 1;
        break;
    case 1:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 2;
        }
        break;
    case 2:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionSet(0, 0x0348003C, 0, 0, 3.0f);
            D_801F345C = 4;
        }
        break;
    case 4:
        if (demoActor29MotionDone() != 0) {
            return 0x14;
        }
        break;
    }
    return 0x13;
}
