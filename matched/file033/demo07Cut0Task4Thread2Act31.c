#include "common.h"
extern s32 D_801F2DB4;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demo07Actor34IsBlending(void);
s32 demo07Actor34IsMotionEnded(void);
extern void demo07Actor34SetFaceAnim(s32);


s32 demo07Cut0Task4Thread2Act31(s32 arg0, s32 arg1) {
    switch (D_801F2DB4) {
    case 0:
        demoMotionSet(2, 0x0320003F, 0, 0, 3.0f);
        D_801F2DB4 = 1;
        break;
    case 1:
        if (demo07Actor34IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200040, 0, 0, 3.0f);
            D_801F2DB4 = 2;
        }
        break;
    case 2:
        if (demo07Actor34IsMotionEnded() != 0) {
            demoMotionSet(2, 0x03200040, 0, 0, 3.0f);
            D_801F2DB4 = 3;
        }
        break;
    case 3:
        if (demo07Actor34IsMotionEnded() != 0) {
            demo07Actor34SetFaceAnim(0);
            demoMotionBlend(2, 0x03200043, 0, 0, 2.0f);
            D_801F2DB4 = 4;
        }
        break;
    case 4:
        if (demo07Actor34IsBlending() == 0) {
            demoMotionSet(2, 0x03200043, 0, 0x100, 10.0f);
            return 0x20;
        }
        break;
    }
    return 0x1F;
}
