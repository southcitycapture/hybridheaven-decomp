#include "context.h"

extern f64 D_801F4AE0;
extern f32 D_801F4AE8;
extern s32 demo07Actor34IsAtMotionFrame(s32, s32);

#define CHAIN ((demo07Cut1Task4Thread1Act15_Struct2 *)ROOT->unk8->unk8->unk8)

s32 demo07Cut1Task4Thread2Act19(s32 arg0, s32 arg1) {
    u64 t;
    demo07Cut1Task4Thread1Act15_Struct *p;

    if (D_801F362C == 0) goto c0;
    if (D_801F362C == 1) goto c1;
    return 0x13;
c0:
    demoMotionSet(2, 0x03200052, 0, 0x1100, 4.0f);
    demoTimerStart(4, 2);
    D_801F362C = 1;
    goto done;
c1:
    if (demoTimerElapsed(4, 2, 2.0f) != 0) {
        demoTimerStop(4, 2);
        demo07Actor34SetFaceAnim(0);
        demoMotionBlend(2, 0x03200051, 0, 0, 15.0f);
        return 0x14;
    }
    t = demoTimerGetMicros(4, 2);
    CHAIN->unk24->unk2C->unk4 = (f32)(func_80034C24(t) / (1000000.0)) * 0.5f * -13.0f + 35.0f;
    if (demo07Actor34IsAtMotionFrame(0x03200052, 0x18) != 0 || demo07Actor34IsAtMotionFrame(0x03200052, 0x38) != 0) {
        p = CHAIN->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x678, (1.2000000476837158f), 1.0f);
    }
done:
    return 0x13;
}
