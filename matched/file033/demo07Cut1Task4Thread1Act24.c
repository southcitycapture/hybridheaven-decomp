#include "common.h"
extern s32 D_801F34DC;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demo02Actor11BIsBlending();
s32 demo02Actor11BIsMotionEnded(void);
extern void demo02Actor11BSetFaceAnim(s32);


s32 demo07Cut1Task4Thread1Act24(s32 arg0, s32 arg1)
{
    switch (D_801F34DC) {
    case 0:
        demoMotionBlend(1, 0x03480038, 0, 0, 15.0f);
        D_801F34DC = 1;
        break;
    case 1:
        if (demo02Actor11BIsBlending() == 0) {
            demoMotionSet(1, 0x03480038, 0, 0, 3.0f);
            D_801F34DC = 2;
        }
        break;
    case 2:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x03480039, 0, 0, 3.0f);
            D_801F34DC = 3;
        }
        break;
    case 3:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 4;
        }
        break;
    case 4:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionSet(1, 0x0348003A, 0, 0, 3.0f);
            D_801F34DC = 5;
        }
        break;
    case 5:
        if (demo02Actor11BIsMotionEnded() != 0) {
            demoMotionBlend(1, 0x0348003E, 0, 0, 15.0f);
            D_801F34DC = 6;
        }
        break;
    case 6:
        if (demo02Actor11BIsBlending() == 0) {
            demo02Actor11BSetFaceAnim(0);
            demoMotionSet(1, 0x0348003E, 0, 0x100, 6.0f);
            return 0x19;
        }
        break;
    }
    return 0x18;
}
