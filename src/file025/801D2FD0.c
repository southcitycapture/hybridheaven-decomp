#include "common.h"


extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo02Actor2FCopy3MotionSetReq;
extern s32 gDemo02Actor2FCopy3MotionBlendReq;
extern s32 D_801DB35C;
extern void demo02Actor2FCopy3WaitBuilt();

void demo02Actor2FCopy3Init(s32 arg0, s32 arg1) {
    gDemo02Actor2FCopy3MotionSetReq = 0;
    gDemo02Actor2FCopy3MotionBlendReq = 0;
    D_801DB35C = 1;
    modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2FCopy3WaitBuilt);
}

/* starting point: demo26Actor11EWaitBuilt (file025), whose assembly is 100% the same as this function's */
struct demo02Actor2FCopy3WaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo02Actor2FCopy3Main();
extern u8 D_801D3024[];

extern void gobjSetMidProc(void *, s32);
void demo02Actor2FCopy3WaitBuilt(struct demo02Actor2FCopy3WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor2FCopy3Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D3024);
}

extern u8 D_801E1480;
/* starting point: demo10Actor142Main (file025), whose assembly is 97% the same as this function's */

struct demo02Actor2FCopy3Main_StructA { s32 a, b, c; };
struct demo02Actor2FCopy3Main_StructB { s32 a, b; f32 c; };
struct demo02Actor2FCopy3Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo02Actor2FCopy3Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo02Actor2FCopy3Main_StructR { u8 pad[4]; struct demo02Actor2FCopy3Main_StructS *u4; };
struct demo02Actor2FCopy3Main_StructS { u8 pad[0x2C]; struct demo02Actor2FCopy3Main_StructP *u2C; };
struct demo02Actor2FCopy3Main_StructT { u8 pad[0x5C]; struct demo02Actor2FCopy3Main_StructQ *u5C; };
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, struct demo02Actor2FCopy3Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo02Actor2FCopy3Main_StructA);
extern u8 gProcDobjs[];
extern u8 D_801D306C[];
extern u8 D_801BC025[];
extern struct demo02Actor2FCopy3IsAtMotionFrame_Struct D_801E1490;

extern void gobjSetMidProc(void *, s32);
void demo02Actor2FCopy3Main(struct demo02Actor2FCopy3Main_StructT *arg0, struct demo02Actor2FCopy3Main_StructR *arg1) {
    struct demo02Actor2FCopy3Main_StructB *p;
    struct demo02Actor2FCopy3Main_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D306C);
        return;
    }
    if (gDemo02Actor2FCopy3MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo02Actor2FCopy3Main_StructA *)gDemo02Actor2FCopy3MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo02Actor2FCopy3MotionSetReq = 0;
    }
    p = (struct demo02Actor2FCopy3Main_StructB *)gDemo02Actor2FCopy3MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemo02Actor2FCopy3MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB35C = 1;
        } else {
            D_801DB35C = 0;
        }
        *(struct demo02Actor2FCopy3Main_StructA *)&D_801E1490 = *(struct demo02Actor2FCopy3Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo02Actor2FCopy3Main_StructA *)&D_801E1480 = *(struct demo02Actor2FCopy3Main_StructA *)&D_801BC025[3];
    }
}



s32 demo02Actor2FCopy3IsBlending(void) {
    return gDemo02Actor2FCopy3MotionBlendReq != 0;
}



s32 demo02Actor2FCopy3IsMotionEnded(void) {
    if (gDemo02Actor2FCopy3MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2FCopy3MotionSetReq != 0) {
        return 0;
    }
    return D_801DB35C;
}


u8 *demo02Actor2FCopy3GetMotionDelta(void) {
    return &D_801E1480;
}


struct demo02Actor2FCopy3IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};


s32 demo02Actor2FCopy3IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1490.unk0) {
        return 0;
    }
    return D_801E1490.unk4 == arg1;
}

