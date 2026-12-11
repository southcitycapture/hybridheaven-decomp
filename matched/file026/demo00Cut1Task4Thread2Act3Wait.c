#include "common.h"
extern s32 D_801FB224;
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoActor30TalkAnim(s32 arg0);


extern s32 D_801CF3CC(void);
extern s32 demoActor30IsBlending(void);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo00Cut1Task4Thread2Act3Wait(s32 arg0, s32 arg1) {
    switch (D_801FB224) {
    case 0:
        demoMotionSet(2, 0x01B80003, 0, 0x1000, 5.0f);
        D_801FB224 = 1;
        break;
    case 1:
        if (D_801CF3CC() != 0) {
            demoMotionSet(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 2;
        }
        break;
    case 2:
        if (D_801CF3CC() != 0) {
            demoMotionSet(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 3;
        }
        break;
    case 3:
        if (D_801CF3CC() != 0) {
            demoMotionSet(2, 0x01B80004, 0, 0x1000, 5.0f);
            D_801FB224 = 4;
        }
        break;
    case 4:
        if (demoTimeElapsed(0x069D4490) != 0) {
            demoMotionBlend(2, 0x01B80005, 0, 0x1000, 3.0f);
            demoActor30TalkAnim(0);
            D_801FB224 = 5;
        }
        break;
    case 5:
        if (demoActor30IsBlending() == 0) {
            demoMotionSet(2, 0x01B80005, 0, 0x1000, 7.0f);
            D_801FB224 = 6;
        }
        break;
    case 6:
        if (D_801CF3CC() != 0) {
            return 4;
        }
        break;
    }
    return 3;
}
