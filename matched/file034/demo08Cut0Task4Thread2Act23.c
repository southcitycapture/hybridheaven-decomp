#include "common.h"

s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
s32 demoActor57AIsBlending(void);
extern s32 D_801E8E98;

s32 demo08Cut0Task4Thread2Act23(s32 arg0, s32 arg1) {
    if (D_801E8E98 == 0) {
        goto case0;
    }
    if (D_801E8E98 == 1) {
        goto case1;
    }
    return 0x17;
case0:
    demoMotionBlend(2, 0x02A80026, 0, 0x1000, 12.0f);
    D_801E8E98 = 1;
    goto end;
case1:
    if (demoActor57AIsBlending() != 0) {
        goto end;
    }
    demoMotionSet(2, 0x02A80026, 0, 0x1000, 1.5f);
    return 0x18;
end:
    return 0x17;
}
