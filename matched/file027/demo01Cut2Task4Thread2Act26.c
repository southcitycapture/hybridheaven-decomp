#include "context.h"

extern s32 D_801F488C;

s32 demo01Cut2Task4Thread2Act26(s32 arg0, s32 arg1) {
    if (D_801F488C == 0) {
        goto case0;
    }
    if (D_801F488C == 1) {
        goto case1;
    }
    return 0x1A;
case0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200015, 0, 0, 5.0f);
    D_801F488C = 1;
    goto done;
case1:
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 0x1B;
    }
done:
    return 0x1A;
}
