#include "context.h"

extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demo02Actor2FIsAtMotionFrame();
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern f32 D_8020884C;
extern f32 D_80208850;

#define B() ((u8 *)gDemoTask4Obj)
#define P(b) (*(u8 **)((b) + 8))
#define Q() (*(u8 **)(P(P(B())) + 0x24))
#define OBJ() (*(u8 **)(Q() + 0x2C))

extern s32 demo02Actor2FIsBlending(void);
s32 demo02Cut0Task4Thread1Act15(s32 arg0, s32 arg1) {
    u8 *o;
    if (D_80208E24 != 0) {
        if (D_80208E24 == 1) goto c1;
        if (D_80208E24 == 2) goto c2;
        return 0xF;
    }
    *(f32 *)(OBJ() + 4) = 0.0f;
    *(f32 *)(OBJ() + 8) = 0.0f;
    *(f32 *)(OBJ() + 0xC) = (-3.0999999f);
    *(s16 *)(OBJ() + 0x12) = 0x1000;
    demoMotionSet(1, 0x0320001B, 0, 0x100, 3.0f);
    D_80208E24 = 1;
    goto done;
c1:
    if (*(f32 *)(OBJ() + 0xC) < (-36.0999985f)) {
        demoMotionBlend(1, 0x0320001A, 0, 1, 30.0f);
        D_80208E24 = 2;
    } else if (demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0 || demo02Actor2FIsAtMotionFrame(0x0320001B, 0x12) != 0) {
        o = OBJ();
        demoSoundPlayAt(*(f32 *)(o + 4), *(f32 *)(o + 8), *(s32 *)(o + 0xC), 0x4A1, 1.5f, 1.0f);
    }
    goto done;
c2:
    if (demo02Actor2FIsBlending() == 0) {
        return 0x10;
    }
done:
    return 0xF;
}
