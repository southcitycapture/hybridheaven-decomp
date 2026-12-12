#include "context.h"
struct demo02Cut1Task4Thread0Act7_StructC { u8 pad0[4]; f32 x; f32 y; f32 z; };
struct demo02Cut1Task4Thread0Act7_StructB { u8 pad[0x2C]; struct demo02Cut1Task4Thread0Act7_StructC *c; };
struct demo02Cut1Task4Thread0Act7_StructA { u8 pad[0x24]; struct demo02Cut1Task4Thread0Act7_StructB *b; };
struct demo02Cut1Task4Thread0Act7_Struct { u8 pad[8]; struct demo02Cut1Task4Thread0Act7_StructA *a; };
extern s32 demo02Actor2FIsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
extern f32 D_802089D4;
#define ROOT ((struct demo02Cut1Task4Thread0Act7_Struct *)gDemoTask4Obj)

s32 demo02Cut1Task4Thread0Act7(s32 arg0, s32 arg1) {
    s32 v = D_80206298;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 7;
c0:
    demoMotionBlend(0, 0x0320001B, 0, 0, 6.0f);
    D_80206298 = 1;
    goto end;
c1:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(0, 0x0320001B, 0, 0x100, 3.0f);
        D_80206298 = 2;
    }
    goto end;
c2:
    if ((f64)ROOT->a->b->c->z < -30.0) {
        return 8;
    }
    if (demo02Actor2FIsAtMotionFrame(0x0320001B, 0) != 0 || demo02Actor2FIsAtMotionFrame(0x0320001B, 0x12) != 0) {
        demoSoundPlayAt(ROOT->a->b->c->x, ROOT->a->b->c->y, *(s32 *)&ROOT->a->b->c->z, 0x4A1, 1.20000005f, 1.0f);
    }
end:
    return 7;
}
