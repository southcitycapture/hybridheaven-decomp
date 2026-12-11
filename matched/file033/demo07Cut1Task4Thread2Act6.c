#include "context.h"

extern s32 D_801F362C;

s32 demo07Cut1Task4Thread2Act6(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x0320004B, 0, 0, 6.0f);
    demo07Actor34SetFaceAnim(1);
    D_801F362C = 0;
    return 7;
}
