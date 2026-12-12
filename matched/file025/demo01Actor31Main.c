#include "context.h"
extern s32 D_801DB1B8;
extern s32 D_801DB1BC;
extern u8 D_801E13C8;
struct demo01Actor31IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo01Actor31IsAtMotionFrame_Struct D_801E13D8;
struct demo01Actor32Main_StructA { s32 a, b, c; };
struct demo01Actor32Main_StructB { s32 a, b; f32 c; };
extern s32 motionBlendToAll(void *, void *, struct demo01Actor32Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo01Actor32Main_StructA);

struct demo01Actor31Main_StructA { s32 a, b, c; };
struct demo01Actor31Main_StructB { s32 a, b; f32 c; };
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern void demo01Actor31FaceAnimStep(void *);
extern u8 *D_801DB1B4;
extern u8 gProcDobjs[];
extern u8 D_801D1E08[];
extern u8 D_801BC025[];

void demo01Actor31Main(struct demo01Actor31Main_StructT *arg0, struct demo01Actor31Main_StructR *arg1) {
    struct demo01Actor32Main_StructB *p;
    struct demo01Actor31Main_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D1E08);
        return;
    }
    if (gDemo01Actor31MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo01Actor32Main_StructA *)gDemo01Actor31MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo01Actor31MotionSetReq = 0;
    }
    p = (struct demo01Actor32Main_StructB *)D_801DB19C;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            D_801DB19C = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB1C0 = 1;
        } else {
            D_801DB1C0 = 0;
        }
        *(struct demo01Actor31Main_StructA *)&D_801E13D8 = *(struct demo01Actor31Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo01Actor31Main_StructA *)&D_801E13C8 = *(struct demo01Actor31Main_StructA *)&D_801BC025[3];
    }
    if (D_801DB1B8 != 0) {
        D_801DB1B4[0x22] = D_801DB1BC;
    }
    if (D_801DB180 != 0) {
        demo01Actor31FaceAnimStep(arg0);
    }
}
