#include "common.h"
extern s32 D_801F3F08;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo01Actor32SetFaceAnim(s32);
extern s32 demo01Actor32IsBlending();
extern s32 demo01Actor32IsMotionEnded(void);


s32 demo01Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    switch (D_801F3F08) {
    case 0:
        demoMotionBlend(2, 0x03200016, 0, 0, 5.0f);
        D_801F3F08 = 1;
        break;
    case 1:
        if (demo01Actor32IsBlending() == 0) {
            demoMotionSet(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 2;
        }
        break;
    case 2:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200016, 0, 0, 6.0f);
            D_801F3F08 = 3;
        }
        break;
    case 3:
        if (demo01Actor32IsMotionEnded() != 0) {
            demo01Actor32SetFaceAnim(0);
            demoMotionBlend(2, 0x03200000, 0, 0, 5.0f);
            D_801F3F08 = 4;
        }
        break;
    case 4:
        if (demo01Actor32IsBlending() == 0) {
            return 0x1A;
        }
        break;
    }
    return 0x19;
}
