#include "context.h"

struct demo00Cut3Task4Thread0Act18Wait_S3 { u8 pad[4]; f32 u4; f32 u8_; f32 uC; u8 pad2[2]; s16 u12; };
struct demo00Cut3Task4Thread0Act18Wait_S2 { u8 pad[0x2C]; struct demo00Cut3Task4Thread0Act18Wait_S3 *u2C; };
struct demo00Cut3Task4Thread0Act18Wait_S1 { u8 pad[0x24]; struct demo00Cut3Task4Thread0Act18Wait_S2 *u24; };
struct demo00Cut3Task4Thread0Act18Wait_S0 { u8 pad[8]; struct demo00Cut3Task4Thread0Act18Wait_S1 *u8_; };
extern Vec3f *D_801CFD90();
extern f32 D_801FD3C8;
#define P (*(struct demo00Cut3Task4Thread0Act18Wait_S0 **)&gDemoTask4Obj)
#define Q P->u8_->u24->u2C

s32 demo00Cut3Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    Vec3f *v;
    f32 a, b;

    if (demoTimeElapsed(0x040F1FA0) != 0) {
        Q->u4 = (-11.3999996f);
        Q->u8_ = 0.0f;
        Q->uC = 8.0f;
        Q->u12 = 0x844;
        demoMotionSet(0, 0x01B8000D, 0, 0, 1.0f);
        return 0x13;
    }
    v = D_801CFD90();
    a = v->x;
    if ((a < 0.0f ? -a : a) < 3.0) {
        Q->u4 += a;
    }
    Q->u8_ += v->y;
    b = v->z;
    if ((b < 0.0f ? -b : b) < 3.0) {
        Q->uC += b;
    }
    return 0x12;
}
