#include "context.h"

extern s32 demo01Actor32IsAtMotionFrame(s32, s32);
extern f32 D_80208C1C;
extern f32 D_80208C20;
extern f32 D_80208C24;
extern f32 D_80208E3C;

#define N(p) (*(u8 **)((u8 *)(p) + 0x8))
#define CH() (*(u8 **)(*(u8 **)(N(N(N(N(*(u8 **)(func_801DAAF0 + 0x24))))) + 0x24) + 0x2C))

s32 demo02Cut4Task4Thread3Act5(s32 arg0, s32 arg1) {
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 3.0000002f;
    u8 *v;

    if (D_802073A4 == 0) goto c0;
    if (D_802073A4 == 1) goto c1;
    if (D_802073A4 == 2) goto c2;
    return 5;
c0:
    D_80208E3C = (43.8f - *(f32 *)(CH() + 0xC)) / (f32)(u32)(time * 30.0f);
    demoTimerStart(4, 3);
    D_802073A4 = 1;
    goto done;
c1:
    if (demoTimerElapsed(4, 3, time) != 0) {
        demoTimerStop(4, 3);
        demoMotionBlend(3, 0x03200000, 0, 0, 15.0f);
        D_802073A4 = 2;
    }
    v = CH();
    *(f32 *)(v + 0xC) = *(f32 *)(v + 0xC) + D_80208E3C;
    if (!(demo01Actor32IsAtMotionFrame(0x01680003, 0x14) != 0 || demo01Actor32IsAtMotionFrame(0x01680003, 0x28) != 0)) {
        goto done;
    }
    v = CH();
    demoSoundPlayAt(*(f32 *)(v + 4), *(f32 *)(v + 8), *(s32 *)(v + 0xC), 0x4A2, 1.2f, 1.0f);
    return 5;
c2:
    if (demo01Actor32IsBlending() == 0) {
        return 6;
    }
    goto done;
done:
    return 5;
}
