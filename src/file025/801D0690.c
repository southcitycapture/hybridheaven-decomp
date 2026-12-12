#include "common.h"


extern void *modelCreate(void *, u16, u8, u8, s32);
extern void demoActor57BWaitModel();
extern u8 D_801BC3D8[];
extern s32 D_801DAFC0;
extern s32 gDemoActor57BMotionSetReq;
extern s32 gDemoActor57BMotionBlendReq;
extern s32 D_801DAFE4;
extern s32 D_801DAFEC;
extern s32 D_801E1300;

void demoActor57BInit(s32 arg0, s32 arg1) {
    D_801E1300 = arg0;
    gDemoActor57BMotionSetReq = 0;
    gDemoActor57BMotionBlendReq = 0;
    D_801DAFE4 = 1;
    D_801DAFEC = 0;
    D_801DAFC0 = 0;
    modelCreate(arg0, 0x57, 0, 4, demoActor57BWaitModel);
    *(s16 *)&D_801BC3D8[0x3B2] = 0;
}

extern s32 D_801DAFE8;
struct demoActor57BHideSwapParts_Struct {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad1[0x30 - 0x28];
    u8 *unk30;
};
extern s32 gobjCollectDobjs(void *);
extern struct demoActor57BHideSwapParts_Struct gProcDobjs;

extern u8 D_80171CF0[];
extern void demoActor57BMain();
extern void objSetSeg9FromKind(void *a0, s32 a1, s32 a2);
extern void gobjSetMidProc(void *a0, void *a1);

struct demoActor57BWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

#define gProcDobjs gProcDobjs__demoActor57BWaitModel
#define demoActor57BWaitModel_Struct demoActor57BWaitModel_Struct__demoActor57BWaitModel
#define demoActor57BMain demoActor57BMain__demoActor57BWaitModel
#define demoActor57BHideSwapParts_Struct demoActor57BHideSwapParts_Struct__demoActor57BWaitModel
struct demoActor57BHideSwapParts_Struct {
    u8 pad0[0x24];
    u8 *unk24;
    u8 pad1[0x30 - 0x28];
    u8 *unk30;
};
extern struct demoActor57BHideSwapParts_Struct gProcDobjs;

extern void demoActor57BMain();

struct demoActor57BWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

void demoActor57BWaitModel(struct demoActor57BWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x57, 0);
        if (D_801DAFE8 != 0) {
            gobjCollectDobjs(arg0);
            *(s32 *)(*(s32 *)(gProcDobjs.unk30 + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x18);
            *(u16 *)(*(s32 *)(gProcDobjs.unk30 + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(gProcDobjs.unk30 + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
            *(s32 *)(*(s32 *)(gProcDobjs.unk24 + 0x2C) + 0x28) = *(s32 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158) + 4) + 0x1C);
            *(u16 *)(*(s32 *)(gProcDobjs.unk24 + 0x2C)) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)));
            *(u16 *)(*(s32 *)(gProcDobjs.unk24 + 0x2C) + 0x2C) = *(u16 *)(*(s32 *)(*(s32 *)(D_80171CF0 + 0x158)) + 2);
        }
        gobjSetMidProc(arg0, demoActor57BMain);
        return;
    }
    gobjSetMidProc(arg0, demoActor57BWaitModel);
}
#undef gProcDobjs
#undef demoActor57BWaitModel_Struct
#undef demoActor57BMain
#undef demoActor57BHideSwapParts_Struct

extern u8 D_801E1308;

struct demoActor57BMain_Struct { s32 a; s32 b; f32 c; };
struct demoActor57BMain_In { u8 pad[0x76]; u8 f; };
struct demoActor57BMain_Obj { u8 pad[0x5C]; struct demoActor57BMain_In *p; };
extern s32 demoActorsWaiting();
extern void humanoidSetBodyMotion(void *, struct demoActor57BMain_Struct);
extern s32 motionBlendToAll(s32, void *, struct demoActor57BMain_Struct, u32);
extern s32 motionPlay(s32, void *);
extern s32 fxCreatureDissolve(void *, s32, s32);
#define demoActor57BTalkAnimStep demoActor57BTalkAnimStep__decl72
extern void demoActor57BTalkAnimStep(void *);
extern u8 D_801BC025[];
extern u8 D_801D0818[];

void demoActor57BMain(struct demoActor57BMain_Obj *arg0, s32 arg1) {
    struct demoActor57BMain_Struct *s;
    struct demoActor57BMain_In *q;
    if (demoActorsWaiting() != 0) {
        gobjSetMidProc(arg0, D_801D0818);
        return;
    }
    if (gDemoActor57BMotionSetReq != 0) {
        gobjCollectDobjs((s32)arg0);
        humanoidSetBodyMotion(&gProcDobjs, *(struct demoActor57BMain_Struct *)gDemoActor57BMotionSetReq);
        q = arg0->p;
        q->f = 1;
        gDemoActor57BMotionSetReq = 0;
    }
    s = (struct demoActor57BMain_Struct *)gDemoActor57BMotionBlendReq;
    if (s != 0) {
        if (motionBlendToAll(arg1, arg0->p, *s, (u32)s->c) != 0) {
            gDemoActor57BMotionBlendReq = 0;
        }
    } else {
        if (motionPlay(arg1, arg0->p) != 0) {
            D_801DAFE4 = 1;
        } else {
            D_801DAFE4 = 0;
        }
        *(struct demoActor57BMain_Struct *)&D_801E1308 = *(struct demoActor57BMain_Struct *)(D_801BC025 + 3);
    }
    if (D_801DAFEC != 0 && fxCreatureDissolve(arg0, 0xFF, 0x40) != 0) {
        D_801DAFEC = 0;
    }
    if (D_801DAFC0 != 0) {
        demoActor57BTalkAnimStep(arg0);
    }
}
#undef demoActor57BTalkAnimStep



s32 demoActor57BIsBlending(void) {
    return gDemoActor57BMotionBlendReq != 0;
}


s32 demoActor57BMotionDone(void) {
    if (gDemoActor57BMotionBlendReq != 0) {
        return 0;
    }
    return D_801DAFE4;
}


u8 *demoActor57BGetMotionVec(void) {
    return &D_801E1308;
}



void demoActor57BSetPartSwap(s32 arg0) {
    D_801DAFE8 = arg0;
}




void demoActor57BHideSwapParts(s32 arg0) {
    if (D_801DAFE8 != 0) {
        gobjCollectDobjs(D_801E1300);
        if (arg0 != 0) {
            gProcDobjs.unk30[0x22] = 0;
            gProcDobjs.unk24[0x22] = 0;
            return;
        }
        gProcDobjs.unk30[0x22] = 1;
        gProcDobjs.unk24[0x22] = 1;
    }
}



void demoActor57BDissolve(s32 arg0) {
    D_801DAFEC = arg0;
}



s32 demoActor57BIsDissolving(void) {
    return D_801DAFEC;
}

#define D_801DAFE0 D_801DAFE0__demoActor57BTalkAnim
#define D_801E1320 D_801E1320__demoActor57BTalkAnim
#define demoTimeGetMicros demoTimeGetMicros__demoActor57BTalkAnim
extern u64 demoTimeGetMicros(void);
extern s32 D_801DAFE0;
u8 demoActor57BTalkAnimStep_bss_prefix[8];
u64 D_801E1318;
extern s32 D_801E1320;

void demoActor57BTalkAnim(s32 arg0) {
    D_801DAFC0 = arg0;
    if (D_801DAFC0 != 0) {
        D_801DAFE0 = 0;
        D_801E1318 = demoTimeGetMicros();
        D_801E1320 = 0;
    } else {
        objSetSeg9FromKind((void *) D_801E1300, 0x57, 0);
    }
}
#undef D_801DAFE0
#undef D_801E1320
#undef demoTimeGetMicros


#define D_801DAFF0 D_801DAFF0__demoActor57BTalkAnimStep
#define D_801DD470 D_801DD470__demoActor57BTalkAnimStep
#define D_801E1320 D_801E1320__demoActor57BTalkAnimStep
#define func_80034C24 func_80034C24__demoActor57BTalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor57BTalkAnimStep
u8 demoActor57BTalkAnimStep_bss_prefix[8];

struct demoActor57BTalkAnimStep_Struct { f32 unk0; s32 unk4; };
extern u64 demoTimeGetMicros(void);
extern f64 func_80034C24(u64);
extern struct demoActor57BTalkAnimStep_Struct D_801DAFF0[];
extern f64 D_801DD470;
u64 D_801E1318;
extern u32 D_801E1320;

#undef D_801DAFF0
#undef D_801E1320
#undef func_80034C24
#undef demoTimeGetMicros
#define D_801DAFF0 D_801DAFF0__demoActor57BTalkAnimStep_9cf48e75
#define D_801E1320 D_801E1320__demoActor57BTalkAnimStep_9cf48e75
#define func_80034C24 func_80034C24__demoActor57BTalkAnimStep_9cf48e75
#define demoTimeGetMicros demoTimeGetMicros__demoActor57BTalkAnimStep_9cf48e75
#define demoActor57BTalkAnimStep_Struct demoActor57BTalkAnimStep_Struct__demoActor57BTalkAnimStep_9cf48e75
u8 demoActor57BTalkAnimStep_bss_prefix[8];

struct demoActor57BTalkAnimStep_Struct { f32 unk0; s32 unk4; };
extern u64 demoTimeGetMicros();
extern f64 func_80034C24();
extern struct demoActor57BTalkAnimStep_Struct D_801DAFF0[];
u64 D_801E1318;
extern u32 D_801E1320;

void demoActor57BTalkAnimStep(s32 arg0) {
    u64 diff;

    diff = demoTimeGetMicros() - D_801E1318;
    if ((f64)D_801DAFF0[D_801E1320].unk0 <= func_80034C24(diff) / (1e+06)) {
        if (D_801DAFF0[D_801E1320].unk4 == 0) goto case0;
        if (D_801DAFF0[D_801E1320].unk4 == 1) goto case1;
        if (D_801DAFF0[D_801E1320].unk4 != 2) goto end;
        goto case2;
case0:
        objSetSeg9FromKind((void *)arg0, 0x57, 0);
        goto end;
case1:
        objSetSeg9FromKind((void *)arg0, 0x57, 1);
        goto end;
case2:
        objSetSeg9FromKind((void *)arg0, 0x57, 2);
end:
        D_801E1320 = D_801E1320 + 1;
        if (D_801E1320 >= 0xF) {
            D_801E1318 = demoTimeGetMicros();
        }
        D_801E1320 = D_801E1320 % 15;
    }
}
#undef D_801DAFF0
#undef D_801E1320
#undef func_80034C24
#undef demoTimeGetMicros
#undef demoActor57BTalkAnimStep_Struct
#define D_801DAFF0 D_801DAFF0__demoActor57BTalkAnimStep
#define D_801E1320 D_801E1320__demoActor57BTalkAnimStep
#define func_80034C24 func_80034C24__demoActor57BTalkAnimStep
#define demoTimeGetMicros demoTimeGetMicros__demoActor57BTalkAnimStep
#undef D_801DAFF0
#undef D_801DD470
#undef D_801E1320
#undef func_80034C24
#undef demoTimeGetMicros

/* Readonly constants retained after the last ASM donor became C. */
/* hh-owned-pool demoActor57BTalkAnimStep 801DD470 801DD478 */
