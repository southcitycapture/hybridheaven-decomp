#include "context.h"

struct demo10Actor142Main_StructA { s32 a, b, c; };
struct demo10Actor142Main_StructB { s32 a, b; f32 c; };
struct demo10Actor142Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo10Actor142Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo10Actor142Main_StructR { u8 pad[4]; struct demo10Actor142Main_StructS *u4; };
struct demo10Actor142Main_StructS { u8 pad[0x2C]; struct demo10Actor142Main_StructP *u2C; };
struct demo10Actor142Main_StructT { u8 pad[0x5C]; struct demo10Actor142Main_StructQ *u5C; };
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, struct demo10Actor142Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo10Actor142Main_StructA);
extern void demoBlinkStep(s32);
extern void demo10Actor142FaceAnimStep(void *);
extern u8 gProcDobjs[];
extern u8 D_801D6D98[];
extern u8 D_801BC025[];

void demo10Actor142Main(struct demo10Actor142Main_StructT *arg0, struct demo10Actor142Main_StructR *arg1) {
    struct demo10Actor142Main_StructB *p;
    struct demo10Actor142Main_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D6D98);
        return;
    }
    if (gDemo10Actor142MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo10Actor142Main_StructA *)gDemo10Actor142MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo10Actor142MotionSetReq = 0;
    }
    p = (struct demo10Actor142Main_StructB *)gDemo10Actor142MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemo10Actor142MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DBA2C = 1;
        } else {
            D_801DBA2C = 0;
        }
        *(struct demo10Actor142Main_StructA *)((u8 *)&D_801E1778 + 0x10) = *(struct demo10Actor142Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo10Actor142Main_StructA *)&D_801E1778 = *(struct demo10Actor142Main_StructA *)&D_801BC025[3];
    }
    if (D_801E1774 != 0) {
        demo10Actor142FaceAnimStep(arg0);
    }
    demoBlinkStep(D_801DBA34);
}
