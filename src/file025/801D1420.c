#include "common.h"


extern void *modelCreate(void *, u16, u8, u8, s32);
extern s32 gDemo00Actor2AMotionSetReq;
extern s32 D_801DB148;
extern s32 D_801DB14C;
extern void demo00Actor2AWaitBuilt();

void demo00Actor2AInit(s32 arg0, s32 arg1) {
    gDemo00Actor2AMotionSetReq = 0;
    D_801DB148 = 0;
    D_801DB14C = 1;
    modelCreate(arg0, 0x2A, 0, 4, &demo00Actor2AWaitBuilt);
}


struct demo00Actor2AWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo00Actor2AMain();

void demo00Actor2AWaitBuilt(struct demo00Actor2AWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x28, 0);
        gobjSetMidProc(arg0, demo00Actor2AMain);
        return;
    }
    gobjSetMidProc(arg0, demo00Actor2AWaitBuilt);
}

#define D_801E1380 D_801E1380__demo00Actor2AMain
#define demo00Actor2AIsAtMotionFrame_Struct demo00Actor2AIsAtMotionFrame_Struct__demo00Actor2AMain
struct demo00Actor2AIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demo00Actor2AIsAtMotionFrame_Struct D_801E1380;
extern u8 D_801E1370;
/* starting point: demo02Actor2FCopy2Main (file025), whose assembly is 100% the same as this function's */
/* starting point: demo10Actor142Main (file025), whose assembly is 97% the same as this function's */

struct demo00Actor2AMain_StructA { s32 a, b, c; };
struct demo00Actor2AMain_StructB { s32 a, b; f32 c; };
struct demo00Actor2AMain_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo00Actor2AMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo00Actor2AMain_StructR { u8 pad[4]; struct demo00Actor2AMain_StructS *u4; };
struct demo00Actor2AMain_StructS { u8 pad[0x2C]; struct demo00Actor2AMain_StructP *u2C; };
struct demo00Actor2AMain_StructT { u8 pad[0x5C]; struct demo00Actor2AMain_StructQ *u5C; };
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, struct demo00Actor2AMain_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demo00Actor2AMain_StructA);
extern u8 gProcDobjs[];
extern u8 D_801BC025[];

void demo00Actor2AMain(struct demo00Actor2AMain_StructT *arg0, struct demo00Actor2AMain_StructR *arg1) {
    struct demo00Actor2AMain_StructB *p;
    struct demo00Actor2AMain_StructQ *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo00Actor2AMain);
        return;
    }
    if (gDemo00Actor2AMotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo00Actor2AMain_StructA *)gDemo00Actor2AMotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo00Actor2AMotionSetReq = 0;
    }
    p = (struct demo00Actor2AMain_StructB *)D_801DB148;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            D_801DB148 = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB14C = 1;
        } else {
            D_801DB14C = 0;
        }
        *(struct demo00Actor2AMain_StructA *)&D_801E1380 = *(struct demo00Actor2AMain_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo00Actor2AMain_StructA *)&D_801E1370 = *(struct demo00Actor2AMain_StructA *)&D_801BC025[3];
    }
}
#undef D_801E1380
#undef demo00Actor2AIsAtMotionFrame_Struct



s32 demo00Actor2AIsBlending(void) {
    return D_801DB148 != 0;
}



s32 demo00Actor2AIsMotionEnded(void) {
    if (D_801DB148 != 0) {
        return 0;
    }
    if (gDemo00Actor2AMotionSetReq != 0) {
        return 0;
    }
    return D_801DB14C;
}

extern u8 D_801E1370;

u8 *demo00Actor2AGetMotionDelta(void) {
    return &D_801E1370;
}


struct demo00Actor2AIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo00Actor2AIsAtMotionFrame_Struct D_801E1380;

s32 demo00Actor2AIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1380.unk0) {
        return 0;
    }
    return D_801E1380.unk4 == arg1;
}

