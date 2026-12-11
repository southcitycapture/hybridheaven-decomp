#include "common.h"
extern s32 D_801F4D08;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demo01Actor32SetFaceAnim(s32);
extern s32 demo01Actor32IsMotionEnded(void);


s32 demo01Cut3Task4Thread2Act13(s32 arg0, s32 arg1) {
    switch (D_801F4D08) {
    case 0:
        demo01Actor32SetFaceAnim(1);
        demoMotionSet(2, 0x0320000A, 0, 0x1000, 5.0f);
        D_801F4D08 = 1;
        break;
    case 1:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000B, 0, 0x1000, 6.0f);
            D_801F4D08 = 2;
        }
        break;
    case 2:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000B, 0, 0x1000, 6.0f);
            D_801F4D08 = 3;
        }
        break;
    case 3:
        if (demo01Actor32IsMotionEnded() != 0) {
            demoMotionSet(2, 0x0320000C, 0, 0x1000, 5.0f);
            D_801F4D08 = 4;
        }
        break;
    case 4:
        if (demo01Actor32IsMotionEnded() != 0) {
            demo01Actor32SetFaceAnim(0);
            return 0xE;
        }
        break;
    }
    return 0xD;
}
