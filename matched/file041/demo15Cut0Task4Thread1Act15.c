#include "common.h"
extern s32 D_801E8220;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor2DTalkAnim(s32);
extern s32 demoActor2DIsBlending(void);
extern s32 demoActor2DMotionDone();


s32 demo15Cut0Task4Thread1Act15(s32 arg0, s32 arg1)
{
    switch (D_801E8220) {
    case 0:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003C, 0, 0, 4.0f);
            D_801E8220 = 1;
        }
        break;
    case 1:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A8003E, 0, 0, 5.0f);
            D_801E8220 = 2;
        }
        break;
    case 2:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003E, 0, 0, 5.0f);
            D_801E8220 = 3;
        }
        break;
    case 3:
        if (demoActor2DMotionDone() != 0) {
            demoMotionBlend(1, 0x02A8003D, 0, 0, 5.0f);
            D_801E8220 = 4;
        }
        break;
    case 4:
        if (demoActor2DIsBlending() == 0) {
            demoMotionSet(1, 0x02A8003D, 0, 0, 10.0f);
            D_801E8220 = 5;
        }
        break;
    case 5:
        if (demoActor2DMotionDone() != 0) {
            demoActor2DTalkAnim(0);
            return 16;
        }
        break;
    }
    return 15;
}
