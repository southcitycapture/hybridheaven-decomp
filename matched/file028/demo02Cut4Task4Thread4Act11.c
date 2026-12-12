#include "context.h"

extern f32 D_80208C30;
extern f32 D_80208C34;
extern f32 D_80208E14;
extern f32 D_80208E18;
extern s32 demoActor57AIsBlending();
extern s32 demoActor57AIsMotion(s32, s32);

typedef struct demo02Cut4Task4Thread4Act11_Struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo02Cut4Task4Thread4Act11_Struct;

#define P801F8F14 ((demo02Cut4Task4Thread4Act11_Struct *)FUNC_801EEE98_H)

#define Q801F8F14 ((demo02Cut4Task4Thread4Act11_Struct *)*(u8 **)(*(u8 **)(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT(FUNC_801EEE98_NEXT((u8 *)gDemoTask4Obj)))) ) + 0x24) + 0x2C))

s32 demo02Cut4Task4Thread4Act11(s32 arg0, s32 arg1) {
    f32 d;
    /* the original had a variable here: see docs/FULL_C.md */
    f32 time = 2.0f;
    demo02Cut4Task4Thread4Act11_Struct *p;

    if (D_80207438 == 0) goto c0;
    if (D_80207438 == 1) goto c1;
    if (D_80207438 == 2) goto c2;
    if (D_80207438 == 3) goto c3;
    return 0xB;
c0:
    demoMotionBlend(4, 0x01680003, 0, 0, 15.0f);
    D_80207438 = 1;
    goto end;
c1:
    if (demoActor57AIsBlending() == 0) {
        p = P801F8F14;
        d = (u32)(time * 30.0f);
        D_80208E14 = ((-19.2999992f) - p->unk4) / d;
        D_80208E18 = (35.5f - p->unkC) / d;
        demoMotionSet(4, 0x01680003, 0, 0x1100, 1.0f);
        demoTimerStart(4, 4);
        D_80207438 = 2;
    }
    goto end;
c2:
    if (demoTimerElapsed(4, 4, time) != 0) {
        demoTimerStop(4, 4);
        demoMotionBlend(4, 0x03480000, 0, 0, 15.0f);
        D_80207438 = 3;
    }
    Q801F8F14->unk4 = Q801F8F14->unk4 + D_80208E14;
    Q801F8F14->unkC = Q801F8F14->unkC + D_80208E18;
    if (demoActor57AIsMotion(0x01680003, 0x14) != 0 || demoActor57AIsMotion(0x01680003, 0x28) != 0) {
        demoSoundPlayAt(P801F8F14->unk4, P801F8F14->unk8, *(s32 *)&P801F8F14->unkC, 0x676, 1.20000005f, 1.0f);
        return 0xB;
    }
    goto end;
c3:
    if (demoActor57AIsBlending() == 0) {
        return 0xC;
    }
end:
    return 0xB;
}
