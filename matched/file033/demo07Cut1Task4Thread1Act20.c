#include "context.h"

extern s32 D_801F34E0;
extern s32 B_801F34E0;
extern f32 D_801F4A7C;

s32 demo07Cut1Task4Thread1Act20(s32 arg0, s32 arg1) {
    u8 *p;

    if (D_801F34DC == 0) goto l0;
    if (D_801F34DC == 1) goto l1;
    if (D_801F34DC == 2) goto l2;
    return 0x14;
l0:
    demoMotionBlend(1, 0x03480037, 0, 0, 15.0f);
    D_801F34E0 = 0;
    D_801F34DC = 1;
    goto done;
l1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480037, 0, 0, 3.0f);
        D_801F34DC = 2;
    }
    if (D_801F34E0 == 4) {
        p = *(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 8) + 8) + 0x24) + 0x2C);
        demoSoundPlayAt(*(f32 *)(p + 4), *(f32 *)(p + 8), *(f32 *)(p + 0xC), 0x678, (1.2000000476837158f), 1.0f);
    }
    D_801F34E0 = B_801F34E0 + 1;
    goto done;
l2:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 0x15;
    }
done:
    return 0x14;
}
