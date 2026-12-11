#include "common.h"
extern s32 D_801E81C8;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

extern s32 demoActor29IsBlending(void);
extern s32 demoActor29MotionDone(void);

s32 demo15Cut0Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    switch (D_801E81C8) {
    case 0:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480049, 0, 0, 4.0f);
            D_801E81C8 = 1;
        }
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x0348004A, 0, 0, 5.0f);
            D_801E81C8 = 2;
        }
        break;
    case 2:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348004A, 0, 0x100, 4.0f);
            return 11;
        }
        break;
    case 3:
        if (demoTimeElapsed(0x81B320) != 0) {
            demoMotionBlend(0, 0x03480048, 0, 0, 5.0f);
            D_801E81C8 = 4;
        }
        break;
    case 4:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480048, 0, 0x100, 7.0f);
            return 10;
        }
        break;
    }
    return 9;
}
