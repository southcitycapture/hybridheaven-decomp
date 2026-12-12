#include "context.h"
struct demo00Cut3Task4Thread0Act13Wait_S3 { u8 pad[4]; f32 u4; f32 u8; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act13Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act13Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act13Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act13Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act13Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act13Wait_S1 *u8; };
extern f32 D_801FD3C0;
extern f32 D_801FD3C4;
#define P (*(struct demo00Cut3Task4Thread0Act13Wait_S0 **)&gDemoTask4Obj)

s32 demo00Cut3Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (D_801FB9C8 == 0) goto c0;
    if (D_801FB9C8 == 1) goto c1;
    if (D_801FB9C8 == 2) goto c2;
    return 0xD;
c0:
    if (demoTimeElapsed(0x0226D79F) != 0) {
        P->u8->u24->u2C->u4 = 3.4525001f;
        P->u8->u24->u2C->u8 = 0.0f;
        P->u8->u24->u2C->uC = 5.62270021f;
        P->u8->u24->u2C->u12 = 0xC71;
        demoMotionSet(0, 0x0190002F, 0, 0, 3.0f);
        D_801FB9C8 = 1;
    }
    goto end;
c1:
    if (demoActor11CMotionDone() != 0) {
        demoMotionSet(0, 0x01900026, 0, 0, 3.0f);
        D_801FB9C8 = 2;
    }
    goto end;
c2:
    if (demoActor11CMotionDone() != 0) {
        demoMotionSet(0, 0x01900026, 0, 1, 1.0f);
        return 0xE;
    }
end:
    return 0xD;
}
