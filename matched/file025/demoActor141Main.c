#include "common.h"
extern s32 gDemoActor141MotionSetReq;
extern s32 gDemoActor141MotionBlendReq;
typedef struct demoActor141AddChild_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4, unk8, unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18, unk1C, unk20;
    s32 unk24;
    s32 unk28;
    u16 unk2C;
} demoActor141AddChild_StructData;
typedef struct demoActor141AddChild_StructObj {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demoActor141AddChild_StructData *unk2C;
    s32 unk30;
} demoActor141AddChild_StructObj;
extern demoActor141AddChild_StructObj *D_801DB09C;
extern s32 D_801DB0A0;
extern s32 D_801DB0A4;
extern s32 D_801DB0A8;
extern s32 D_801DB0B0;
extern s32 D_801E1334;
extern u8 D_801E1338;
struct demoActor141IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor141IsMotion_Struct D_801E1348;
extern void gobjSetMidProc(void *arg0, void *arg1);
void demoActor141TalkAnimStep(void *arg0);


struct demoActor141Main_StructA {
    s32 a;
    s32 b;
    s32 c;
};

struct demoActor141Main_StructB {
    f32 a;
    f32 b;
    f32 c;
};

struct demoActor141Main_StructQ {
    u8 pad[0x76];
    u8 u76;
};

struct demoActor141Main_StructT {
    u8 pad[0x5C];
    struct demoActor141Main_StructQ *u5C;
};

struct demoActor141Main_StructY {
    u8 pad[0x5C];
    struct demoActor141Main_StructA u5C;
};

struct demoActor141Main_StructX {
    u8 pad[0x2C];
    struct demoActor141Main_StructY *u2C;
};

struct demoActor141Main_StructR {
    u8 pad[4];
    struct demoActor141Main_StructX *u4;
};
extern s32 gobjCollectDobjs(void *);
extern s32 demoActorsWaiting();
extern s32 motionPlay(void *, void *);
extern s32 motionBlendToAll(void *, void *, struct demoActor141Main_StructB, u32);
extern void humanoidSetBodyMotion(void *, struct demoActor141Main_StructA);
extern void demoBlinkStep(s32);
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern u8 D_801D0F74[];

void demoActor141Main(struct demoActor141Main_StructT *arg0, struct demoActor141Main_StructR *arg1) {
    struct demoActor141Main_StructB *p;
    struct demoActor141Main_StructQ *q;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D0F74);
        return;
    }
    if (gDemoActor141MotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demoActor141Main_StructA *)gDemoActor141MotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemoActor141MotionSetReq = 0;
    }
    p = (struct demoActor141Main_StructB *)gDemoActor141MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            gDemoActor141MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB0A8 = 1;
        } else {
            D_801DB0A8 = 0;
        }
        *(struct demoActor141Main_StructA *)&D_801E1348 = *(struct demoActor141Main_StructA *)&arg1->u4->u2C->u5C;
        *(struct demoActor141Main_StructA *)&D_801E1338 = *(struct demoActor141Main_StructA *)&D_801BC025[3];
    }
    if (D_801DB0A0 != 0) {
        D_801DB09C->unk22 = D_801DB0A4;
    }
    if (D_801E1334 != 0) {
        demoActor141TalkAnimStep(arg0);
    }
    demoBlinkStep(D_801DB0B0);
}
