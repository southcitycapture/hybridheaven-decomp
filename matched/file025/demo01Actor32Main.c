#include "context.h"
extern s32 D_801DB278;
extern s32 D_801DB27C;
extern u8 D_801E1408;
struct demo01Actor32IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo01Actor32IsAtMotionFrame_Struct D_801E1418;

extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
struct demo01Actor32Main_StructA { s32 a, b, c; };
struct demo01Actor32Main_StructB { s32 a, b; f32 c; };
extern s32 motionBlendToAll(void *, void *, struct demo01Actor32Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo01Actor32Main_StructA);
extern void demo01Actor32FaceAnimStep(void *);
extern u8 *D_801DB274;
extern u8 gProcDobjs[];
extern u8 D_801D24D8[];
extern u8 D_801BC025[];

void demo01Actor32Main(struct demo01Actor32Main_StructT *arg0, struct demo01Actor32Main_StructR *arg1) {
    struct demo01Actor32Main_StructB *p;
    struct demo01Actor32Main_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D24D8);
        return;
    }
    if (gDemo01Actor32MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo01Actor32Main_StructA *)gDemo01Actor32MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo01Actor32MotionSetReq = 0;
    }
    p = (struct demo01Actor32Main_StructB *)gDemo01Actor32MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemo01Actor32MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB280 = 1;
        } else {
            D_801DB280 = 0;
        }
        *(struct demo01Actor32Main_StructA *)&D_801E1418 = *(struct demo01Actor32Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo01Actor32Main_StructA *)&D_801E1408 = *(struct demo01Actor32Main_StructA *)&D_801BC025[3];
    }
    if (D_801DB278 != 0) {
        D_801DB274[0x22] = D_801DB27C;
    }
    if (D_801DB240 != 0) {
        demo01Actor32FaceAnimStep(arg0);
    }
}
