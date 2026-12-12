#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 D_801F3DDC;
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut0Task4Thread0Act16Wait_W {
    s32 pad0;
    f32 f4;
    f32 f8;
    f32 fC;
    u8 pad10[2];
    s16 h12;
};
struct demo01Cut0Task4Thread0Act16Wait_Z {
    u8 pad[0x2C];
    struct demo01Cut0Task4Thread0Act16Wait_W *w;
};
struct demo01Cut0Task4Thread0Act16Wait_Y {
    u8 pad[0x24];
    struct demo01Cut0Task4Thread0Act16Wait_Z *z;
};
struct demo01Cut0Task4Thread0Act16Wait_X {
    s32 pad0;
    s32 pad4;
    struct demo01Cut0Task4Thread0Act16Wait_Y *y;
};
s32 demo01Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    struct demo01Cut0Task4Thread0Act16Wait_X **p;

    if (demoTimeElapsed(0x1E8480) != 0) {
        p = (struct demo01Cut0Task4Thread0Act16Wait_X **) &gDemoTask4Obj;
        (*p)->y->z->w->f4 = 0.0f;
        (*p)->y->z->w->f8 = 10.6999998f;
        (*p)->y->z->w->fC = -45.0f;
        (*p)->y->z->w->h12 = 0;
        demoMotionSet(0, 0x0348000F, 0, 0x1000, 3.0f);
        D_801F3DDC = 0;
        return 0x11;
    }
    return 0x10;
}
