#include "context.h"
extern s32 D_801CFD40();
extern void demoTimerStart(s32, s32);
extern s32 demoTimerElapsed(s32 arg0, s32 arg1, f32 arg2);
extern void demoTimerStop(s32 arg0, s32 arg1);
extern u64 demoTimerGetMicros(s32, s32);
extern f64 func_80034C24();
extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern f32 D_80208834;
extern f64 D_80208838;
extern f32 D_80208840;
extern f32 D_80208844;

struct demo02Cut0Task4Thread0Act6_S3 { u8 pad0[4]; f32 u4; f32 u8; f32 uC; u8 pad10[2]; s16 u12; };
struct demo02Cut0Task4Thread0Act6_S2 { u8 pad[0x2C]; struct demo02Cut0Task4Thread0Act6_S3 *u2C; };
struct demo02Cut0Task4Thread0Act6_S1 { u8 pad[0x24]; struct demo02Cut0Task4Thread0Act6_S2 *u24; };
struct demo02Cut0Task4Thread0Act6_S0 { u8 pad[8]; struct demo02Cut0Task4Thread0Act6_S1 *u8; };

#define B ((struct demo02Cut0Task4Thread0Act6_S0 *)gDemoTask4Obj)

extern s32 demoActor11CIsMotion(s32, u16);
s32 demo02Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    u64 t;
    struct demo02Cut0Task4Thread0Act6_S3 *p;

    if (D_80208E1C == 0) goto c0;
    if (D_80208E1C == 1) goto c1;
    if (D_80208E1C == 2) goto c2;
    return 6;
c0:
    B->u8->u24->u2C->u4 = 0.0f;
    B->u8->u24->u2C->u8 = 0.0f;
    B->u8->u24->u2C->uC = 46.4000015f;
    B->u8->u24->u2C->u12 = 0x1000;
    demoMotionSet(0, 0x01680003, 0, 0x1100, 1.0f);
    demoTimerStart(4, 0);
    D_80208E1C = 1;
    goto done;
c1:
    {
        if (demoTimerElapsed(4, 0, 2.0f) != 0) {
            demoTimerStop(4, 0);
            demoMotionBlend(0, 0x03480010, 0, 1, 15.0f);
            D_80208E1C = 2;
        } else {
            t = demoTimerGetMicros(4, 0);
            B->u8->u24->u2C->uC = (f32)((f32)(func_80034C24(t) / 1000000.0) * 0.5f * -33.0f) + 46.4000015f;
            if (demoActor11CIsMotion(0x01680003, 0x14) != 0 || demoActor11CIsMotion(0x01680003, 0x28) != 0) {
                p = B->u8->u24->u2C;
                demoSoundPlayAt(p->u4, p->u8, *(s32 *)&p->uC, 0x4A2, 1.20000005f, 1.0f);
                return 6;
            }
        }
        goto done;
    }
c2:
    {
        if (D_801CFD40() == 0) {
            return 7;
        }
    }
done:
    return 6;
}
