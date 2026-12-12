#include "context.h"
extern u8 D_801E12D8;

extern void demoActor57ATalkAnimStep(void *);
extern s32 D_801DAF34;
extern u8 D_801D01B4[];

struct demoActor2DMain_S3 {
    s32 a;
    s32 b;
    s32 c;
};
struct demoActor2DMain_F3 {
    s32 a;
    s32 b;
    f32 c;
};
struct demoActor2DMain_P {
    u8 pad[0x5C];
    s32 u5C;
    s32 u60;
    s32 u64;
};
struct demoActor2DMain_O2 {
    u8 pad[0x2C];
    struct demoActor2DMain_P *u2C;
};
struct demoActor2DMain_O {
    u8 pad[4];
    struct demoActor2DMain_O2 *u4;
};
struct demoActor57AMain_In {
    u8 pad[0x76];
    u8 unk76;
};
struct demoActor57AMain_A0 {
    u8 pad[0x5C];
    struct demoActor57AMain_In *unk5C;
};
extern s32 gobjCollectDobjs(void *);
void demoActor57AMain(struct demoActor57AMain_A0 *arg0, struct demoActor2DMain_O *arg1) {
    struct demoActor2DMain_F3 *p;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D01B4);
        return;
    }
    if (gDemoActor57AMotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demoActor2DMain_S3 *)gDemoActor57AMotionSetReq);
        p = (struct demoActor2DMain_F3 *)arg0->unk5C;
        ((struct demoActor57AMain_In *)p)->unk76 = 1;
        gDemoActor57AMotionSetReq = 0;
    }
    p = (struct demoActor2DMain_F3 *)gDemoActor57AMotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->unk5C, *p, (u32)p->c) != 0) {
            gDemoActor57AMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->unk5C) != 0) {
            D_801DAF40 = 1;
        } else {
            D_801DAF40 = 0;
        }
        *(struct demoActor2DMain_S3 *)&D_801E12D8 = *(struct demoActor2DMain_S3 *)&arg1->u4->u2C->u5C;
        *(struct demoActor2DMain_S3 *)&D_801E12C8 = *(struct demoActor2DMain_S3 *)(D_801BC025 + 3);
    }
    if (D_801DAF38 != 0) {
        *(u8 *)(D_801DAF34 + 0x22) = D_801DAF3C;
    }
    if (D_801DAF00 != 0) {
        demoActor57ATalkAnimStep(arg0);
    }
}
