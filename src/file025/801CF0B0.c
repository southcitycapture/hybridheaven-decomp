#include "common.h"

#define demoActor30WaitModel demoActor30WaitModel__demoActor30Init
/* the handlers of this file call these with their own record types (unprototyped, as in the original file) */
extern s32 gobjCollectDobjs(void *);
extern s32 motionPlay();
extern s32 motionBlendToAll();
extern void humanoidSetBodyMotion();

extern s32 modelCreate(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4);
extern void demoActor30WaitModel();
extern s32 D_801DADE0;
extern s32 gDemoActor30MotionSetReq;
extern s32 gDemoActor30MotionBlendReq;
extern s32 D_801DAE08;
extern s32 D_801DADE4;
extern s32 D_801DAE0C;
extern s32 D_801E1230;

void demoActor30Init(s32 arg0, s32 arg1) {
    D_801E1230 = arg0;
    gDemoActor30MotionSetReq = 0;
    gDemoActor30MotionBlendReq = 0;
    D_801DAE08 = 1;
    D_801DADE0 = 0;
    D_801DADE4 = 0;
    D_801DAE0C = 0;
    modelCreate(arg0, 0x30, 0, 4, demoActor30WaitModel);
}
#undef demoActor30WaitModel

#define demoActor30Main demoActor30Main__demoActor30WaitModel

struct demoActor30WaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demoActor30Main();

void demoActor30WaitModel(struct demoActor30WaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x30, 0);
        gobjSetMidProc(arg0, demoActor30Main);
        return;
    }
    gobjSetMidProc(arg0, demoActor30WaitModel);
}
#undef demoActor30Main

#define motionPlay motionPlay__demoActor30Main
#define motionBlendToAll motionBlendToAll__demoActor30Main
#define humanoidSetBodyMotion humanoidSetBodyMotion__demoActor30Main
#define demoActor30TalkAnimStep demoActor30TalkAnimStep__demoActor30Main
#define demoActor30TalkAnim2Step demoActor30TalkAnim2Step__demoActor30Main
#define demoActor30AlphaFadeStep demoActor30AlphaFadeStep__demoActor30Main
extern u8 D_801E1238;
struct demoActor30IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor30IsMotion_Struct D_801E1248;
void demoActor30AlphaFadeStep(s32 arg0);
extern u8 gProcDobjs[];

struct demoActor30Main_Struct { s32 x; s32 y; f32 z; };
struct demoActor30Main_Obj { u8 pad[0x5C]; struct demoActor30Main_Struct v; };
struct demoActor30Main_Cam { u8 pad[0x2C]; struct demoActor30Main_Obj *o; };
struct demoActor30Main_Arg { u8 pad[4]; struct demoActor30Main_Cam *c; };
struct demoActor30Main_Q { u8 pad[0x76]; u8 f; };
struct demoActor30Main_P { u8 pad[0x5C]; struct demoActor30Main_Q *q; };

extern u8 D_801BC025[];
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(u8 *, struct demoActor30Main_Struct);
extern s32 motionBlendToAll(void *, void *, struct demoActor30Main_Struct, u32);
extern s32 motionPlay(void *, void *);
extern void demoActor30TalkAnimStep(void *);
extern void demoActor30TalkAnim2Step(void *);

void demoActor30Main(struct demoActor30Main_P *arg0, s32 arg1_) {
    struct demoActor30Main_Arg *arg1 = (struct demoActor30Main_Arg *)arg1_;
    struct demoActor30Main_Struct *p;
    struct demoActor30Main_Q *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, demoActor30Main);
        return;
    }
    if (gDemoActor30MotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demoActor30Main_Struct *)gDemoActor30MotionSetReq);
        q = arg0->q;
        q->f = 1;
        gDemoActor30MotionSetReq = 0;
    }
    p = (struct demoActor30Main_Struct *)gDemoActor30MotionBlendReq;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->q, *p, (u32)p->z) != 0) {
            gDemoActor30MotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->q) != 0) {
            D_801DAE08 = 1;
        } else {
            D_801DAE08 = 0;
        }
        *(struct demoActor30Main_Struct *)&D_801E1248 = arg1->c->o->v;
        *(struct demoActor30Main_Struct *)&D_801E1238 = *(struct demoActor30Main_Struct *)(D_801BC025 + 3);
    }
    if (D_801DADE0 != 0) demoActor30TalkAnimStep(arg0);
    if (D_801DADE4 != 0) demoActor30TalkAnim2Step(arg0);
    if (D_801DAE0C != 0) demoActor30AlphaFadeStep(arg0);
}
#undef motionPlay
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef demoActor30TalkAnimStep
#undef demoActor30TalkAnim2Step
#undef demoActor30AlphaFadeStep



s32 demoActor30IsBlending(void) {
    return gDemoActor30MotionBlendReq != 0;
}



s32 demoActor30MotionDone(void) {
    if (gDemoActor30MotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor30MotionSetReq != 0) {
        return 0;
    }
    return D_801DAE08;
}


u8 *demoActor30GetMotionVec(void) {
    return &D_801E1238;
}




s32 demoActor30IsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1248.unk0) {
        return 0;
    }
    return D_801E1248.unk4 == arg1;
}


extern u64 demoTimeGetMicros(void);
extern s32 D_801DAE04;
u8 demoActor30TalkAnimStep_bss_prefix[0x28];
u64 D_801E1258;
extern s32 D_801E1260;

void demoActor30TalkAnim(s32 arg0) {
    D_801DADE0 = arg0;
    if (D_801DADE0 != 0) {
        D_801DAE04 = 0;
        D_801E1258 = demoTimeGetMicros();
        D_801E1260 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E1230, 0x30, 0);
    }
}

#define demoTimeGetMicros demoTimeGetMicros__demoActor30TalkAnim2

extern s64 demoTimeGetMicros();
u8 demoActor30TalkAnimStep_bss_prefix[0x28];
u64 D_801E1258;
u8 demoActor30TalkAnim2Step_bss_prefix[0x8];
u64 D_801E1268;
extern s32 D_801E1270;

void demoActor30TalkAnim2(s32 arg0) {
    D_801DADE4 = arg0;
    if (D_801DADE4 != 0) {
        D_801DAE04 = 1;
        D_801E1268 = demoTimeGetMicros();
        D_801E1270 = 0;
        return;
    }
    objSetSeg9FromKind((void *)D_801E1230, 0x30, 0);
}
#undef demoTimeGetMicros


extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demoActor30AlphaFade(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1230);
        demoModelFadeStart(D_801E1230, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DAE0C = 1;
        return;
    }
    D_801DAE0C = 0;
}



s32 demoActor30AlphaFadeDone(void) {
    return D_801DAE0C == 0;
}

#define D_801E1260 D_801E1260__demoActor30TalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor30TalkAnimStep
u8 demoActor30TalkAnimStep_bss_prefix[0x28];

extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
struct demoActor30TalkAnimStep_Struct { f32 a; s32 b; };
extern struct demoActor30TalkAnimStep_Struct D_801DAE10[];

u64 D_801E1258;
extern u32 D_801E1260;

void demoActor30TalkAnimStep(void *arg0) {
    s64 d;
    s32 b;

    d = demoTimeGetMicros() - D_801E1258;
    if (D_801DAE10[D_801E1260].a <= func_80034C24(d) / 1000000.0) {
        b = D_801DAE10[D_801E1260].b;
        if (b == 0) goto c0;
        if (b == 1) goto c1;
        if (b != 2) goto dj;
        if (1) goto c2;
    c0:
        objSetSeg9FromKind(arg0, 0x30, 0);
        if (1) goto dj;
    c1:
        objSetSeg9FromKind(arg0, 0x30, 1);
        if (1) goto dj;
    c2:
        objSetSeg9FromKind(arg0, 0x30, 2);
    dj:
        D_801E1260++;
        if (D_801E1260 >= 0xF) {
            D_801E1258 = demoTimeGetMicros();
        }
        D_801E1260 %= 15;
    }
}
#undef D_801E1260
#undef demoTimeGetMicros

#define D_801E1270 D_801E1270__demoActor30TalkAnim2Step
#define demoTimeGetMicros demoTimeGetMicros__demoActor30TalkAnim2Step
u8 demoActor30TalkAnim2Step_bss_prefix[0x8];


typedef struct {
    f32 thr;
    s32 action;
} demoActor30TalkAnim2Step_Struct;
extern u64 demoTimeGetMicros();
extern demoActor30TalkAnim2Step_Struct D_801DAE88[];

u64 D_801E1268;
extern u32 D_801E1270;

void demoActor30TalkAnim2Step(void *arg0) {
    s64 d;

    d = demoTimeGetMicros() - D_801E1268;
    if (D_801DAE88[D_801E1270].thr <= func_80034C24(d) / 1000000.0) {
        s32 k = D_801DAE88[D_801E1270].action;
        if (k == 0) goto c0;
        if (k == 1) goto c1;
        if (k != 2) goto end;
        goto c2;
c0:
        objSetSeg9FromKind(arg0, 0x30, 0);
        goto end;
c1:
        objSetSeg9FromKind(arg0, 0x30, 1);
        goto end;
c2:
        objSetSeg9FromKind(arg0, 0x30, 2);
end:
        D_801E1270 = D_801E1270 + 1;
        if (D_801E1270 >= 5) {
            D_801E1268 = demoTimeGetMicros();
        }
        D_801E1270 = D_801E1270 % 5;
    }
}
#undef D_801E1270
#undef demoTimeGetMicros


extern s32 demoModelFadeUpdate(s32);

void demoActor30AlphaFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAE0C = demoModelFadeUpdate(arg0) == 0;
}

#define demoActor11CWaitModel demoActor11CWaitModel__demoActor11CInit

extern s32 D_801DAEB0;
extern s32 gDemoActor11CMotionSetReq;
extern s32 D_801DAED0;
extern s32 D_801DAEF0;
extern s32 D_801DAEF4;
extern void demoActor11CWaitModel();

void demoActor11CInit(s32 arg0, s32 arg1) {
    D_801DAEB0 = arg0;
    gDemoActor11CMotionSetReq = 0;
    D_801DAED0 = 0;
    D_801DAEF0 = 1;
    D_801DAEF4 = 0;
    modelCreate(arg0, 0x11C, 0, 4, demoActor11CWaitModel);
}
#undef demoActor11CWaitModel

#define demoActor11CAddChild demoActor11CAddChild__demoActor11CWaitModel

struct demoActor11CWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void demoActor11CAddChild();

void demoActor11CWaitModel(struct demoActor11CWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x118, 0);
        gobjSetMidProc(arg0, demoActor11CAddChild);
        return;
    }
    gobjSetMidProc(arg0, demoActor11CWaitModel);
}
#undef demoActor11CAddChild

#define demoActor11CMain demoActor11CMain__demoActor11CAddChild
extern u8 D_80171CF0[];
extern u8 *D_801DAEE4;
extern s32 D_801DAEE8;
extern s32 D_801DAEEC;

typedef struct demoActor11CAddChild_StructData {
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
} demoActor11CAddChild_StructData;
typedef struct demoActor11CAddChild_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demoActor11CAddChild_StructData *unk2C;
    s32 unk30;
} demoActor11CAddChild_StructObject;
typedef struct demoActor11CAddChild_StructSource {
    u16 *unk0;
    void **unk4;
} demoActor11CAddChild_StructSource;
extern demoActor11CAddChild_StructObject *dobjCreateChild(void *, s32, void *);
struct demoActor11CMain_S;
struct demoActor11CMain_A;
void demoActor11CMain(struct demoActor11CMain_S *arg0, struct demoActor11CMain_A *arg1);
extern u8 D_801DAED4[];
#define OBJ ((demoActor11CAddChild_StructObject *)D_801DAEE4)

void demoActor11CAddChild(demoActor11CAddChild_StructObject *arg0, demoActor11CAddChild_StructObject *arg1) {
    demoActor11CAddChild_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DAEE8 != 0) {
            D_801DAEE4 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DAED4);
            OBJ->unk2C->unk28 = (s32)*(*(demoActor11CAddChild_StructSource **)(D_80171CF0 + 0x980))->unk4;
            OBJ->unk2C->unk0 = *(*(demoActor11CAddChild_StructSource **)(D_80171CF0 + 0x980))->unk0;
            OBJ->unk2C->unk2C = (*(demoActor11CAddChild_StructSource **)(D_80171CF0 + 0x980))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DAEEC;
        } else {
            D_801DAEE4 = 0;
            D_801DAEEC = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demoActor11CMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))demoActor11CAddChild);
}
#undef demoActor11CMain

#define motionBlendToAll motionBlendToAll__demoActor11CMain
#define humanoidSetBodyMotion humanoidSetBodyMotion__demoActor11CMain
#define demoActor11CAlphaFadeStep demoActor11CAlphaFadeStep__demoActor11CMain
extern u8 D_801E1280;
struct demoActor11CIsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor11CIsMotion_Struct D_801E1290;
extern s32 D_801DAEB4;
extern u8 D_801E12A0;
extern u8 D_801E12B0;
void demoActor11CAlphaFadeStep(s32 arg0);
struct demoActor11CMain_V { s32 a; s32 b; s32 c; };
struct demoActor11CMain_O { u8 pad[0x5C]; struct demoActor11CMain_V v; };
struct demoActor11CMain_P { u8 pad[0x2C]; struct demoActor11CMain_O *p2C; };
struct demoActor11CMain_S { u8 pad[0x5C]; u8 *p5C; };
struct demoActor11CMain_A { u8 pad[0x4]; struct demoActor11CMain_P *p4; };
extern void humanoidSetBodyMotion(u8 *, struct demoActor11CMain_V);
extern void *humanoidGetNodePos(void *, void *, void *, u16);
extern s32 motionBlendToAll(void *, void *, struct demoActor11CMain_V, u32);
extern u8 D_801CFAC8[];

void demoActor11CMain(struct demoActor11CMain_S *arg0, struct demoActor11CMain_A *arg1) {
    u8 *p;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, (void (*)(void))D_801CFAC8);
        return;
    }
    if (gDemoActor11CMotionSetReq != 0) {
        gobjCollectDobjs(arg0);
        humanoidSetBodyMotion(gProcDobjs, *(struct demoActor11CMain_V *)gDemoActor11CMotionSetReq);
        p = arg0->p5C;
        p[0x76] = 1;
        gDemoActor11CMotionSetReq = 0;
    }
    p = (u8 *)D_801DAED0;
    if (p != 0) {
        if (motionBlendToAll(arg1, arg0->p5C, *(struct demoActor11CMain_V *)p, (u32)*(f32 *)(p + 8)) != 0) {
            D_801DAED0 = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p5C) != 0) {
            D_801DAEF0 = 1;
        } else {
            D_801DAEF0 = 0;
        }
        *(struct demoActor11CMain_V *)&D_801E1290 = arg1->p4->p2C->v;
        *(struct demoActor11CMain_V *)&D_801E1280 = *(struct demoActor11CMain_V *)(D_801BC025 + 3);
        D_801DAEB4 = (s32)arg1;
        humanoidGetNodePos(&D_801E12A0, arg1, arg0->p5C, 0xF);
        humanoidGetNodePos(&D_801E12B0, arg1, arg0->p5C, 0x12);
    }
    if (D_801DAEE8 != 0) {
        D_801DAEE4[0x22] = D_801DAEEC;
    }
    if (D_801DAEF4 != 0) {
        demoActor11CAlphaFadeStep((s32)arg0);
    }
}
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef demoActor11CAlphaFadeStep



void demoActor11CSetChild(s32 arg0) {
    D_801DAEE8 = arg0;
}



void demoActor11CSetChildVisible(s32 arg0) {
    D_801DAEEC = arg0;
}



s32 demoActor11CIsBlending(void) {
    return D_801DAED0 != 0;
}



s32 demoActor11CMotionDone(void) {
    if (D_801DAED0 != 0) {
        return 0;
    }
    if (gDemoActor11CMotionSetReq != 0) {
        return 0;
    }
    return D_801DAEF0;
}


u8 *demoActor11CGetMotionVec(void) {
    return &D_801E1280;
}



void demoActor11CAlphaFade(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801DAEB0);
        demoModelFadeStart(D_801DAEB0, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DAEF4 = 1;
        return;
    }
    D_801DAEF4 = 0;
}



s32 demoActor11CAlphaFadeDone(void) {
    return D_801DAEF4 == 0;
}




s32 demoActor11CIsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1290.unk0) {
        return 0;
    }
    return D_801E1290.unk4 == arg1;
}



s32 demoActor11CGetObj(void) {
    return D_801DAEB0;
}



s32 demoActor11CGetDobjs(void) {
    return D_801DAEB4;
}


u8 *demoActor11CGetNode15Pos(void) {
    return &D_801E12A0;
}


u8 *demoActor11CGetNode18Pos(void) {
    return &D_801E12B0;
}



void demoActor11CAlphaFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAEF4 = demoModelFadeUpdate(arg0) == 0;
}

#define demoActor57AWaitModel demoActor57AWaitModel__demoActor57AInit

extern s32 D_801E12C0;
extern s32 gDemoActor57AMotionSetReq;
extern s32 gDemoActor57AMotionBlendReq;
extern s32 D_801DAF40;
extern s32 D_801DAF00;
extern void demoActor57AWaitModel();

void demoActor57AInit(s32 arg0, s32 arg1) {
    D_801E12C0 = arg0;
    gDemoActor57AMotionSetReq = 0;
    gDemoActor57AMotionBlendReq = 0;
    D_801DAF40 = 1;
    D_801DAF00 = 0;
    modelCreate(arg0, 0x57, 0, 4, demoActor57AWaitModel);
}
#undef demoActor57AWaitModel

#define demoActor57AAddChild demoActor57AAddChild__demoActor57AWaitModel
extern s32 D_801DAF44;

extern void demoActor57AAddChild();
extern u8 D_801CFF24[];

struct demoActor57AWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void demoActor57AWaitModel(struct demoActor57AWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x57, 0);
        if (D_801DAF44 != 0) {
            gobjCollectDobjs(arg0);
            *(s32 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x30) + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x18);
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x30) + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x30) + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
            *(s32 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x24) + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x1C);
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x24) + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(*(s32 *)(gProcDobjs + 0x24) + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
        }
        gobjSetMidProc(arg0, demoActor57AAddChild);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801CFF24);
}
#undef demoActor57AAddChild

#define demoActor57AMain demoActor57AMain__demoActor57AAddChild
extern s32 D_801DAF38;
extern s32 D_801DAF3C;
extern u8 *D_801DAF34;
extern void demoActor57AMain();
extern u8 D_801D003C[];

typedef struct demoActor57AAddChild_StructData {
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
} demoActor57AAddChild_StructData;
typedef struct demoActor57AAddChild_StructObject {
    u8 pad0[0x22];
    s8 unk22;
    u8 pad23;
    s32 unk24;
    u8 pad28[4];
    demoActor57AAddChild_StructData *unk2C;
    s32 unk30;
} demoActor57AAddChild_StructObject;
typedef struct demoActor57AAddChild_StructSource {
    u16 *unk0;
    void **unk4;
} demoActor57AAddChild_StructSource;
extern u8 D_801DAF20[];
#undef OBJ
#define OBJ ((demoActor57AAddChild_StructObject *)D_801DAF34)

void demoActor57AAddChild(demoActor57AAddChild_StructObject *arg0, demoActor57AAddChild_StructObject *arg1) {
    demoActor57AAddChild_StructData *temp_a0;

    if (arg0->unk24 != 0) {
        if (D_801DAF38 != 0) {
            D_801DAF34 = (u8 *)dobjCreateChild(arg0, arg1->unk30, D_801DAF20);
            OBJ->unk2C->unk28 = (s32)(*(demoActor57AAddChild_StructSource **)(D_80171CF0 + 0x10E0))->unk4[0];
            OBJ->unk2C->unk0 = *(*(demoActor57AAddChild_StructSource **)(D_80171CF0 + 0x10E0))->unk0;
            OBJ->unk2C->unk2C = (*(demoActor57AAddChild_StructSource **)(D_80171CF0 + 0x10E0))->unk0[1];
            OBJ->unk2C->unk4 = 0.0f;
            OBJ->unk2C->unk8 = 0.0f;
            OBJ->unk2C->unkC = 0.0f;
            OBJ->unk2C->unk12 = 0;
            OBJ->unk2C->unk18 = 5.0f;
            OBJ->unk2C->unk1C = 5.0f;
            OBJ->unk2C->unk20 = 5.0f;
            temp_a0 = OBJ->unk2C;
            temp_a0->unk24 |= 0x40015;
            OBJ->unk22 = D_801DAF3C;
        } else {
            D_801DAF34 = 0;
            D_801DAF3C = 0;
        }
        gobjSetMidProc(arg0, (void (*)(void))demoActor57AMain);
        return;
    }
    gobjSetMidProc(arg0, (void (*)(void))D_801D003C);
}
#undef demoActor57AMain

#define D_801DAF34 D_801DAF34__demoActor57AMain
#define demoActor57ATalkAnimStep demoActor57ATalkAnimStep__demoActor57AMain
extern u8 D_801E12C8;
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
#undef D_801DAF34
#undef demoActor57ATalkAnimStep



void demoActor57ASetChild(s32 arg0) {
    D_801DAF38 = arg0;
}



void demoActor57ASetChildVisible(s32 arg0) {
    D_801DAF3C = arg0;
}



s32 demoActor57AIsBlending(void) {
    return gDemoActor57AMotionBlendReq != 0;
}



s32 demoActor57AMotionDone(void) {
    if (gDemoActor57AMotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor57AMotionSetReq != 0) {
        return 0;
    }
    return D_801DAF40;
}


u8 *demoActor57AGetMotionVec(void) {
    return &D_801E12C8;
}

#define D_801E12D8 D_801E12D8__demoActor57AIsMotion

struct demoActor57AIsMotion_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demoActor57AIsMotion_Struct D_801E12D8;

s32 demoActor57AIsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E12D8.unk0) {
        return 0;
    }
    return D_801E12D8.unk4 == arg1;
}
#undef D_801E12D8



void demoActor57ASetPartSwap(s32 arg0) {
    D_801DAF44 = arg0;
}

#define demoTimeGetMicros demoTimeGetMicros__demoActor57ATalkAnim
extern u64 demoTimeGetMicros();


extern s32 D_801DAF30;
extern u64 D_801E12E8;
extern s32 D_801E12F0;

struct demoActor57ATalkAnim_Struct {
    u8 pad[0x80];
    u64 value;
};

void demoActor57ATalkAnim(s32 arg0) {
    D_801DAF00 = arg0;
    if (D_801DAF00 != 0) {
        D_801DAF30 = 0;
        ((struct demoActor57ATalkAnim_Struct *) &D_801E1268)->value = demoTimeGetMicros();
        D_801E12F0 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E12C0, 0x57, 0);
    }
}
#undef demoTimeGetMicros



void demoActor57AHideNode19(void) {
    gobjCollectDobjs(D_801E12C0);
    *(u8 *)(*(u8 **)(gProcDobjs + 0x4C) + 0x22) = 0;
}

#define demoTimeGetMicros demoTimeGetMicros__demoActor57ATalkAnimStep
#define demoActor57ATalkAnim_Struct demoActor57ATalkAnim_Struct__demoActor57ATalkAnimStep
extern u64 demoTimeGetMicros();
struct demoActor57ATalkAnim_Struct {
    u8 pad[0x80];
    u64 value;
};

typedef struct {
    f32 time;
    s32 type;
} demoActor57ATalkAnimStep_Struct;
extern demoActor57ATalkAnimStep_Struct D_801DAF48[];
#define LAST (((struct demoActor57ATalkAnim_Struct *)&D_801E1268)->value)
#define IDX (*(u32 *)&D_801E12F0)

void demoActor57ATalkAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - LAST;
    if (D_801DAF48[IDX].time <= func_80034C24(d) / 1000000.0) {
        switch (D_801DAF48[IDX].type) {
        case 0:
            objSetSeg9FromKind(arg0, 0x57, 0);
            break;
        case 1:
            objSetSeg9FromKind(arg0, 0x57, 1);
            break;
        case 2:
            objSetSeg9FromKind(arg0, 0x57, 2);
            break;
        }
        IDX += 1;
        if (IDX >= 15) {
            LAST = demoTimeGetMicros(IDX);
        }
        IDX = IDX % 15;
    }
}
#undef demoTimeGetMicros
#undef demoActor57ATalkAnim_Struct

