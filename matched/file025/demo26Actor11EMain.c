#include "context.h"
struct demo26Actor11EMain_V { s32 a; s32 b; s32 c; };
struct demo26Actor11EMain_F { s32 a; s32 b; f32 c; };
struct demo26Actor11EMain_P { u8 pad[0x5C]; struct demo26Actor11EMain_V v; };
struct demo26Actor11EMain_R { u8 pad[0x2C]; struct demo26Actor11EMain_P *p; };
struct demo26Actor11EMain_B { u8 pad[0x76]; u8 f; };
struct demo26Actor11EMain_A { u8 pad[0x5C]; struct demo26Actor11EMain_B *p; };
struct demo26Actor11EMain_Q { u8 pad[4]; struct demo26Actor11EMain_R *p; };
extern s32 demoActorsWaiting();
extern s32 gobjSetMidProc();
void demo26Actor11EFadeStep(s32 arg0);
extern s32 gobjCollectDobjs(void *);
struct demo26Actor11EIsAtMotionFrame_Struct;
extern struct demo26Actor11EIsAtMotionFrame_Struct D_801E1BC8;
extern void humanoidSetBodyMotion(void *, struct demo26Actor11EMain_V);
extern s32 motionBlendToAll(void *, void *, struct demo26Actor11EMain_F, u32);
extern s32 motionPlay(void *, void *);
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern u8 D_801D87AC[];

void demo26Actor11EMain(struct demo26Actor11EMain_A *arg0, void *arg1) {
    void *v;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)())D_801D87AC);
        return;
    }
    if (gDemo26Actor11EMotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo26Actor11EMain_V *)gDemo26Actor11EMotionSetReq);
        v = arg0->p;
        ((struct demo26Actor11EMain_B *)v)->f = 1;
        gDemo26Actor11EMotionSetReq = 0;
    }
    v = (void *)gDemo26Actor11EMotionBlendReq;
    if (v != 0) {
        if (motionBlendToAll(arg1, arg0->p, *(struct demo26Actor11EMain_F *)v, (u32)((struct demo26Actor11EMain_F *)v)->c) != 0) {
            gDemo26Actor11EMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p) != 0) {
            D_801DBB7C = 1;
        } else {
            D_801DBB7C = 0;
        }
        *(struct demo26Actor11EMain_V *)&D_801E1BC8 = ((struct demo26Actor11EMain_Q *)arg1)->p->p->v;
        *(struct demo26Actor11EMain_V *)&D_801E1BB8 = *(struct demo26Actor11EMain_V *)(D_801BC025 + 3);
    }
    if (D_801DBB80 != 0) {
        demo26Actor11EFadeStep((s32)arg0);
    }
}
