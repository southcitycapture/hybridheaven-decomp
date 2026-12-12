#include "common.h"
extern u8 *gDemoTask4Obj;
extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern s32 demo25Actor11DIsAtMotionFrame(s32, s32);
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);

extern f32 D_801E7930;
typedef struct demo25Cut0Task4Thread3Act15_T { u8 pad[4]; f32 a; f32 b; f32 c; } demo25Cut0Task4Thread3Act15_T;
typedef struct demo25Cut0Task4Thread3Act15_R { u8 pad[0x2C]; demo25Cut0Task4Thread3Act15_T *t; } demo25Cut0Task4Thread3Act15_R;
typedef struct demo25Cut0Task4Thread3Act15_S { u8 pad[8]; struct demo25Cut0Task4Thread3Act15_S *n; u8 pad2[0x18]; demo25Cut0Task4Thread3Act15_R *m; } demo25Cut0Task4Thread3Act15_S;
#define CH ((demo25Cut0Task4Thread3Act15_S *)gDemoTask4Obj)->n->n->n->n->m->t
s32 demo25Cut0Task4Thread3Act15(s32 arg0, s32 arg1) {
    u32 v = demoFrameTimerGet(4, 3);
    f32 q = (f32)v / 60.0f;
    CH->c = -11.5f * q + 95.0f;
    if (demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0 || demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0) {
        demoSoundPlayAt(CH->a, CH->b, *(s32 *)&CH->c, 0x654, (1.2000000476837158f), 1.0f);
    }
    if (demoFrameTimerElapsed(4, 3, 0x3C) != 0) {
        demoFrameTimerStop(4, 3);
        return 0x10;
    }
    return 0xF;
}
