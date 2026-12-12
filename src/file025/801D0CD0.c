#include "common.h"

#define demoActor141WaitModel demoActor141WaitModel__demoActor141Init

extern s32 demoBlinkAdd(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demoActor141WaitModel();
extern s32 gDemoActor141MotionSetReq;
extern s32 gDemoActor141MotionBlendReq;
extern s32 D_801DB0A8;
extern s32 D_801DB0B0;
extern s32 D_801E1330;
extern s32 D_801E1334;

void demoActor141Init(s32 arg0, s32 arg1) {
    D_801E1330 = arg0;
    gDemoActor141MotionSetReq = 0;
    gDemoActor141MotionBlendReq = 0;
    D_801DB0A8 = 1;
    D_801E1334 = 0;
    D_801DB0B0 = demoBlinkAdd(arg0, 0x140, 0, 0x140, 1, 0x140, 2, 0x140, 1, 1, 1, 0);
    modelCreate(arg0, 0x141, 0, 4, (void *) demoActor141WaitModel);
}
#undef demoActor141WaitModel


struct demoActor141WaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void gobjSetMidProc(void *arg0, void *arg1);
extern void objSetSeg9FromKind(void *arg0, s32 arg1, s32 arg2);
extern void objSetSeg10FromKind(void *arg0, s32 arg1, s32 arg2);
extern void demoActor141AddChild();

void demoActor141WaitModel(struct demoActor141WaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x140, 0);
        objSetSeg10FromKind(arg0, 0x140, 3);
        gobjSetMidProc(arg0, demoActor141AddChild);
        return;
    }
    gobjSetMidProc(arg0, demoActor141WaitModel);
}

extern s32 D_801DB0A0;
extern s32 D_801DB0A4;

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
typedef struct demoActor141AddChild_StructSource {
    u16 *unk0;
    s32 *unk4;
} demoActor141AddChild_StructSource;
typedef struct demoActor141AddChild_StructGlobal {
    u8 pad0[0x984];
    demoActor141AddChild_StructSource *unk984;
} demoActor141AddChild_StructGlobal;
extern demoActor141AddChild_StructGlobal D_80171CF0;
extern u8 D_801DB08C[];
extern demoActor141AddChild_StructObj *D_801DB09C;
extern demoActor141AddChild_StructObj *dobjCreateChild(void *, s32, void *);
#define demoActor141Main demoActor141Main__decl82
extern void demoActor141Main(void *, void *);
extern u8 D_801D0DFC[];

void demoActor141AddChild(demoActor141AddChild_StructObj *arg0, demoActor141AddChild_StructObj *arg1) {
    demoActor141AddChild_StructData *temp_a0;
    demoActor141AddChild_StructObj *temp_v0;

    if (arg0->unk24 != 0) {
        if (D_801DB0A0 != 0) {
            temp_v0 = dobjCreateChild(arg0, arg1->unk30, D_801DB08C);
            D_801DB09C = temp_v0;
            D_801DB09C->unk2C->unk28 = *D_80171CF0.unk984->unk4;
            D_801DB09C->unk2C->unk0 = *D_80171CF0.unk984->unk0;
            D_801DB09C->unk2C->unk2C = D_80171CF0.unk984->unk0[1];
            D_801DB09C->unk2C->unk4 = 0.0f;
            D_801DB09C->unk2C->unk8 = 0.0f;
            D_801DB09C->unk2C->unkC = 0.0f;
            D_801DB09C->unk2C->unk12 = 0;
            D_801DB09C->unk2C->unk18 = 10.0f;
            D_801DB09C->unk2C->unk1C = 10.0f;
            D_801DB09C->unk2C->unk20 = 10.0f;
            temp_a0 = D_801DB09C->unk2C;
            temp_a0->unk24 |= 0x40015;
            D_801DB09C->unk22 = D_801DB0A4;
        } else {
            D_801DB09C = NULL;
            D_801DB0A4 = 0;
        }
        gobjSetMidProc(arg0, demoActor141Main);
        return;
    }
    gobjSetMidProc(arg0, D_801D0DFC);
}
#undef demoActor141Main

#define gProcDobjs gProcDobjs__demoActor141Main
#define D_801BC025 D_801BC025__demoActor141Main
#define D_801D0F74 D_801D0F74__demoActor141Main
#define D_801DB09C D_801DB09C__demoActor141Main
#define D_801E1338 D_801E1338__demoActor141Main
#define D_801E1348 D_801E1348__demoActor141Main
#define gobjCollectDobjs gobjCollectDobjs__demoActor141Main
#define motionPlay motionPlay__demoActor141Main
#define motionBlendToAll motionBlendToAll__demoActor141Main
#define humanoidSetBodyMotion humanoidSetBodyMotion__demoActor141Main
#define demoActorsWaiting demoActorsWaiting__demoActor141Main
#define demoBlinkStep demoBlinkStep__demoActor141Main
#define demoActor141AddChild_StructData demoActor141AddChild_StructData__demoActor141Main
#define demoActor141AddChild_StructObj demoActor141AddChild_StructObj__demoActor141Main
#define demoActor141IsMotion_Struct demoActor141IsMotion_Struct__demoActor141Main
#define demoActor141TalkAnimStep demoActor141TalkAnimStep__demoActor141Main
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
extern u8 D_801E1338;
struct demoActor141IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};
extern struct demoActor141IsMotion_Struct D_801E1348;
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
#undef gProcDobjs
#undef D_801BC025
#undef D_801D0F74
#undef D_801DB09C
#undef D_801E1338
#undef D_801E1348
#undef gobjCollectDobjs
#undef motionPlay
#undef motionBlendToAll
#undef humanoidSetBodyMotion
#undef demoActorsWaiting
#undef demoBlinkStep
#undef demoActor141AddChild_StructData
#undef demoActor141AddChild_StructObj
#undef demoActor141IsMotion_Struct
#undef demoActor141TalkAnimStep



void demoActor141SetChild(s32 arg0) {
    D_801DB0A0 = arg0;
}



void demoActor141SetChildVisible(s32 arg0) {
    D_801DB0A4 = arg0;
}



s32 demoActor141IsBlending(void) {
    return gDemoActor141MotionBlendReq != 0;
}



s32 demoActor141MotionDone(void) {
    if (gDemoActor141MotionBlendReq != 0) {
        return 0;
    }
    if (gDemoActor141MotionSetReq != 0) {
        return 0;
    }
    return D_801DB0A8;
}

extern u8 D_801E1338;

u8 *demoActor141GetMotionVec(void) {
    return &D_801E1338;
}


struct demoActor141IsMotion_Struct {
    s32 unk0;
    u16 unk4;
};

extern struct demoActor141IsMotion_Struct D_801E1348;

s32 demoActor141IsMotion(s32 arg0, u16 arg1) {
    if (arg0 != D_801E1348.unk0) {
        return 0;
    }
    return D_801E1348.unk4 == arg1;
}

#define D_801DB0AC D_801DB0AC__demoActor141TalkAnim
#define D_801E1360 D_801E1360__demoActor141TalkAnim
#define demoTimeGetMicros demoTimeGetMicros__demoActor141TalkAnim
extern u64 demoTimeGetMicros();
extern s32 D_801DB0AC;
u8 demoActor141TalkAnimStep_bss_prefix[8];
s64 D_801E1358;
extern s32 D_801E1360;

void demoActor141TalkAnim(s32 arg0) {
    D_801E1334 = arg0;
    if (D_801E1334 != 0) {
        D_801DB0AC = 0;
        D_801E1358 = demoTimeGetMicros();
        D_801E1360 = 0;
        return;
    }
    objSetSeg10FromKind((void *)D_801E1330, 0x140, 3);
}
#undef D_801DB0AC
#undef D_801E1360
#undef demoTimeGetMicros




#define D_801DB0B4 D_801DB0B4__demoActor141TalkAnimStep
#define D_801DD4A0 D_801DD4A0__demoActor141TalkAnimStep
#define D_801E1360 D_801E1360__demoActor141TalkAnimStep
#define func_80034C24 func_80034C24__demoActor141TalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor141TalkAnimStep
u8 demoActor141TalkAnimStep_bss_prefix[8];


typedef struct demoActor141TalkAnimStep_Struct { f32 unk0; s32 unk4; } demoActor141TalkAnimStep_Struct;
extern demoActor141TalkAnimStep_Struct D_801DB0B4[];
s64 D_801E1358;
extern u32 D_801E1360;
extern f64 D_801DD4A0;
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);

#undef D_801DB0B4
#undef D_801E1360
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DB0B4 D_801DB0B4__demoActor141TalkAnimStep_54c896f5
#define D_801E1360 D_801E1360__demoActor141TalkAnimStep_54c896f5
#define func_80034C24 func_80034C24__demoActor141TalkAnimStep_54c896f5
#define demoTimeGetMicros demoTimeGetMicros__demoActor141TalkAnimStep_54c896f5
#define demoActor141TalkAnimStep_Struct demoActor141TalkAnimStep_Struct__demoActor141TalkAnimStep_54c896f5
u8 demoActor141TalkAnimStep_bss_prefix[8];


typedef struct demoActor141TalkAnimStep_Struct { f32 unk0; s32 unk4; } demoActor141TalkAnimStep_Struct;
extern demoActor141TalkAnimStep_Struct D_801DB0B4[];
s64 D_801E1358;
extern u32 D_801E1360;
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();

void demoActor141TalkAnimStep(void *arg0) {
    u64 d;

    d = demoTimeGetMicros() - D_801E1358;
    if (D_801DB0B4[D_801E1360].unk0 <= func_80034C24(d) / (1e+06)) {
        if (D_801DB0B4[D_801E1360].unk4 == 0) goto c0;
        if (D_801DB0B4[D_801E1360].unk4 == 1) goto c1;
        if (D_801DB0B4[D_801E1360].unk4 != 2) goto end;
        if (1) goto c2;
    c0:
        objSetSeg10FromKind(arg0, 0x140, 3);
        goto end;
    c1:
        objSetSeg10FromKind(arg0, 0x140, 4);
        goto end;
    c2:
        objSetSeg10FromKind(arg0, 0x140, 5);
    end:
        D_801E1360++;
        if (D_801E1360 >= 0xF) {
            D_801E1358 = demoTimeGetMicros(D_801E1360);
        }
        D_801E1360 %= 15;
    }
}
#undef D_801DB0B4
#undef D_801E1360
#undef func_80034C24
#undef demoTimeGetMicros
#undef demoActor141TalkAnimStep_Struct
#define D_801DB0B4 D_801DB0B4__demoActor141TalkAnimStep
#define D_801E1360 D_801E1360__demoActor141TalkAnimStep
#define func_80034C24 func_80034C24__demoActor141TalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor141TalkAnimStep
#undef D_801DB0B4
#undef D_801DD4A0
#undef D_801E1360
#undef func_80034C24
#undef demoTimeGetMicros

/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_801DD480.s. */
const u8 D_801DD480[0x20] =
    "Now passing InitDemoPolaBag.\n\000\000";
/* hh-owned-pool demoActor141TalkAnimStep 801DD4A0 801DD4A8 */
