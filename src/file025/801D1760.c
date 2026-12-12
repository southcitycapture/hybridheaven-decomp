#include "common.h"

#define demo00Actor2BWaitBuilt demo00Actor2BWaitBuilt__demo00Actor2BInit

extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demo00Actor2BWaitBuilt();
extern u8 D_801BC3D8[];
extern s32 D_801DB174;
extern s32 gDemo00Actor2BMotionSetReq;
extern s32 D_801DB168;
extern s32 D_801DB16C;
extern s32 D_801DB170;
extern s32 D_801E1390;

void demo00Actor2BInit(s32 arg0, s32 arg1) {
    D_801E1390 = arg0;
    gDemo00Actor2BMotionSetReq = 0;
    D_801DB168 = 0;
    D_801DB16C = 1;
    D_801DB170 = 0;
    D_801DB174 = 0;
    modelCreate(arg0, 0x2B, 0, 4, demo00Actor2BWaitBuilt);
    *(s16 *)&D_801BC3D8[0x3B2] = 0;
}
#undef demo00Actor2BWaitBuilt

#define demo00Actor2BMain demo00Actor2BMain__demo00Actor2BWaitBuilt

struct demo00Actor2BWaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demo00Actor2BMain();

void demo00Actor2BWaitBuilt(struct demo00Actor2BWaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x28, 0);
        gobjSetMidProc(arg0, demo00Actor2BMain);
        return;
    }
    gobjSetMidProc(arg0, demo00Actor2BWaitBuilt);
}
#undef demo00Actor2BMain

#define demo00Actor2BFadeStep demo00Actor2BFadeStep__demo00Actor2BMain
extern u8 gProcDobjs[];
extern u8 D_801BC025[];
extern u8 D_801E1398;
extern s32 motionPlay(void *, void *);
extern s32 demoActorsWaiting();
struct demo00Actor2BIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};
struct demo00Actor2BMain_StructA { s32 a, b, c; };
struct demo00Actor2BMain_StructB { s32 a, b; f32 c; };
extern s32 motionBlendToAll();
extern void humanoidSetBodyMotion();
extern void demo00Actor2BFadeStep();
extern s32 gobjCollectDobjs(void *);
extern struct demo00Actor2BIsAtMotionFrame_Struct D_801E13A8;

struct demo00Actor2BMain_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo00Actor2BMain_StructQ { u8 pad[0x76]; u8 u76; };
struct demo00Actor2BMain_StructS { u8 pad[0x2C]; struct demo00Actor2BMain_StructP *u2C; };
struct demo00Actor2BMain_StructR { u8 pad[4]; struct demo00Actor2BMain_StructS *u4; };
struct demo00Actor2BMain_StructT { u8 pad[0x5C]; struct demo00Actor2BMain_StructQ *u5C; };

extern u8 D_801D182C[];
extern s32 fxCreatureDissolve(void *, s32, s32);

void demo00Actor2BMain(struct demo00Actor2BMain_StructT *arg0, struct demo00Actor2BMain_StructR *arg1) {
    struct demo00Actor2BMain_StructB *p;
    struct demo00Actor2BMain_StructQ *q;

    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801D182C);
        return;
    }
    if (gDemo00Actor2BMotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demo00Actor2BMain_StructA *)gDemo00Actor2BMotionSetReq);
        q = arg0->u5C;
        q->u76 = 1;
        gDemo00Actor2BMotionSetReq = 0;
    }
    p = (struct demo00Actor2BMain_StructB *)D_801DB168;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->u5C, *p, (u32)p->c) != 0) {
            D_801DB168 = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->u5C) != 0) {
            D_801DB16C = 1;
        } else {
            D_801DB16C = 0;
        }
        *(struct demo00Actor2BMain_StructA *)&D_801E13A8 = *(struct demo00Actor2BMain_StructA *)&arg1->u4->u2C->u5C;
        *(struct demo00Actor2BMain_StructA *)&D_801E1398 = *(struct demo00Actor2BMain_StructA *)(D_801BC025 + 3);
    }
    if (D_801DB170 != 0 && fxCreatureDissolve(arg0, 0xFF, 0x6E) != 0) {
        D_801DB170 = 0;
    }
    if (D_801DB174 != 0) {
        demo00Actor2BFadeStep((s32)arg0);
    }
}
#undef demo00Actor2BFadeStep



s32 demo00Actor2BIsBlending(void) {
    return D_801DB168 != 0;
}



s32 demo00Actor2BIsMotionEnded(void) {
    if (D_801DB168 != 0) {
        return 0;
    }
    if (gDemo00Actor2BMotionSetReq != 0) {
        return 0;
    }
    return D_801DB16C;
}


u8 *demo00Actor2BGetMotionDelta(void) {
    return &D_801E1398;
}

#define D_801E13A8 D_801E13A8__demo00Actor2BIsAtMotionFrame
#define demo00Actor2BIsAtMotionFrame_Struct demo00Actor2BIsAtMotionFrame_Struct__demo00Actor2BIsAtMotionFrame

struct demo00Actor2BIsAtMotionFrame_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demo00Actor2BIsAtMotionFrame_Struct D_801E13A8;

s32 demo00Actor2BIsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E13A8.unk0) {
        return 0;
    }
    return D_801E13A8.unk4 == arg1;
}
#undef D_801E13A8
#undef demo00Actor2BIsAtMotionFrame_Struct



void demo00Actor2BSetDissolve(s32 arg0) {
    D_801DB170 = arg0;
}



s32 demo00Actor2BIsDissolving(void) {
    return D_801DB170;
}

#define gobjCollectDobjs gobjCollectDobjs__demo00Actor2BFadeStart

extern s32 gobjCollectDobjs(void *);
extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demo00Actor2BFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1390);
        demoModelFadeStart(D_801E1390, arg1, arg2, arg3, (s32) arg4, 1, arg5, 0);
        D_801DB174 = 1;
        return;
    }
    D_801DB174 = 0;
}
#undef gobjCollectDobjs



s32 demo00Actor2BIsFadeDone(void) {
    return D_801DB174 == 0;
}


extern s32 demoModelFadeUpdate(s32);

void demo00Actor2BFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB174 = demoModelFadeUpdate(arg0) == 0;
}

#define demo01Actor31WaitBuilt demo01Actor31WaitBuilt__demo01Actor31Init

extern s32 D_801E13C0;
extern s32 gDemo01Actor31MotionSetReq;
extern s32 D_801DB19C;
extern s32 D_801DB1C0;
extern s32 D_801DB180;
extern void demo01Actor31WaitBuilt();

void demo01Actor31Init(s32 arg0, s32 arg1) {
    D_801E13C0 = arg0;
    gDemo01Actor31MotionSetReq = 0;
    D_801DB19C = 0;
    D_801DB1C0 = 1;
    D_801DB180 = 0;
    modelCreate(arg0, 0x31, 0, 4, demo01Actor31WaitBuilt);
}
#undef demo01Actor31WaitBuilt

#define demo01Actor31AttachProp demo01Actor31AttachProp__demo01Actor31WaitBuilt

struct demo01Actor31WaitBuilt_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void demo01Actor31AttachProp();

void demo01Actor31WaitBuilt(struct demo01Actor31WaitBuilt_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x31, 0);
        gobjSetMidProc(arg0, demo01Actor31AttachProp);
        return;
    }
    gobjSetMidProc(arg0, demo01Actor31WaitBuilt);
}
#undef demo01Actor31AttachProp

#define demo01Actor31Main demo01Actor31Main__demo01Actor31AttachProp
extern s32 D_801DB1B8;
extern s32 D_801DB1BC;
struct demo01Actor31Main_StructP { u8 pad[0x5C]; s32 u5C, u60, u64; };
struct demo01Actor31Main_StructQ { u8 pad[0x76]; u8 u76; };
struct demo01Actor31Main_StructR { u8 pad[4]; struct demo01Actor31Main_StructS *u4; };
struct demo01Actor31Main_StructS { u8 pad[0x2C]; struct demo01Actor31Main_StructP *u2C; };
struct demo01Actor31Main_StructT { u8 pad[0x5C]; struct demo01Actor31Main_StructQ *u5C; };
extern u8 *D_801DB1B4;
void demo01Actor31Main(struct demo01Actor31Main_StructT *arg0, struct demo01Actor31Main_StructR *arg1);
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
extern demo01Actor32AttachProp_StructObject *dobjCreateChild(void *, s32, void *);

typedef struct demo01Actor31AttachProp_StructData {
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
} demo01Actor31AttachProp_StructData;
typedef struct demo01Actor31AttachProp_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demo01Actor31AttachProp_StructData *unk2C;
    s32 unk30;
} demo01Actor31AttachProp_StructObject;
typedef struct demo01Actor31AttachProp_StructSource {
    u16 *unk0;
    void **unk4;
} demo01Actor31AttachProp_StructSource;
extern u8 D_80171CF0[];
extern u8 D_801DB1A0[];
#undef OBJ
#define OBJ ((demo01Actor31AttachProp_StructObject *)D_801DB1B4)

void demo01Actor31AttachProp(demo01Actor31AttachProp_StructObject *arg0, demo01Actor31AttachProp_StructObject *arg1) {
    demo01Actor31AttachProp_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DB1B8 != 0) {
            D_801DB1B4 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DB1A0);
            OBJ->unk2C->unk28 = (s32)(*(demo01Actor31AttachProp_StructSource **)(D_80171CF0 + 0x10E0))->unk4[1];
            OBJ->unk2C->unk0 = *(*(demo01Actor31AttachProp_StructSource **)(D_80171CF0 + 0x10E0))->unk0;
            OBJ->unk2C->unk2C = (*(demo01Actor31AttachProp_StructSource **)(D_80171CF0 + 0x10E0))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DB1BC;
        } else {
            D_801DB1B4 = 0;
            D_801DB1BC = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demo01Actor31Main);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))demo01Actor31AttachProp);
}
#undef demo01Actor31Main

#define motionBlendToAll motionBlendToAll__demo01Actor31Main
#define humanoidSetBodyMotion humanoidSetBodyMotion__demo01Actor31Main
#define demo01Actor31FaceAnimStep demo01Actor31FaceAnimStep__demo01Actor31Main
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
extern void demo01Actor31FaceAnimStep(void *);
extern u8 D_801D1E08[];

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
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef demo01Actor31FaceAnimStep

extern u64 demoTimeGetMicros();
extern s32 D_801DB1B0;
u8 demo01Actor31FaceAnimStep_bss_prefix[8];
u64 D_801E13E8;
u8 demo01Actor31FaceAnimStep_bss_suffix[0x10];
extern s32 D_801E13F0;

void demo01Actor31SetFaceAnim(s32 arg0) {
    if ((D_801DB180 = arg0) != 0) {
        D_801DB1B0 = 0;
        D_801E13E8 = demoTimeGetMicros();
        D_801E13F0 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E13C0, 0x31, 0);
}



void demo01Actor31SetPropEnabled(s32 arg0) {
    D_801DB1B8 = arg0;
}



void demo01Actor31SetPropVisible(s32 arg0) {
    D_801DB1BC = arg0;
}



s32 demo01Actor31IsBlending(void) {
    return D_801DB19C != 0;
}



s32 demo01Actor31IsMotionEnded(void) {
    if (D_801DB19C != 0) {
        return 0;
    }
    if (gDemo01Actor31MotionSetReq != 0) {
        return 0;
    }
    return D_801DB1C0;
}


u8 *demo01Actor31GetMotionDelta(void) {
    return &D_801E13C8;
}




s32 demo01Actor31IsAtMotionFrame(s32 arg0, u16 arg1) {
    if (arg0 != D_801E13D8.unk0) {
        return 0;
    }
    return D_801E13D8.unk4 == arg1;
}

#define D_801E13F0 D_801E13F0__demo01Actor31FaceAnimStep
extern f64 func_80034C24();
u8 demo01Actor31FaceAnimStep_bss_prefix[8];
u64 D_801E13E8;
u8 demo01Actor31FaceAnimStep_bss_suffix[0x10];
extern u32 D_801E13F0;

struct demo01Actor31FaceAnimStep_Struct {
    f32 unk0;
    s32 unk4;
};
extern struct demo01Actor31FaceAnimStep_Struct D_801DB1C4[];

void demo01Actor31FaceAnimStep(void *arg0) {
    u64 d;
    u32 n;
    s32 t;

    d = demoTimeGetMicros() - D_801E13E8;
    if (D_801DB1C4[D_801E13F0].unk0 <= func_80034C24(d) / (1e+06)) {
        t = D_801DB1C4[D_801E13F0].unk4;
        if (t == 0) goto c0;
        if (t == 1) goto c1;
        if (t != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x31, 0);
        goto end;
    c1:
        objSetSeg9FromKind(arg0, 0x31, 1);
        goto end;
    c2:
        objSetSeg9FromKind(arg0, 0x31, 2);
    end:
        n = ++D_801E13F0;
        if (n >= 0xF) {
            D_801E13E8 = demoTimeGetMicros();
        }
        D_801E13F0 %= 15;
    }
}
#undef D_801E13F0

