#include "context.h"
extern u8 D_801E1450;
extern u8 D_801D2A0C[];

void demo02Actor2FMain(struct demo02Actor2FMain_StructT *arg0, struct demo02Actor2FMain_StructR *arg1) {
    struct demo01Actor32Main_StructB *p;
    struct demo02Actor2FMain_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D2A0C);
        return;
    }
    if (gDemo02Actor2FMotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo01Actor32Main_StructA *)gDemo02Actor2FMotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo02Actor2FMotionSetReq = 0;
    }
    p = (struct demo01Actor32Main_StructB *)gDemo02Actor2FMotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemo02Actor2FMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB31C = 1;
        } else {
            D_801DB31C = 0;
        }
        *(struct demo01Actor32Main_StructA *)&D_801E1450 = *(struct demo01Actor32Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo01Actor32Main_StructA *)&D_801E1440 = *(struct demo01Actor32Main_StructA *)&D_801BC025[3];
    }
}
