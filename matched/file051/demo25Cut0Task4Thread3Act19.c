#include "context.h"

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);
extern f32 D_801E7948;

typedef struct demo25Cut0Task4Thread3Act19_StructVals {
    u8 pad[4];
    f32 x;
    f32 y;
    f32 z;
} demo25Cut0Task4Thread3Act19_StructVals;

typedef struct demo25Cut0Task4Thread3Act19_StructNode {
    u8 pad[8];
    struct demo25Cut0Task4Thread3Act19_StructNode *next;
    u8 padC[0x18];
    struct demo25Cut0Task4Thread3Act19_StructNode *obj;
    u8 pad28[4];
    demo25Cut0Task4Thread3Act19_StructVals *vals;
} demo25Cut0Task4Thread3Act19_StructNode;

#define VALS (((demo25Cut0Task4Thread3Act19_StructNode *)func_801DAAF0[9])->next->next->next->next->obj->vals)

s32 demo25Cut0Task4Thread3Act19(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread3Act19_StructVals *p;
    f32 ratio;

    ratio = (f32)(u32)demoFrameTimerGet(4, 3) / 75.0f;
    VALS->z = -20.0f * ratio + 69.0f;
    if (demo25Actor11DIsAtMotionFrame(0x01B80047, 6) || demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24)) {
        p = VALS;
        demoSoundPlayAt(p->x, p->y, *(s32 *)&p->z, 0x654, 1.20000005f, 1.0f);
    }
    if (demoFrameTimerElapsed(4, 3, 0x4B)) {
        demoFrameTimerStop(4, 3);
        return 0x14;
    }
    return 0x13;
}
