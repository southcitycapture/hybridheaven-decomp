#include "common.h"
extern s32 D_801E6B48;
extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoMotionBlend(s32 a, s32 b, s32 c, s32 d, f32 e);
extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone(void);


s32 demo12Cut0Task4Thread0Act25(s32 arg0, s32 arg1) {
    switch (D_801E6B48) {
    case 0:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480061, 0, 0, 5.0f);
            D_801E6B48 = 1;
        }
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x03480062, 0, 0, 3.0f);
            D_801E6B48 = 2;
        }
        break;
    case 2:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480062, 0, 0, 6.0f);
            D_801E6B48 = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x0348005E, 0, 0, 3.0f);
            D_801E6B48 = 4;
        }
        break;
    case 4:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348005E, 0, 0x100, 10.0f);
            return 0x1A;
        }
        break;
    }
    return 0x19;
}
