#include "common.h"

#define demo01Actor32WaitBuilt demo01Actor32WaitBuilt__demo01Actor32Init
extern void *modelCreate(void *, u16, u8, u8, s32);

extern s32 D_801E1400;
extern s32 gDemo01Actor32MotionSetReq;
extern s32 gDemo01Actor32MotionBlendReq;
extern s32 D_801DB280;
extern s32 D_801DB240;
extern void demo01Actor32WaitBuilt();

void demo01Actor32Init(s32 arg0, s32 arg1) {
    D_801E1400 = arg0;
    gDemo01Actor32MotionSetReq = 0;
    gDemo01Actor32MotionBlendReq = 0;
    D_801DB280 = 1;
    D_801DB240 = 0;
    modelCreate(arg0, 0x32, 0, 4, demo01Actor32WaitBuilt);
}
#undef demo01Actor32WaitBuilt

#define demo01Actor32AttachProp demo01Actor32AttachProp__demo01Actor32WaitBuilt

struct demo01Actor32WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo01Actor32AttachProp();

void demo01Actor32WaitBuilt(struct demo01Actor32WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x32, 0);
        gobjSetMidProc(arg0, demo01Actor32AttachProp);
        return;
    }
    gobjSetMidProc(arg0, demo01Actor32WaitBuilt);
}
#undef demo01Actor32AttachProp

#define demo01Actor32Main demo01Actor32Main__demo01Actor32AttachProp
extern s32 D_801DB278;
extern s32 D_801DB27C;
struct demo01Actor32Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo01Actor32Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo01Actor32Main_StructR { u8 pad[4]; struct demo01Actor32Main_StructS *u4; };
struct demo01Actor32Main_StructS { u8 pad[0x2C]; struct demo01Actor32Main_StructP *u2C; };
struct demo01Actor32Main_StructT { u8 pad[0x5C]; struct demo01Actor32Main_StructQ *u5C; };
extern u8 *D_801DB274;
void demo01Actor32Main(struct demo01Actor32Main_StructT *arg0, struct demo01Actor32Main_StructR *arg1);

typedef struct demo01Actor32AttachProp_StructData {
    u16 unk0;
    u8 pad2[2];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u32 unk28;
    u16 unk2C;
} demo01Actor32AttachProp_StructData;
typedef struct demo01Actor32AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo01Actor32AttachProp_StructData *unk2C;
    s32 unk30;
} demo01Actor32AttachProp_StructObject;
typedef struct demo01Actor32AttachProp_StructSource {
    u16 *unk0;
    void **unk4;
} demo01Actor32AttachProp_StructSource;
extern demo01Actor32AttachProp_StructObject *dobjCreateChild(void *, s32, void *);
extern u8 D_80171CF0[];
extern u8 D_801DB260[];
#define OBJ ((demo01Actor32AttachProp_StructObject *)D_801DB274)

void demo01Actor32AttachProp(demo01Actor32AttachProp_StructObject *arg0, demo01Actor32AttachProp_StructObject *arg1) {
    demo01Actor32AttachProp_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB278 != 0) {
            D_801DB274 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB260);
            OBJ->unk2C->unk28 = (s32)*(*(demo01Actor32AttachProp_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(demo01Actor32AttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(demo01Actor32AttachProp_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB27C;
        } else {
            D_801DB274 = 0;
            D_801DB27C = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demo01Actor32Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))demo01Actor32AttachProp);
}
#undef demo01Actor32Main

#define demo01Actor32FaceAnimStep demo01Actor32FaceAnimStep__demo01Actor32Main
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
#undef demo01Actor32FaceAnimStep



void demo01Actor32SetPropEnabled(s32 arg0) {
    D_801DB278 = arg0;
}



void demo01Actor32SetPropVisible(s32 arg0) {
    D_801DB27C = arg0;
}


extern u64 demoTimeGetMicros();
extern s32 D_801DB270;
u8 demo01Actor32FaceAnimStep_bss_prefix[0x28];
u64 D_801E1428;
extern s32 D_801E1430;

void demo01Actor32SetFaceAnim(s32 arg0) {
    if ((D_801DB240 = arg0) != 0) {
        D_801DB270 = 0;
        D_801E1428 = demoTimeGetMicros();
        D_801E1430 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1400, 0x32, 0);
}



s32 demo01Actor32IsBlending(void) {
    return gDemo01Actor32MotionBlendReq != 0;
}



s32 demo01Actor32IsMotionEnded(void) {
    if (gDemo01Actor32MotionBlendReq != 0) {
        return 0;
    }
    if (gDemo01Actor32MotionSetReq != 0) {
        return 0;
    }
    return D_801DB280;
}


u8 *demo01Actor32GetMotionDelta(void) {
    return &D_801E1408;
}




s32 demo01Actor32IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1418.unk0) {
        return 0;
    }
    return D_801E1418.unk4 == arg1;
}

#define D_801E1430 D_801E1430__demo01Actor32FaceAnimStep
u8 demo01Actor32FaceAnimStep_bss_prefix[0x28];


struct demo01Actor32FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern f64 func_80034C24();
extern struct demo01Actor32FaceAnimStep_Struct D_801DB284[];
u64 D_801E1428;
extern u32 D_801E1430;

void demo01Actor32FaceAnimStep(void *arg0) {
    u64 d;
    s32 k;

    d = demoTimeGetMicros() - D_801E1428;
    if ((f64)D_801DB284[D_801E1430].unk0 <= func_80034C24(d) / (1e+06)) {
        k = D_801DB284[D_801E1430].unk4;
        if (k == 0) goto c0;
        if (k == 1) goto c1;
        if (k != 2) goto end;
        goto c2;
c0:
        objSetSeg9FromKind(arg0, 0x32, 0);
        goto end;
c1:
        objSetSeg9FromKind(arg0, 0x32, 1);
        goto end;
c2:
        objSetSeg9FromKind(arg0, 0x32, 2);
end:
        D_801E1430 = D_801E1430 + 1;
        if (D_801E1430 >= 0xF) {
            D_801E1428 = demoTimeGetMicros();
        }
        D_801E1430 = D_801E1430 % 15U;
    }
}
#undef D_801E1430

#define demo02Actor2FWaitBuilt demo02Actor2FWaitBuilt__demo02Actor2FInit

extern s32 gDemo02Actor2FMotionSetReq;
extern s32 gDemo02Actor2FMotionBlendReq;
extern s32 D_801DB31C;
extern void demo02Actor2FWaitBuilt();

void demo02Actor2FInit(s32 arg0, s32 arg1) {
    gDemo02Actor2FMotionSetReq = 0;
    gDemo02Actor2FMotionBlendReq = 0;
    D_801DB31C = 1;
    modelCreate(arg0, 0x2F, 0, 4, &demo02Actor2FWaitBuilt);
}
#undef demo02Actor2FWaitBuilt

#define demo02Actor2FMain demo02Actor2FMain__demo02Actor2FWaitBuilt
struct demo02Actor2FMain_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo02Actor2FMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo02Actor2FMain_StructR { u8 pad[4]; struct demo02Actor2FMain_StructS *u4; };
struct demo02Actor2FMain_StructS { u8 pad[0x2C]; struct demo02Actor2FMain_StructP *u2C; };
struct demo02Actor2FMain_StructT { u8 pad[0x5C]; struct demo02Actor2FMain_StructQ *u5C; };
void demo02Actor2FMain(struct demo02Actor2FMain_StructT *arg0, struct demo02Actor2FMain_StructR *arg1);

extern u8 D_801D29C4[];

struct demo00Actor2BWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void demo02Actor2FWaitBuilt(struct demo00Actor2BWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        gobjSetMidProc(arg0, (void (*)(void))demo02Actor2FMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D29C4);
}
#undef demo02Actor2FMain

extern u8 D_801E1440;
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



s32 demo02Actor2FIsBlending(void) {
    return gDemo02Actor2FMotionBlendReq != 0;
}



s32 demo02Actor2FIsMotionEnded(void) {
    if (gDemo02Actor2FMotionBlendReq != 0) {
        return 0;
    }
    if (gDemo02Actor2FMotionSetReq != 0) {
        return 0;
    }
    return D_801DB31C;
}


u8 *demo02Actor2FGetMotionDelta(void) {
    return &D_801E1440;
}

#define D_801E1450 D_801E1450__demo02Actor2FIsAtMotionFrame

struct demo02Actor2FIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo02Actor2FIsAtMotionFrame_Struct D_801E1450;

s32 demo02Actor2FIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1450.unk0) {
        return 0;
    }
    return D_801E1450.unk4 == arg1;
}
#undef D_801E1450

