#include "common.h"
extern s32 D_801E83B4;
extern s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern s32 demoActor29MotionDone(void);


s32 demo14Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD51D4B) != 0) {
        return 0x11;
    }
    switch (D_801E83B4) {
    case 0:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0410002B, 0, 0, 5.0f);
            D_801E83B4 = 1;
        }
        break;
    case 1:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x0410002E, 0, 0, 5.0f);
            D_801E83B4 = 2;
        }
        break;
    case 2:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0410002E, 0, 0, 3.0f);
            D_801E83B4 = 3;
        }
        break;
    case 3:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x03480043, 0, 0, 5.0f);
            D_801E83B4 = 4;
        }
        break;
    case 4:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480043, 0, 0, 4.0f);
            D_801E83B4 = 5;
        }
        break;
    case 5:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x03480044, 0, 0, 5.0f);
            D_801E83B4 = 6;
        }
        break;
    case 6:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x03480044, 0, 0, 4.0f);
            D_801E83B4 = 7;
        }
        break;
    case 7:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x0410002B, 0, 0, 5.0f);
            D_801E83B4 = 8;
        }
        break;
    case 8:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0410002B, 0, 0, 5.0f);
            D_801E83B4 = 9;
        }
        break;
    case 9:
        if (demoActor29MotionDone() != 0) {
            demoMotionBlend(0, 0x0348005F, 0, 0, 5.0f);
            D_801E83B4 = 0xA;
        }
        break;
    case 10:
        if (demoActor29IsBlending() == 0) {
            demoMotionSet(0, 0x0348005F, 0, 0, 3.0f);
            D_801E83B4 = 0xB;
        }
        break;
    case 11:
        if (demoActor29MotionDone() != 0) {
            return 0x11;
        }
        break;
    }
    return 0x10;
}
