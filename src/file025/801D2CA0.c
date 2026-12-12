#include "common.h"


extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo02Actor2FCopy2MotionSetReq;
extern s32 gDemo02Actor2FCopy2MotionBlendReq;
extern s32 D_801DB33C;
extern void demo02Actor2FCopy2WaitBuilt();

void demo02Actor2FCopy2Init(s32 arg0, s32 arg1) {
    gDemo02Actor2FCopy2MotionSetReq = 0;
    gDemo02Actor2FCopy2MotionBlendReq = 0;
    D_801DB33C = 1;
    modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2FCopy2WaitBuilt);
}

struct demo02Actor2FCopy2WaitBuilt_Struct { u8 pad[0x24]; s32 unk24; };
extern void demo02Actor2FCopy2Main();
extern u8 D_801D2CF4[];

extern void gobjSetMidProc(void *, s32);
void demo02Actor2FCopy2WaitBuilt(struct demo02Actor2FCopy2WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor2FCopy2Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D2CF4);
}

extern u8 D_801E1460;
struct demo02Actor2FCopy2IsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo02Actor2FCopy2IsAtMotionFrame_Struct D_801E1470;
/* starting point: demo10Actor142Main (file025), whose assembly is 97% the same as this function's */

struct demo02Actor2FCopy2Main_StructA { s32 a, b, c; };
struct demo02Actor2FCopy2Main_StructB { s32 a, b; f32 c; };
struct demo02Actor2FCopy2Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo02Actor2FCopy2Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo02Actor2FCopy2Main_StructR { u8 pad[4]; struct demo02Actor2FCopy2Main_StructS *u4; };
struct demo02Actor2FCopy2Main_StructS { u8 pad[0x2C]; struct demo02Actor2FCopy2Main_StructP *u2C; };
struct demo02Actor2FCopy2Main_StructT { u8 pad[0x5C]; struct demo02Actor2FCopy2Main_StructQ *u5C; };
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, struct demo02Actor2FCopy2Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo02Actor2FCopy2Main_StructA);
extern u8 gProcDobjs[];
extern u8 D_801D2D3C[];
extern u8 D_801BC025[];

extern void gobjSetMidProc(void *, s32);
void demo02Actor2FCopy2Main(struct demo02Actor2FCopy2Main_StructT *arg0, struct demo02Actor2FCopy2Main_StructR *arg1) {
    struct demo02Actor2FCopy2Main_StructB *p;
    struct demo02Actor2FCopy2Main_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D2D3C);
        return;
    }
    if (gDemo02Actor2FCopy2MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo02Actor2FCopy2Main_StructA *)gDemo02Actor2FCopy2MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo02Actor2FCopy2MotionSetReq = 0;
    }
    p = (struct demo02Actor2FCopy2Main_StructB *)gDemo02Actor2FCopy2MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemo02Actor2FCopy2MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB33C = 1;
        } else {
            D_801DB33C = 0;
        }
        *(struct demo02Actor2FCopy2Main_StructA *)&D_801E1470 = *(struct demo02Actor2FCopy2Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo02Actor2FCopy2Main_StructA *)&D_801E1460 = *(struct demo02Actor2FCopy2Main_StructA *)&D_801BC025[3];
    }
}



s32 demo02Actor2FCopy2IsBlending(void) {
    return gDemo02Actor2FCopy2MotionBlendReq != 0;
}



s32 demo02Actor2FCopy2IsMotionEnded(void) {
    if (gDemo02Actor2FCopy2MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2FCopy2MotionSetReq != 0) {
        return 0;
    }
    return D_801DB33C;
}


u8 *demo02Actor2FCopy2GetMotionDelta(void) {
    return &D_801E1460;
}




s32 demo02Actor2FCopy2IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1470.unk0) {
        return 0;
    }
    return D_801E1470.unk4 == arg1;
}

