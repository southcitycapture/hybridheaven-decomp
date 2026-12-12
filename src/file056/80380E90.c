#define fxPoolSpawn fxPoolSpawn__merge_frozen
#include "common.h"

#define fxPoolMain fxPoolMain__fxPoolInit

extern void gobjSetPausable(void *);
extern void fxPoolMain();
extern void *gFxPoolInitProcs[];

extern void gobjSetMidProc(void *, s32);
void fxPoolInit(u8 *arg0, s32 arg1) {
    void (*temp_v0)(u8 *, s32);

    gobjSetPausable(arg0);
    temp_v0 = gFxPoolInitProcs[arg0[0x90]];
    if (temp_v0 != NULL) {
        temp_v0(arg0, arg1);
    }
    gobjSetMidProc(arg0, fxPoolMain);
}
#undef fxPoolMain


struct fxPoolMain_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad1[0x44];
    u8 unk90;
    u8 pad2[0x3];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

extern void gobjClearPausable(void *);
extern u16 D_801BCAE0;
extern s32 gFxPoolStepProcs[];

void fxPoolMain(struct fxPoolMain_Struct *arg0, s32 arg1) {
    void (*temp_v0)(void *, s32);

    if (D_801BCAE0 & 0x10) {
        gobjSetPausable(arg0);
    } else {
        gobjClearPausable(arg0);
    }
    temp_v0 = (void (*)(void *, s32)) gFxPoolStepProcs[arg0->unk90];
    if (temp_v0 != NULL) {
        temp_v0(arg0, arg1);
    }
    arg0->unk94 = arg0->unk94 + arg0->unk40;
    arg0->unk98 = arg0->unk98 + arg0->unk44;
    arg0->unk9C = arg0->unk9C + arg0->unk48;
}

#undef fxPoolSpawn


struct fxPoolSpawn_Vec { s32 a; s32 b; s32 c; s32 d; s32 e; };
struct fxPoolSpawn_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x40 - 0x3E];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    u8 unk90;
    u8 pad3[0x94 - 0x91];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};


s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, u8 arg6) {
    struct fxPoolSpawn_Struct *p;
extern s32 gobjCountFreeChecked();
extern struct fxPoolSpawn_Struct *objCreate(s32, struct fxPoolSpawn_Vec, s32);
    extern s32 D_801BBC2C;
    extern struct fxPoolSpawn_Vec gFxPoolDesc;

    if (gobjCountFreeChecked() < 0x21) {
        return 0;
    }
    p = (struct fxPoolSpawn_Struct *)objCreate(D_801BBC2C, gFxPoolDesc, 4);
    if (p != NULL) {
        p->unk94 = arg0;
        p->unk98 = arg1;
        p->unk9C = *(f32 *)&arg2;
        p->unk40 = arg3;
        p->unk44 = arg4;
        p->unk48 = arg5;
        p->unk90 = arg6;
        p->unk3C = 0;
        p->unkA0 = 0;
        p->unkA2 = 0;
        p->unkA4 = 0;
        return 1;
    }
    return 0;
}
#define fxPoolSpawn fxPoolSpawn__merge_frozen


void fxPoolType0Init(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType3Init
#define gRenderSilhouetteXluDl gRenderSilhouetteXluDl__fxPoolType3Init
#define D_80389AC8 D_80389AC8__fxPoolType3Init
#define D_80389ACC D_80389ACC__fxPoolType3Init
#define dobjCreate dobjCreate__fxPoolType3Init
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType3Init
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType3Init
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType3Init
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;

struct fxPoolType3Init_StructArg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType3Init_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct fxPoolType3Init_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType3Init_StructInner *unk30;
};

struct fxPoolType3Init_StructCopy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gRenderSilhouetteXluDl[];
extern f32 D_80389AC8;
extern f32 D_80389ACC;

#undef gSdataModelDobjDesc
#undef gRenderSilhouetteXluDl
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef fxPoolType6Init_Struct16
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType3Init_fbdd6f74
#define gRenderSilhouetteXluDl gRenderSilhouetteXluDl__fxPoolType3Init_fbdd6f74
#define dobjCreate dobjCreate__fxPoolType3Init_fbdd6f74
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType3Init_fbdd6f74
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructArg0 fxPoolType3Init_StructArg0__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructCopy fxPoolType3Init_StructCopy__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructInner fxPoolType3Init_StructInner__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructOuter fxPoolType3Init_StructOuter__fxPoolType3Init_fbdd6f74
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType3Init_fbdd6f74
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;

struct fxPoolType3Init_StructArg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType3Init_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct fxPoolType3Init_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType3Init_StructInner *unk30;
};

struct fxPoolType3Init_StructCopy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gRenderSilhouetteXluDl[];
#undef gSdataModelDobjDesc
#undef gRenderSilhouetteXluDl
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef fxPoolType3Init_StructArg0
#undef fxPoolType3Init_StructCopy
#undef fxPoolType3Init_StructInner
#undef fxPoolType3Init_StructOuter
#undef fxPoolType6Init_Struct16
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType3Init_946200c1
#define gRenderSilhouetteXluDl gRenderSilhouetteXluDl__fxPoolType3Init_946200c1
#define dobjCreate dobjCreate__fxPoolType3Init_946200c1
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType3Init_946200c1
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType3Init_946200c1
#define fxPoolType3Init_StructArg0 fxPoolType3Init_StructArg0__fxPoolType3Init_946200c1
#define fxPoolType3Init_StructCopy fxPoolType3Init_StructCopy__fxPoolType3Init_946200c1
#define fxPoolType3Init_StructInner fxPoolType3Init_StructInner__fxPoolType3Init_946200c1
#define fxPoolType3Init_StructOuter fxPoolType3Init_StructOuter__fxPoolType3Init_946200c1
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType3Init_946200c1
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;

struct fxPoolType3Init_StructArg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType3Init_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad1[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct fxPoolType3Init_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType3Init_StructInner *unk30;
};

struct fxPoolType3Init_StructCopy {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern u8 gRenderSilhouetteXluDl[];
void fxPoolType3Init(struct fxPoolType3Init_StructArg0 *arg0, struct fxPoolType3Init_StructOuter **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCF, 7);
    (*arg1)->unk30->unk24 |= 0x100;
    (*arg1)->unk30->unk30 = (s32) gRenderSilhouetteXluDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.002f;
    (*arg1)->unk30->unk1C = 0.002f;
    (*arg1)->unk30->unk20 = (0.0001f);
    (*arg1)->unk30->unk10 = 0x1800;
    (*arg1)->unk30->unk12 = 0;
    (*arg1)->unk30->unk14 = 0;
    (*arg1)->unk30->unk48 = 0x40;
    (*arg1)->unk30->unk49 = 0x80;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xAC;
}
#undef gSdataModelDobjDesc
#undef gRenderSilhouetteXluDl
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef fxPoolType3Init_StructArg0
#undef fxPoolType3Init_StructCopy
#undef fxPoolType3Init_StructInner
#undef fxPoolType3Init_StructOuter
#undef fxPoolType6Init_Struct16
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType3Init_fbdd6f74
#define gRenderSilhouetteXluDl gRenderSilhouetteXluDl__fxPoolType3Init_fbdd6f74
#define dobjCreate dobjCreate__fxPoolType3Init_fbdd6f74
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType3Init_fbdd6f74
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructArg0 fxPoolType3Init_StructArg0__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructCopy fxPoolType3Init_StructCopy__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructInner fxPoolType3Init_StructInner__fxPoolType3Init_fbdd6f74
#define fxPoolType3Init_StructOuter fxPoolType3Init_StructOuter__fxPoolType3Init_fbdd6f74
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType3Init_fbdd6f74
#undef gSdataModelDobjDesc
#undef gRenderSilhouetteXluDl
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef fxPoolType3Init_StructArg0
#undef fxPoolType3Init_StructCopy
#undef fxPoolType3Init_StructInner
#undef fxPoolType3Init_StructOuter
#undef fxPoolType6Init_Struct16
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType3Init
#define gRenderSilhouetteXluDl gRenderSilhouetteXluDl__fxPoolType3Init
#define dobjCreate dobjCreate__fxPoolType3Init
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType3Init
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType3Init
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType3Init
#undef gSdataModelDobjDesc
#undef gRenderSilhouetteXluDl
#undef D_80389AC8
#undef D_80389ACC
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef fxPoolType6Init_Struct16

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType5Init
#define gGameWork gGameWork__fxPoolType5Init
#define D_80388E98 D_80388E98__fxPoolType5Init
#define dobjCreate dobjCreate__fxPoolType5Init
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType5Init
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType5Init
#define kindGetSegAddr kindGetSegAddr__fxPoolType5Init
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType5Init
#define fxPoolType6Init_StructA fxPoolType6Init_StructA__fxPoolType5Init
#define fxPoolType6Init_StructIn fxPoolType6Init_StructIn__fxPoolType5Init
#define fxPoolType6Init_StructOut fxPoolType6Init_StructOut__fxPoolType5Init
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;
extern u8 gGameWork[];
extern u8 D_80388E98[];
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void kindGetSegAddr(void *, s32, s32, s32);
struct fxPoolType6Init_StructA {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 pad1[0x8];
    u8 unkA8;
};
struct fxPoolType6Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad3[0x8];
    u32 unk30;
    u8 pad4[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType6Init_StructOut {
    u8 pad0[0x30];
    struct fxPoolType6Init_StructIn *unk30;
};


void fxPoolType5Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp;
    sp = gSdataModelDobjDesc;
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    kindGetSegAddr(arg0, (s32)((u8 *)(*arg1)->unk30 + 0x40), 0x374, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.004999999888241291f;
    (*arg1)->unk30->unk1C = 0.004999999888241291f;
    (*arg1)->unk30->unk20 = 0.004999999888241291f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0x80;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
}
#undef gSdataModelDobjDesc
#undef gGameWork
#undef D_80388E98
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef fxPoolType6Init_Struct16
#undef fxPoolType6Init_StructA
#undef fxPoolType6Init_StructIn
#undef fxPoolType6Init_StructOut


struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
struct fxPoolType6Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad3[0x8];
    u32 unk30;
    u8 pad4[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType6Init_StructOut {
    u8 pad0[0x30];
    struct fxPoolType6Init_StructIn *unk30;
};
struct fxPoolType6Init_StructA {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 pad1[0x8];
    u8 unkA8;
};
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;
extern u8 gParticleSetupDl[];
extern f64 D_80389AD8;
extern f64 D_80389AE0;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(void *, s32, s32, f32, s32);

extern s32 randInt(s32);
void fxPoolType6Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp30;
    f32 t;

    sp30 = gSdataModelDobjDesc;
    sp30.b = 0x80000300;
    dobjCreate(arg0, &sp30);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    objTexAnimStartRoot(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)gParticleSetupDl | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0x1A;
    (*arg1)->unk30->unk4E = 0x40;
    t = (f32)randInt(0x96) / (1000.0) + (0.05);
    (*arg1)->unk30->unk18 = t;
    (*arg1)->unk30->unk1C = t;
    (*arg1)->unk30->unk20 = t;
    arg0->unkA8 = 0;
}


extern void kindGetSegAddr(void *, s32, s32, s32);
extern u8 D_80388E98[];
extern f32 D_80389AE8;


void fxPoolType8Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp;

    sp = gSdataModelDobjDesc;
    sp.b = 0x80000600;
    dobjCreate(arg0, &sp);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x374, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00300000003f;
    (*arg1)->unk30->unk1C = 0.00300000003f;
    (*arg1)->unk30->unk20 = 0.00300000003f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xFF;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
}

extern u8 gGameWork[];
struct fxPoolType9Init_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 unkA0[6];
    u16 unkA6;
    u8 unkA8;
};
extern f32 D_80389AEC;

#define fxPoolType9Init_StructArg0 fxPoolType9Init_StructArg0__fxPoolType9Init
struct fxPoolType9Init_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 unkA0[6];
    u16 unkA6;
    u8 unkA8;
};

extern s32 randInt(s32);
void fxPoolType9Init(struct fxPoolType9Init_StructArg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B2, 0);
    objTexAnimStartRoot(arg0, 0x4B2, 1, 1.0f, 1);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00100000005f;
    (*arg1)->unk30->unk1C = 0.00100000005f;
    (*arg1)->unk30->unk20 = 0.00100000005f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    arg0->unkA8 = 0;
    arg0->unk3C = randInt(4) + 4;
    arg0->unkA6 = 0;
}
#undef fxPoolType9Init_StructArg0


extern u8 D_80388EF8[];
extern f32 D_80389AF0;

void fxPoolType10Init(struct fxPoolType9Init_StructArg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B4, 0);
    kindGetSegAddr(arg0, (s32)(*arg1)->unk30 + 0x40, 0x4B4, 1);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 1.0f;
    (*arg1)->unk30->unk1C = (9.999999747378752e-05f);
    (*arg1)->unk30->unk20 = 1.0f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    arg0->unkA8 = D_80388EF8[0];
    arg0->unk3C = 0;
    arg0->unkA6 = 0;
    if (D_80388EF8[0] == 0) {
        D_80388EF8[0] = 1;
        return;
    }
    D_80388EF8[0] = 0;
}


struct fxPoolType11Init_A0 { u8 pad0[0x3C]; s16 unk3C; u8 pad1[0x56]; f32 unk94; f32 unk98; f32 unk9C; };
extern f32 D_80389AF4;
extern f32 D_80389AF8;

#define fxPoolType11Init_A0 fxPoolType11Init_A0__fxPoolType11Init

struct fxPoolType11Init_A0 { u8 pad0[0x3C]; s16 unk3C; u8 pad1[0x56]; f32 unk94; f32 unk98; f32 unk9C; };

void fxPoolType11Init(struct fxPoolType11Init_A0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000300;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 3);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 9.99999975e-05f;
    (*arg1)->unk30->unk1C = 0.00200000009f;
    (*arg1)->unk30->unk20 = 9.99999975e-05f;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    arg0->unk3C = 0;
}
#undef fxPoolType11Init_A0

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType20Init
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType20Init
#define fxPoolType6Init_StructIn fxPoolType6Init_StructIn__fxPoolType20Init
#define fxPoolType6Init_StructOut fxPoolType6Init_StructOut__fxPoolType20Init
extern u8 gSdataModelDobjDesc[];
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
struct fxPoolType6Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad3[0x8];
    u32 unk30;
    u8 pad4[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType6Init_StructOut {
    u8 pad0[0x30];
    struct fxPoolType6Init_StructIn *unk30;
};


struct fxPoolType20Init_Struct { u8 pad0_[0x3C]; s16 unk3C; u8 pad3E[0x56]; f32 unk94; f32 unk98; f32 unk9C; u8 pad1[0xA0-0x9C-4]; };

void fxPoolType20Init(struct fxPoolType20Init_Struct *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct { struct fxPoolType6Init_Struct16 a; } sp;
    sp.a = *(struct fxPoolType6Init_Struct16 *)gSdataModelDobjDesc;
    sp.a.b =0x80000300;
    dobjCreate(arg0, &sp.a);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 3);
    
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.0001f;
    (*arg1)->unk30->unk1C = 0.00200000009f;
    (*arg1)->unk30->unk20 = 0.0001f;
    (*arg1)->unk30->unk48 = 0x40;
    (*arg1)->unk30->unk49 = 0x40;
    (*arg1)->unk30->unk4A = 0x40;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
}
#undef gSdataModelDobjDesc
#undef fxPoolType6Init_Struct16
#undef fxPoolType6Init_StructIn
#undef fxPoolType6Init_StructOut

struct fxPoolType21Init_In { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad1[2]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad2[8]; s32 unk30; u8 pad3[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E; };
struct fxPoolType21Init_Out { u8 pad0[0x30]; struct fxPoolType21Init_In *unk30; };
struct fxPoolType21Init_A0 { u8 pad0[0x3C]; s16 unk3C; u8 pad1[0x56]; f32 unk94; f32 unk98; f32 unk9C; };
extern f32 D_80389B04;
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);

#define fxPoolType21Init_A0 fxPoolType21Init_A0__fxPoolType21Init
#define fxPoolType21Init_In fxPoolType21Init_In__fxPoolType21Init
#define fxPoolType21Init_Out fxPoolType21Init_Out__fxPoolType21Init
struct fxPoolType21Init_In { u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; s16 unk10; s16 unk12; s16 unk14; u8 pad1[2]; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; u8 pad2[8]; s32 unk30; u8 pad3[0x14]; u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E; };
struct fxPoolType21Init_Out { u8 pad0[0x30]; struct fxPoolType21Init_In *unk30; };
struct fxPoolType21Init_A0 { u8 pad0[0x3C]; s16 unk3C; u8 pad1[0x56]; f32 unk94; f32 unk98; f32 unk9C; };

extern s32 randInt(s32);
void fxPoolType21Init(struct fxPoolType21Init_A0 *arg0, struct fxPoolType21Init_Out **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    dobjSetSegFromKind(arg0, 1, 0, 0, 0);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = randInt(0x2000);
    (*arg1)->unk30->unk12 = randInt(0x2000);
    (*arg1)->unk30->unk14 = randInt(0x2000);
    (*arg1)->unk30->unk18 = 0.00999999978f;
    (*arg1)->unk30->unk1C = 0.00999999978f;
    (*arg1)->unk30->unk20 = 0.00999999978f;
    (*arg1)->unk30->unk48 = 0;
    (*arg1)->unk30->unk49 = 0;
    (*arg1)->unk30->unk4A = 0;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0;
    (*arg1)->unk30->unk4E = 0;
    arg0->unk3C = 0;
}
#undef fxPoolType21Init_A0
#undef fxPoolType21Init_In
#undef fxPoolType21Init_Out

struct fxPoolType22Init_Arg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
extern f64 D_80389B08;
extern f64 D_80389B10;
extern s32 randInt(s32);
void fxPoolType22Init(struct fxPoolType22Init_Arg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp30;
    f32 t;

    sp30 = gSdataModelDobjDesc;
    sp30.b = 0x80000300;
    dobjCreate(arg0, &sp30);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 4);
    objTexAnimStartRoot(arg0, 1, 1, 1.0f, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    t = (f64)randInt(0x3C) / (1000.0) + (0.05);
    (*arg1)->unk30->unk20 = t;
    (*arg1)->unk30->unk1C = t;
    (*arg1)->unk30->unk18 = t;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0x8C;
    (*arg1)->unk30->unk4C = 0x40;
    (*arg1)->unk30->unk4D = 0x40;
    (*arg1)->unk30->unk4E = 0x40;
    arg0->unk3C = 0;
}


void fxPoolType23Init(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType24Init
#define randInt randInt__fxPoolType24Init
#define fxPoolSpawn_Struct fxPoolSpawn_Struct__fxPoolType24Init
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType24Init
#define fxPoolType6Init_StructIn fxPoolType6Init_StructIn__fxPoolType24Init
#define fxPoolType6Init_StructOut fxPoolType6Init_StructOut__fxPoolType24Init
extern u8 gSdataModelDobjDesc[];
extern s32 randInt(s32);
struct fxPoolSpawn_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x40 - 0x3E];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad2[0x90 - 0x4C];
    u8 unk90;
    u8 pad3[0x94 - 0x91];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
};
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
struct fxPoolType6Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u32 unk24;
    u8 pad3[0x8];
    u32 unk30;
    u8 pad4[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType6Init_StructOut {
    u8 pad0[0x30];
    struct fxPoolType6Init_StructIn *unk30;
};


void fxPoolType24Init(struct fxPoolSpawn_Struct *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = *(struct fxPoolType6Init_Struct16 *) gSdataModelDobjDesc;
    sp20.b = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 0);
    kindGetSegAddr(arg0, (s32) (*arg1)->unk30 + 0x40, 0x374, 0);
    (*arg1)->unk30->unk24 = 0x60300;
    (*arg1)->unk30->unk30 = (s32) D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk18 = 0.01f;
    (*arg1)->unk30->unk1C = 0.01f;
    (*arg1)->unk30->unk20 = 0.01f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = randInt(0xBF) + 0x40;
    (*arg1)->unk30->unk4D = randInt(0xBF) + 0x40;
    (*arg1)->unk30->unk4E = randInt(0xBF) + 0x40;
    arg0->unkA0 = randInt(0x2000);
}
#undef gSdataModelDobjDesc
#undef randInt
#undef fxPoolSpawn_Struct
#undef fxPoolType6Init_Struct16
#undef fxPoolType6Init_StructIn
#undef fxPoolType6Init_StructOut

#define D_80389B1C D_80389B1C__fxPoolType25Init
extern f32 D_80389B1C;

#undef D_80389B1C

void fxPoolType25Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000300;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 2);
    objTexAnimStartRoot(arg0, 0x4B1, 0, 1.0f, 1);
    (*arg1)->unk30->unk24 |= 0x60300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0x19;
    (*arg1)->unk30->unk4E = 0xFF;
    (*arg1)->unk30->unk18 = 0.119999997f;
    (*arg1)->unk30->unk1C = 0.119999997f;
    (*arg1)->unk30->unk20 = 0.119999997f;
}
#define D_80389B1C D_80389B1C__fxPoolType25Init
#undef D_80389B1C

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType26Init
#define fxPoolType6Init_Struct16 fxPoolType6Init_Struct16__fxPoolType26Init
struct fxPoolType6Init_Struct16 { s32 a, b, c, d; };
extern struct fxPoolType6Init_Struct16 gSdataModelDobjDesc;

struct fxPoolType26Init_StructIn {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType26Init_StructOut { u8 pad0[0x30]; struct fxPoolType26Init_StructIn *unk30; };
struct fxPoolType26Init_StructA { u8 pad0[0x94]; f32 unk94; f32 unk98; f32 unk9C; };

void fxPoolType26Init(struct fxPoolType26Init_StructA *arg0, struct fxPoolType26Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B5, 0);
    dobjSetSegFromKind(arg0, 0x4B5, 1, 0, 0);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.0020000000949949026f;
    (*arg1)->unk30->unk1C = 0.0020000000949949026f;
    (*arg1)->unk30->unk20 = 0.0020000000949949026f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xF3;
    (*arg1)->unk30->unk4A = 0x22;
    (*arg1)->unk30->unk4B = 0xC0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0x66;
    (*arg1)->unk30->unk4E = 0;
}
#undef gSdataModelDobjDesc
#undef fxPoolType6Init_Struct16

extern f32 D_80389B24;
void fxPoolType27Init(struct fxPoolType6Init_StructA *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp28;
    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B5, 0);
    dobjSetSegFromKind(arg0, 0x4B5, 2, 0, 0);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (u32)D_80388E98 | 0x40000000;
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00300000003f;
    (*arg1)->unk30->unk1C = 0.00300000003f;
    (*arg1)->unk30->unk20 = 0.00300000003f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xF3;
    (*arg1)->unk30->unk4A = 0x22;
    (*arg1)->unk30->unk4B = 0;
    (*arg1)->unk30->unk4C = 0xFF;
    (*arg1)->unk30->unk4D = 0x66;
    (*arg1)->unk30->unk4E = 0;
}

#define dobjSetSegFromKind dobjSetSegFromKind__fxPoolType28Init

typedef struct {
    u8 pad0[4]; f32 f4; f32 f8; f32 fC; u8 pad10[4]; s16 h14 ; u8 pad16[2]; f32 f18; f32 f1C; f32 f20; s32 i24; u8 pad28[8]; s32 i30; u8 pad34[0x14];
    u8 b48; u8 b49; u8 b4A; u8 b4B; u8 b4C; u8 b4D; u8 b4E;
} fxPoolType28Init_StructB;
typedef struct { u8 pad[0x30]; fxPoolType28Init_StructB *p30; } fxPoolType28Init_StructA;
typedef struct { u8 pad[0x94]; f32 f94; f32 f98; f32 f9C; } fxPoolType28Init_StructC;

extern f32 D_80389B28;
extern void dobjSetSegFromKind();

void fxPoolType28Init(fxPoolType28Init_StructC *arg0, fxPoolType28Init_StructA **arg1) {
    struct fxPoolType6Init_Struct16 sp28;

    sp28 = gSdataModelDobjDesc;
    sp28.b = 0x80000600;
    dobjCreate(arg0, &sp28);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0x4B4, 0);
    dobjSetSegFromKind(arg0, 0x4B4, 1, 0, 0);
    (*arg1)->p30->i24 = 0x300;
    (*arg1)->p30->i30 = (s32)D_80388E98 | 0x40000000;
    (*arg1)->p30->f4 = arg0->f94;
    (*arg1)->p30->f8 = arg0->f98;
    (*arg1)->p30->fC = arg0->f9C;
    (*arg1)->p30->h14 = 0x800;
    (*arg1)->p30->f18 = 0.5f;
    (*arg1)->p30->f1C = (0.009999999776482582f);
    (*arg1)->p30->f20 = 0.5f;
    (*arg1)->p30->b48 = 0xFF;
    (*arg1)->p30->b49 = 0xFF;
    (*arg1)->p30->b4A = 0xFF;
    (*arg1)->p30->b4B = 0;
    (*arg1)->p30->b4C = 0xFF;
    (*arg1)->p30->b4D = 0x40;
    (*arg1)->p30->b4E = 0;
}
#undef dobjSetSegFromKind

#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType29Init
#define dobjCreate dobjCreate__fxPoolType29Init
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType29Init
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType29Init
#define dobjSetSegFromKind dobjSetSegFromKind__fxPoolType29Init
extern u8 gSdataModelDobjDesc[];

struct fxPoolType29Init_StructV { s32 a, b, c, d; };
struct fxPoolType29Init_StructIn {
    u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x2]; s16 unk12; s16 unk14;
    f32 scale[3]; s32 unk24; u8 pad2[0x8]; s32 unk30; u8 pad3[0x14];
    u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
};
struct fxPoolType29Init_StructOut { u8 pad0[0x30]; struct fxPoolType29Init_StructIn *unk30; };
struct fxPoolType29Init_StructA { u8 pad0[0x94]; f32 unk94; f32 unk98; f32 unk9C; };
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjKindModel();
extern void dobjSetSegFromKind();

#undef gSdataModelDobjDesc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef dobjSetSegFromKind
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType29Init_7849a7bd
#define fxPoolType29Init_StructA fxPoolType29Init_StructA__fxPoolType29Init_7849a7bd
#define fxPoolType29Init_StructIn fxPoolType29Init_StructIn__fxPoolType29Init_7849a7bd
#define fxPoolType29Init_StructOut fxPoolType29Init_StructOut__fxPoolType29Init_7849a7bd
#define fxPoolType29Init_StructV fxPoolType29Init_StructV__fxPoolType29Init_7849a7bd

extern u8 gSdataModelDobjDesc[];
struct fxPoolType29Init_StructV { s32 a, b, c, d; };
struct fxPoolType29Init_StructLocal { s32 address; struct fxPoolType29Init_StructV config; };
struct fxPoolType29Init_StructIn {
    u8 pad0[0x4]; f32 unk4; f32 unk8; f32 unkC; u8 pad1[0x2]; s16 unk12; s16 unk14;
    f32 scale[3]; s32 unk24; u8 pad2[0x8]; s32 unk30; u8 pad3[0x14];
    u8 unk48; u8 unk49; u8 unk4A; u8 unk4B; u8 unk4C; u8 unk4D; u8 unk4E;
};
struct fxPoolType29Init_StructOut { u8 pad0[0x30]; struct fxPoolType29Init_StructIn *unk30; };
struct fxPoolType29Init_StructA { u8 pad0[0x94]; f32 unk94; f32 unk98; f32 unk9C; };
void fxPoolType29Init(struct fxPoolType29Init_StructA *arg0, struct fxPoolType29Init_StructOut **arg1)
{
  struct fxPoolType29Init_StructLocal local;
  local.config = *(struct fxPoolType29Init_StructV *)gSdataModelDobjDesc;
  local.config.b = 0x80000300;
  dobjCreate(arg0, &local.config);
  dobjCreate(arg0, &local.config);
  gobjCollectDobjs(arg0);
  objSetDobjKindModel(arg0, 0, 3, 2);
  dobjSetSegFromKind(arg0, 1, 0, 0, 0);
  arg1[0]->unk30->unk24 = 0x300;
  arg1[0]->unk30->unk30 = ((s32) D_80388E98) | 0x40000000;
  arg1[0]->unk30->unk4 = arg0->unk94;
  arg1[0]->unk30->unk8 = arg0->unk98;
  arg1[0]->unk30->unkC = arg0->unk9C;
  arg1[0]->unk30->unk12 = 0x800;
  arg1[0]->unk30->scale[0] = 0.15;
  arg1[0]->unk30->scale[1] = 0.15;
  arg1[0]->unk30->scale[2] = 0.15;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk48 = 0xC8;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk49 = 0xC8;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk4A = 0xFF;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk4B = 0xDC;
  arg1[0]->unk30->unk4C = 0;
  arg1[0]->unk30->unk4D = 0x64;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[0]->unk30->unk4E = 0xFF;
  local.address = ((s32) D_80388E98) | 0x40000000;
  objSetDobjKindModel(arg0, 1, 0x4B5, 0);
  dobjSetSegFromKind(arg0, 0x4B5, 1, 1, 0);
  arg1[1]->unk30->unk24 = 0x300;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk30 = local.address;
  arg1[1]->unk30->unk4 = arg0->unk94;
  arg1[1]->unk30->unk8 = arg0->unk98;
  arg1[1]->unk30->unkC = arg0->unk9C;
  arg1[1]->unk30->unk14 = 0x1800;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->scale[0] = 0.005;
  arg1[1]->unk30->scale[1] = 0.005;
  arg1[1]->unk30->scale[2] = 0.005;
  arg1[1]->unk30->unk48 = 0xC8;
  arg1[1]->unk30->unk49 = 0xC8;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4A = 0xFF;
  arg1[1]->unk30->unk4B = 0xDC;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4C = 0;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4D = 0x64;
  ((struct fxPoolType29Init_StructOut **)(void *)arg1)[1]->unk30->unk4E = 0xFF;
}
#undef gSdataModelDobjDesc
#undef fxPoolType29Init_StructA
#undef fxPoolType29Init_StructIn
#undef fxPoolType29Init_StructOut
#undef fxPoolType29Init_StructV
#define gSdataModelDobjDesc gSdataModelDobjDesc__fxPoolType29Init
#define dobjCreate dobjCreate__fxPoolType29Init
#define gobjCollectDobjs gobjCollectDobjs__fxPoolType29Init
#define objSetDobjKindModel objSetDobjKindModel__fxPoolType29Init
#define dobjSetSegFromKind dobjSetSegFromKind__fxPoolType29Init
#undef gSdataModelDobjDesc
#undef dobjCreate
#undef gobjCollectDobjs
#undef objSetDobjKindModel
#undef dobjSetSegFromKind

#define D_80388E98 D_80388E98__fxPoolType32Init

struct fxPoolType32Init_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

extern s32 D_80388E98;
extern f32 D_80389B34;
extern f32 D_80389B38;

#undef D_80388E98
#define D_80388E98 D_80388E98__fxPoolType32Init_a10dbee7
#define fxPoolType32Init_StructArg0 fxPoolType32Init_StructArg0__fxPoolType32Init_a10dbee7

struct fxPoolType32Init_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

extern s32 D_80388E98;

void fxPoolType32Init(struct fxPoolType32Init_StructArg0 *arg0, struct fxPoolType6Init_StructOut **arg1) {
    struct fxPoolType6Init_Struct16 sp20;

    sp20 = gSdataModelDobjDesc;
    sp20.b = 0x80000600;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 3, 3);
    (*arg1)->unk30->unk24 = 0x300;
    (*arg1)->unk30->unk30 = (s32) ((s32) &D_80388E98 | 0x40000000);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk18 = 0.00100000005f;
    (*arg1)->unk30->unk1C = 0.00999999978f;
    (*arg1)->unk30->unk20 = 0.00100000005f;
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4B = 0xC0;
    (*arg1)->unk30->unk4C = 0;
    (*arg1)->unk30->unk4D = 0x40;
    (*arg1)->unk30->unk4E = 0xFF;
    arg0->unk3C = 0;
}
#undef D_80388E98
#undef fxPoolType32Init_StructArg0
#define D_80388E98 D_80388E98__fxPoolType32Init
#undef D_80388E98



#undef fxPoolSpawn
#define D_80389B3C D_80389B3C__fxPoolType0Step
#define D_80389B40 D_80389B40__fxPoolType0Step
#define D_80389B44 D_80389B44__fxPoolType0Step
#define D_80389B48 D_80389B48__fxPoolType0Step
#define D_80389B4C D_80389B4C__fxPoolType0Step
#define gobjDestroy gobjDestroy__fxPoolType0Step
#define mathSinTbl13 mathSinTbl13__fxPoolType0Step
#define mathCosTbl13 mathCosTbl13__fxPoolType0Step
#define fxSpawnParticle fxSpawnParticle__fxPoolType0Step
#define randInt randInt__fxPoolType0Step
#define fxPoolSpawn fxPoolSpawn__fxPoolType0Step
extern void gobjDestroy();
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);


extern f32 D_80389B3C;
extern f32 D_80389B40;
extern f32 D_80389B44;
extern f32 D_80389B48;
extern f32 D_80389B4C;

struct fxPoolType0Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType0Step(struct fxPoolType0Step_Struct *arg0, s32 arg1) {
    s32 var_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_v1;
    s32 temp_v0;

    temp_v0 = arg0->unk3C++;
    temp_s1 = randInt(0x3E8);
    temp_s3 = randInt(0x320);
    temp_v1 = randInt(0x3E8);
    fxSpawnParticle((f32) (((f64) (temp_s1 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (temp_s3 - 0x190) / 100.0) + (f64) (arg0->unk98 + 1.0f)), (f32) (((f64) (temp_v1 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0x1E, 0xC8, 0x64, 0, 0x46, -4, (0.10000000149011612f), 0xB, 0);
    if (temp_v0 == 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
        fxSpawnParticle(arg0->unk94, arg0->unk98 + 6.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x84, 0, 0x94, 0x14, 0, 0xA0, -5, (0.11999999731779099f), 0xE, 0);
    }
    if (temp_v0 == 2) {
        fxSpawnParticle(arg0->unk94, arg0->unk98 + 9.0f, arg0->unk9C, 0.0f, (0.20000000298023224f), 0.0f, 0.0f, 0x40, 0x40, 0x40, 0x20, 0x20, 0x20, 0xF0, -2, (0.17000000178813934f), 0xA, 0);
    }
    if ((s32) temp_v0 >= 4) {
        var_s0 = 0;
        do {
            fxSpawnParticle(arg0->unk94, arg0->unk98 + 1.0f, arg0->unk9C, (f32) ((f64) mathSinTbl13(var_s0) * 0.5), 0.0f, (f32) ((f64) mathCosTbl13(var_s0) * 0.5), 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x82, -3, 0.07000000029802322f, 0xC, 0);
            var_s0 += 0x2AA;
        } while (var_s0 != 0x22A2);
        gobjDestroy(arg0);
    }
}
#undef D_80389B3C
#undef D_80389B40
#undef D_80389B44
#undef D_80389B48
#undef D_80389B4C
#undef gobjDestroy
#undef mathSinTbl13
#undef mathCosTbl13
#undef fxSpawnParticle
#undef randInt
#undef fxPoolSpawn
#define fxPoolSpawn fxPoolSpawn__merge_frozen


extern void gobjDestroy();
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt(s32);
extern f32 D_80389B50;
extern f32 D_80389B54;

struct fxPoolType1Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

#define fxPoolType1Step_Struct fxPoolType1Step_Struct__fxPoolType1Step

struct fxPoolType1Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType1Step(struct fxPoolType1Step_Struct *arg0, s32 arg1) {
    s32 sp64;

    sp64 = arg0->unk3C;
    arg0->unk3C++;
    fxSpawnParticle((f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) (randInt(0xC8) - 0x64) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.400000006f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x82, -4, 0.0399999991f, 4, 0);
    if (sp64 >= 0xA) {
        gobjDestroy(arg0);
    }
}
#undef fxPoolType1Step_Struct


struct fxPoolType2Step_Struct { u8 pad0[0x3C]; u16 unk3C; };
struct fxPoolType2Step_Struct2 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct fxPoolType2Step_Struct3 { u8 pad0[0x2C]; struct fxPoolType2Step_Struct2 *unk2C; };
extern struct fxPoolType2Step_Struct3 *D_801BBCD0;
extern f32 D_80389B58;
extern f64 D_80389B60;
extern f64 D_80389B68;
extern f32 D_80389B70;
extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);

#define T (D_801BBCD0->unk2C)

#undef T
#define D_801BBCD0 D_801BBCD0__fxPoolType2Step
#define fxPoolType2Step_Struct fxPoolType2Step_Struct__fxPoolType2Step
#define fxPoolType2Step_Struct2 fxPoolType2Step_Struct2__fxPoolType2Step
#define fxPoolType2Step_Struct3 fxPoolType2Step_Struct3__fxPoolType2Step
#define T (D_801BBCD0->unk2C)


struct fxPoolType2Step_Struct { u8 pad0[0x3C]; u16 unk3C; };
struct fxPoolType2Step_Struct2 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; };
struct fxPoolType2Step_Struct3 { u8 pad0[0x2C]; struct fxPoolType2Step_Struct2 *unk2C; };
extern struct fxPoolType2Step_Struct3 *D_801BBCD0;


#define T (D_801BBCD0->unk2C)

void fxPoolType2Step(struct fxPoolType2Step_Struct *arg0, s32 arg1) {
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;

    sp6C = arg0->unk3C++;
    sp60 = randInt(0x258);
    sp64 = randInt(0x258);
    sp68 = randInt(0x14);
    D_80129FB8((sp60 - 0x12C) / 100.0 + T->unk4, T->unk8 + 2.0f, (sp64 - 0x12C) / 100.0 + T->unkC, 0.0f, 0.600000024f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x82, -4, sp68 / 1000.0 + 0.04, 4, 0);
    if ((sp6C < 5) && !(sp6C % 2)) {
        sp60 = randInt(0x320);
        sp64 = randInt(0x4B0);
        sp68 = randInt(0x320);
        D_80129FB8((sp60 - 0x190) / 100.0 + T->unk4, (sp64 - 0x258) / 100.0 + T->unk8 + 12.0, (sp68 - 0x190) / 100.0 + T->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x7A, 0, 0xB2, 0x14, 0, 0x64, -6, 0.150000006f, 3, 0);
    }
    if (sp6C >= 0xF) {
        gobjDestroy(arg0);
    }
}
#undef T
#undef D_801BBCD0
#undef fxPoolType2Step_Struct
#undef fxPoolType2Step_Struct2
#undef fxPoolType2Step_Struct3
#define T (D_801BBCD0->unk2C)


struct fxPoolType3Step_StructArg0 {
    u8 pad0[0x94];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType3Step_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x10];
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};

struct fxPoolType3Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType3Step_StructInner *unk30;
};

extern f64 D_80389B78;

void fxPoolType3Step(struct fxPoolType3Step_StructArg0 *arg0, struct fxPoolType3Step_StructOuter **arg1) {
    struct fxPoolType3Step_StructInner *temp_v0;

    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 + (0.0025));
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 6);
    if ((s32) (*arg1)->unk30->unk4B < 6) {
        gobjDestroy();
    }
}

struct fxPoolType4Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
extern f32 D_80389B80;
extern f32 D_80389B84;
extern f32 D_80389B88;

#define fxPoolType4Step_Struct fxPoolType4Step_Struct__fxPoolType4Step

struct fxPoolType4Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType4Step(void *arg0, s32 arg1) {
    s32 timer;
    struct fxPoolType4Step_Struct *obj = arg0;

    timer = obj->unk3C++;
    fxSpawnParticle((f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk94), (f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) (obj->unk98 + 7.0f)), (f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x84, 0, 0x94, 0x14, 0, 0x64, -4, 0.0799999982f, 4, 0);
    if (timer == 0) {
        fxSpawnParticle(obj->unk94, obj->unk98 + 10.0f, obj->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0x84, 0, 0x94, 0x14, 0, 0xF0, -4, 0.699999988f, 3, 0);
        fxSpawnParticle(obj->unk94, obj->unk98 + 15.0f, obj->unk9C, 0.0f, 0.800000012f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xC8, -2, 0.5f, 2, 0);
    }
    if (timer >= 5) {
        gobjDestroy(obj);
    }
}
#undef fxPoolType4Step_Struct



struct fxPoolType5Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

struct fxPoolType5Step_StructInner {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x48 - 0x10];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct fxPoolType5Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType5Step_StructInner *unk30;
};

void fxPoolType5Step(struct fxPoolType5Step_StructArg0 *arg0, struct fxPoolType5Step_StructOuter **arg1) {
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    if (arg0->unk3C == 0) {
        goto case0;
    }
    if (arg0->unk3C != 1) {
        return;
    }
    goto case1;
case0:
    (*arg1)->unk30->unk4B = (u8) ((*arg1)->unk30->unk4B + 0x20);
    if ((s32) (*arg1)->unk30->unk4B >= 0xE0) {
        (*arg1)->unk30->unk4B = 0xFF;
        arg0->unk3C = 1;
    }
    return;
case1:
    (*arg1)->unk30->unk4B = (u8) ((*arg1)->unk30->unk4B - 0xA);
    if ((s32) (*arg1)->unk30->unk4B < 0xA) {
        gobjDestroy();
    }
}


extern f32 mathCosTbl13(s16);
extern s32 evtFlagTest(s32);

struct fxPoolType6Step_StructIn {
    u8 pad0[0x30];
    struct fxPoolType6Init_StructIn *unk30;
    u8 pad1[0x8];
    u16 unk3C;
    u8 pad2[0x6A];
    u8 unkA8;
};

void fxPoolType6Step(struct fxPoolType6Step_StructIn *arg0, struct fxPoolType6Init_StructOut **arg1) {
    s32 t;
    u8 state;

    t = arg0->unk3C++;
    (*arg1)->unk30->unk4C = mathCosTbl13((s16)(t * 100 % 8192)) * 127.0f + 128.0f;
    (*arg1)->unk30->unk4D = mathCosTbl13((s16)(t * 120 % 8192)) * 127.0f + 128.0f;
    (*arg1)->unk30->unk4E = mathCosTbl13((s16)(t * 140 % 8192)) * 127.0f + 128.0f;
    state = arg0->unkA8;
    if (state == 0) goto case0;
    if (state != 1) goto end;
    goto case1;
case0:
    (*arg1)->unk30->unk4B += 8;
    if ((*arg1)->unk30->unk4B >= 0xF8) {
        (*arg1)->unk30->unk4B = 0xFF;
        arg0->unkA8 = 1;
    }
    goto end;
case1:
    if (evtFlagTest(0x13B) != 0) {
        (*arg1)->unk30->unk4B -= 2;
        if ((*arg1)->unk30->unk4B < 2) {
            gobjDestroy(arg0);
        }
    }
end:;
}



#define mathSinTbl13 mathSinTbl13__fxPoolType7Step
extern f32 mathSinTbl13(s16);


struct fxPoolType7Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType7Step(struct fxPoolType7Step_Struct *arg0, s32 arg1) {
    s32 spA4;
    f32 temp_fs3;
    f32 temp_fv0;
    s32 var_s0;

    spA4 = arg0->unk3C++;
    for (var_s0 = 0; var_s0 < 2; var_s0 += 1) {
        fxSpawnParticle((f32) (((f64) (randInt(0x640) - 0x320) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(0x640) - 0x320) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(0x640) - 0x320) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0xB4, -4, (f32) (((f64) randInt(0x14) / 1000.0) + 0.05), 5, 0);
    }
    var_s0 = 0;
    if (spA4 == 2) {
        do {
            temp_fv0 = (f32) randInt(0x2000);
            temp_fs3 = mathSinTbl13((s16) (s32) temp_fv0);
            fxSpawnParticle((f32) (((f64) temp_fs3 * 6.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) mathCosTbl13((s16) (s32) temp_fv0) * 6.0) + (f64) arg0->unk9C), 0.0f, 0.6f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xFA, -2, 0.2f, 2, 0);
            var_s0 += 1;
        } while (var_s0 != 5);
    }
    if ((spA4 % 2) <= 0U) {
        fxSpawnParticle((f32) (((f64) (randInt(0x4B0) - 0x258) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(0x4B0) - 0x258) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(0x4B0) - 0x258) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.2f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0xB4, -4, (f32) (((f64) randInt(0x28) / 1000.0) + 0.1), 5, 0);
    }
    if (spA4 >= 8) {
        gobjDestroy(arg0);
    }
}
#undef mathSinTbl13


struct fxPoolType8Step_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0xC];
    f32 unk1C;
    u8 pad2[0x2B];
    u8 unk4B;
};
struct fxPoolType8Step_Out {
    u8 pad0[0x30];
    struct fxPoolType8Step_Inner *unk30;
};
struct fxPoolType8Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[6];
    f32 unk44;
    u8 pad2[0x4C];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
extern f64 D_80389BC0;
extern f64 D_80389BC8;

void fxPoolType8Step(struct fxPoolType8Step_Struct *arg0, struct fxPoolType8Step_Out **arg1) {
    arg0->unk44 = arg0->unk44 * (0.8);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk1C = arg0->unk44 * (0.05);
    if (arg0->unk3C == 0) goto c0;
    if (arg0->unk3C != 1) goto end;
    goto c1;
c0:
    (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B + 0x20;
    if ((*arg1)->unk30->unk4B >= 0xE0) {
        (*arg1)->unk30->unk4B = 0xFF;
        arg0->unk3C = 1;
    }
    return;
c1:
    (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - 0xA;
    if ((*arg1)->unk30->unk4B < 0xA) {
        gobjDestroy();
    }
end:
    return;
}

#define D_80380F94 D_80380F94__fxPoolType9Step
#define D_80389BD0 D_80389BD0__fxPoolType9Step
#define D_80389BD8 D_80389BD8__fxPoolType9Step
#define D_80389BE0 D_80389BE0__fxPoolType9Step
#define mathSinTbl13 mathSinTbl13__fxPoolType9Step
extern f32 mathSinTbl13(s16);


struct fxPoolType9Step_StructIn {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0xC];
    u32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType9Step_StructOut {
    u8 pad0[0x30];
    struct fxPoolType9Step_StructIn *unk30;
};
struct fxPoolType9Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 pad2[0x6];
    u16 unkA6;
    u8 unkA8;
};
extern s32 D_80380F94(f32, f32, s32, f32, f32, f32, s32);
extern f32 D_80389BD0;
extern f64 D_80389BD8;
extern f64 D_80389BE0;

#undef D_80380F94
#undef D_80389BD0
#undef D_80389BD8
#undef D_80389BE0
#undef mathSinTbl13
#define D_80380F94 D_80380F94__fxPoolType9Step_62857c40
#define mathSinTbl13 mathSinTbl13__fxPoolType9Step_62857c40
#define fxPoolType9Step_StructA fxPoolType9Step_StructA__fxPoolType9Step_62857c40
#define fxPoolType9Step_StructIn fxPoolType9Step_StructIn__fxPoolType9Step_62857c40
#define fxPoolType9Step_StructOut fxPoolType9Step_StructOut__fxPoolType9Step_62857c40

extern f32 mathSinTbl13(s16);


struct fxPoolType9Step_StructIn {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0xC];
    u32 unk30;
    u8 pad2[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct fxPoolType9Step_StructOut {
    u8 pad0[0x30];
    struct fxPoolType9Step_StructIn *unk30;
};
struct fxPoolType9Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 pad2[0x6];
    u16 unkA6;
    u8 unkA8;
};
extern void D_80380F94(f32, f32, f32, f32, f32, f32, s32);

void fxPoolType9Step(struct fxPoolType9Step_StructA *arg0, struct fxPoolType9Step_StructOut **arg1) {
    f32 angle;
    f32 cosine;
    s32 random;
    f32 sine;

    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    if (!(arg0->unkA6++ & 0xF)) {
        random = randInt(0x2000);
        angle = random;
        sine = mathSinTbl13((s16)angle);
        cosine = mathCosTbl13((s16)angle);
        D_80380F94((f32)(2.0 * sine + arg0->unk94), arg0->unk98,
                   (f32)(2.0 * cosine + arg0->unk9C), 0.0f, 0.3f, 0.0f, 5);
    }
    if (evtFlagTest(0x131) == 0) {
        (*arg1)->unk30->unk4B += 8;
        if ((*arg1)->unk30->unk4B >= 0xAD) {
            (*arg1)->unk30->unk4B = 0xB4;
        }
    }
    switch (arg0->unkA8) {
    case 0:
        (*arg1)->unk30->unk18 = (*arg1)->unk30->unk18 + 0.008;
        (*arg1)->unk30->unk1C = (*arg1)->unk30->unk1C + 0.008;
        (*arg1)->unk30->unk20 = (*arg1)->unk30->unk20 + 0.008;
        if (arg0->unk3C-- == 0) {
            arg0->unkA8 = 1;
        }
        break;
    case 1:
        (*arg1)->unk30->unk18 = (*arg1)->unk30->unk18 - 0.004;
        (*arg1)->unk30->unk1C = (*arg1)->unk30->unk1C - 0.004;
        (*arg1)->unk30->unk20 = (*arg1)->unk30->unk20 - 0.004;
        if (arg0->unk3C++ >= 4) {
            arg0->unkA8 = 2;
            (*arg1)->unk30->unk30 = (u32)gParticleSetupDl | 0x40000000;
        }
        break;
    case 2:
        if (evtFlagTest(0x131) != 0) {
            (*arg1)->unk30->unk4B -= 2;
            if ((*arg1)->unk30->unk4B < 2) {
                gobjDestroy(arg0);
            }
        }
        break;
    }
}
#undef D_80380F94
#undef mathSinTbl13
#undef fxPoolType9Step_StructA
#undef fxPoolType9Step_StructIn
#undef fxPoolType9Step_StructOut
#define D_80380F94 D_80380F94__fxPoolType9Step
#define D_80389BD0 D_80389BD0__fxPoolType9Step
#define D_80389BD8 D_80389BD8__fxPoolType9Step
#define D_80389BE0 D_80389BE0__fxPoolType9Step
#define mathSinTbl13 mathSinTbl13__fxPoolType9Step
#undef D_80380F94
#undef D_80389BD0
#undef D_80389BD8
#undef D_80389BE0
#undef mathSinTbl13

#define D_80389BE8 D_80389BE8__fxPoolType10Step
#define D_80389BF0 D_80389BF0__fxPoolType10Step
extern f64 D_80389BE8;
extern f64 D_80389BF0;

struct fxPoolType10Step_StructArg {
    u8 pad[0x3C];
    u16 unk3C;
    u8 pad1[0x6A];
    u8 unkA8;
};
struct fxPoolType10Step_StructInner {
    u8 pad[0x12];
    s16 unk12;
    u8 pad1[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x24];
    u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
};
struct fxPoolType10Step_StructOuter {
    u8 pad[0x30];
    struct fxPoolType10Step_StructInner *unk30;
};

void fxPoolType10Step(struct fxPoolType10Step_StructArg *arg0, struct fxPoolType10Step_StructOuter **arg1) {
    s32 temp_t0;
    s32 temp_a3;
    struct fxPoolType10Step_StructInner *temp_v0;

    temp_a3 = arg0->unk3C;
    temp_t0 = temp_a3 + 1;
    arg0->unk3C++;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    (*arg1)->unk30->unk18 = 1.5 / ((f64) temp_t0 * 6.0);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = temp_v0->unk18;
    (*arg1)->unk30->unk1C = (f64) (temp_a3 * temp_a3) * (5e-06) + (0.002);
    if (arg0->unkA8 == 0) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk12 = (s16)((arg0->unk3C * 20) + temp_v0->unk12) & 0x1FFF;
    } else {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk12 = (s16)(temp_v0->unk12 - (arg0->unk3C * 20)) & 0x1FFF;
    }
    if (temp_t0 < 9) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk4B += 0x10;
        return;
    }
    if (temp_t0 >= 0x2F) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk4B -= 4;
        if ((*arg1)->unk30->unk4B < 4) {
            gobjDestroy();
        }
    }
}
#undef D_80389BE8
#undef D_80389BF0


struct fxPoolType11Step_StructArg0 {
    u8 pad[0x3C];
    u16 unk3C;
};

struct fxPoolType11Step_StructInner {
    u8 pad[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
    u8 pad2[0x24];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};

struct fxPoolType11Step_StructOuter {
    u8 pad[0x30];
    struct fxPoolType11Step_StructInner *unk30;
};

extern f64 D_80389BF8;

void fxPoolType11Step(struct fxPoolType11Step_StructArg0 *arg0, struct fxPoolType11Step_StructOuter **arg1) {
    u16 temp_a3;
    struct fxPoolType11Step_StructInner *temp_v0;

    temp_a3 = arg0->unk3C;
    arg0->unk3C = temp_a3 + 1;
    (*arg1)->unk30->unk48 = gGameWork[0x204];
    (*arg1)->unk30->unk49 = gGameWork[0x205];
    (*arg1)->unk30->unk4A = gGameWork[0x206];
    (*arg1)->unk30->unk4C = gGameWork[0x208];
    (*arg1)->unk30->unk4D = gGameWork[0x209];
    (*arg1)->unk30->unk4E = gGameWork[0x20A];
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + (0.008));
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = temp_v0->unk18;
    if ((s32) temp_a3 < 4) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk4B += 0x3C;
        return;
    }
    if ((s32) temp_a3 >= 5) {
        temp_v0 = (*arg1)->unk30;
        temp_v0->unk4B -= 0x20;
        if ((s32) (*arg1)->unk30->unk4B < 0x20) {
            gobjDestroy();
        }
    }
}


struct fxPoolType12Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
extern f32 D_80389C00;
extern f32 D_80389C04;
extern f64 D_80389C08;
extern f64 D_80389C10;

void fxPoolType12Step(struct fxPoolType12Step_Struct *arg0, s32 arg1) {
    s32 cnt;
    s32 a, b, c, d, p, q;
    s32 i;
    f32 k1, k0;

    k1 = 0.0f;
    i = 0;
    cnt = arg0->unk3C++;
    if (cnt == 0) {
        k0 = (0.003000000026077032f);
        k1 = (-0.029999999329447746f);
        for (; i != 16; i++) {
            a = randInt(300);
            b = randInt(300);
            c = randInt(100);
            d = randInt(191);
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C,
                          (a - 150) / 100.0, (b - 150) / 100.0, -((c + 30) / 100.0), k1,
                          255, d + 64, 0, randInt(112), 0, 0, 180, -18, k0, 21, 0);
        }
    }
    p = randInt(300);
    q = randInt(300);
    a = randInt(300);
    b = randInt(191);
    c = randInt(112);
    d = randInt(80);
    fxSpawnParticle((p - 150) / 100.0 + arg0->unk94, (q - 150) / 100.0 + arg0->unk98, (a - 150) / 100.0 + arg0->unk9C,
                  0.0f, 0.0f, 0.0f, 0.0f,
                  255, b + 64, 0, c, 0, 0, 120, -4, d / (1000.0) + (0.07), randInt(1), 0);
    if (cnt >= 6) {
        gobjDestroy(arg0);
    }
}


struct fxPoolType13Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

/* -0.029999999329447746f / 0.003000000026077032f are placeholders for the rodata literals D_80389C20 / D_80389C1C (values unknown here) */
void fxPoolType13Step(struct fxPoolType13Step_Struct *arg0, s32 arg1) {
    s32 sp9C;
    s32 i;

    sp9C = arg0->unk3C++;
    if (sp9C == 0) {
        fxSpawnParticle(arg0->unk94, arg0->unk98 + 2.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0, 0xFF, 0x80, 0, 0x78, -6, 0.200000003f, 4, 0);
        for (i = 0; i < 0x20; i++) {
            fxSpawnParticle(arg0->unk94, arg0->unk98 + 2.0f, arg0->unk9C, (f32) ((f64) (randInt(0x154) - 0xAA) / 100.0), (f32) ((f64) (randInt(0x154) - 0xAA) / 100.0), (f32) -((f64) (randInt(0x50) + 0x1E) / 100.0), -0.029999999329447746f, 0xFF, randInt(0xBF) + 0x40, 0, randInt(0x70), 0, 0, 0xB4, -0xC, 0.003000000026077032f, 0x15, 0);
        }
    }
    fxSpawnParticle((f32) (((f64) (randInt(0x7D0) - 0x3E8) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(0x7D0) - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(0x7D0) - 0x3E8) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, randInt(0xBF) + 0x40, 0, randInt(0x70), 0, 0, 0x78, -6, (f32) (((f64) randInt(0x78) / 1000.0) + 0.2), randInt(1), 0);
    if (sp9C >= 0xA) {
        gobjDestroy(arg0);
    }
}


extern f64 D_80389C38;
extern f64 D_80389C40;
extern f64 D_80389C48;
extern f64 D_80389C50;

struct fxPoolType14Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

#define fxPoolType14Step_Struct fxPoolType14Step_Struct__fxPoolType14Step

struct fxPoolType14Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType14Step(struct fxPoolType14Step_Struct *arg0, s32 arg1) {
    s32 sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    s32 sp6C;

    sp7C = arg0->unk3C++;
    if (sp7C == 0) {
        sp6C = randInt(0xC8);
        sp70 = randInt(0xC8);
        sp74 = randInt(0xC8);
        sp78 = randInt(0x28);
        fxSpawnParticle((f32) (((f64) (sp6C - 0x64) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (sp70 - 0x64) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (sp74 - 0x64) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0x78, -6, (f32) (((f64) sp78 / 1000.0) + 0.12), 1, 0);
    }
    if (sp7C == 1) {
        sp6C = randInt(0xC8);
        sp70 = randInt(0xC8);
        sp74 = randInt(0xC8);
        sp78 = randInt(0x28);
        fxSpawnParticle((f32) (((f64) (sp6C - 0x64) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (sp70 - 0x64) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (sp74 - 0x64) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0x60, 0x60, 0x60, 0x60, 0x60, 0x60, 0x64, -6, (f32) (((f64) sp78 / 1000.0) + 0.04), 5, 0);
        gobjDestroy(arg0);
    }
}
#undef fxPoolType14Step_Struct


#define mathSinTbl13 mathSinTbl13__fxPoolType15Step
extern f32 mathSinTbl13(s16);

struct fxPoolType15Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType15Step(struct fxPoolType15Step_Struct *arg0, s32 arg1) {
    s32 spA4;
    f32 temp_fs3;
    f32 temp_fv0;
    s32 temp_s1;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 var_s0;

    spA4 = arg0->unk3C++;
    for (var_s0 = 0; var_s0 < 2; var_s0 += 1) {
        temp_s5 = randInt(0x4B0);
        temp_s6 = randInt(0x4B0);
        temp_s3 = randInt(0x4B0);
        temp_s4 = randInt(0x28);
        temp_s1 = randInt(0x28);
        fxSpawnParticle((f32) (((f64) (temp_s5 - 0x258) / 10.0) + (f64) arg0->unk94), (f32) (((f64) (temp_s6 - 0x258) / 10.0) + (f64) arg0->unk98), (f32) (((f64) (temp_s3 - 0x258) / 10.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, temp_s4 + 0x8E, 0, 0x94, temp_s1, 0, 0x78, -4, (f32) (((f64) randInt(0x64) / 1000.0) + 0.3), 5, 0);
    }
    var_s0 = 0;
    if (spA4 == 2) {
        do {
            temp_fv0 = (f32) randInt(0x2000);
            temp_fs3 = mathSinTbl13((s16) (s32) temp_fv0);
            fxSpawnParticle((f32) (((f64) temp_fs3 * 60.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) mathCosTbl13((s16) (s32) temp_fv0) * 60.0) + (f64) arg0->unk9C), 0.0f, 0.6f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0xFA, -2, 1.0f, 2, 0);
            var_s0 += 1;
        } while (var_s0 != 5);
    }
    if ((spA4 % 2) <= 0U) {
        temp_s5 = randInt(0x3E8);
        temp_s6 = randInt(0x3E8);
        temp_s3 = randInt(0x3E8);
        temp_s4 = randInt(0x28);
        temp_s1 = randInt(0x28);
        fxSpawnParticle((f32) (((f64) (temp_s5 - 0x1F4) / 10.0) + (f64) arg0->unk94), (f32) (((f64) (temp_s6 - 0x1F4) / 10.0) + (f64) arg0->unk98), (f32) (((f64) (temp_s3 - 0x1F4) / 10.0) + (f64) arg0->unk9C), 0.0f, 0.2f, 0.0f, 0.0f, 0xFF, temp_s4 + 0x8E, 0, 0x94, temp_s1, 0, 0x8C, -4, (f32) (((f64) randInt(0x14) / 100.0) + 0.5), 5, 0);
    }
    if (spA4 >= 8) {
        gobjDestroy(arg0);
    }
}
#undef mathSinTbl13

#define D_80389C70 D_80389C70__fxPoolType16Step
#define D_80389C74 D_80389C74__fxPoolType16Step
#define D_80389C78 D_80389C78__fxPoolType16Step
#define D_80389C80 D_80389C80__fxPoolType16Step


extern f32 D_80389C70;
extern f32 D_80389C74;
extern f64 D_80389C78;
extern f64 D_80389C80;

struct fxPoolType16Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType16Step(struct fxPoolType16Step_Struct *arg0, s32 arg1) {
    s32 sp84;
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s3;
    s32 random;

    var_s3 = 0;
    sp84 = (s32) arg0->unk3C++;
    if (sp84 == 0) {
        do {
            temp_s0 = randInt(0xC8);
            temp_s1 = randInt(0xC8);
            random = randInt(0xC8);
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) ((f64) (temp_s0 - 0x64) / 100.0), (f32) ((f64) (temp_s1 - 0x32) / 100.0), (f32) -((f64) (random - 0x64) / 100.0), -0.02f, 0xFF, 0xFF, 0xFF, 0x14, 0xFF, 0x76, 0xDC, -0xE, 0.005f, 0x15, 0);
            temp_s0 = randInt(0xC8);
            temp_s1 = randInt(0xC8);
            random = randInt(0xC8);
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) ((f64) (temp_s0 - 0x64) / 100.0), (f32) ((f64) (temp_s1 - 0x32) / 100.0), (f32) -((f64) (random - 0x64) / 100.0), -0.02f, 0, 0xFF, 0, 0, 0x40, 0, 0xDC, -0xE, 0.005f, 0x15, 0);
            var_s3 += 1;
        } while (var_s3 != 3);
    }
    if (!(sp84 % 2)) {
        var_s3 = randInt(0x190);
        temp_s0 = randInt(0x190);
        temp_s1 = randInt(0x190);
        random = randInt(0x14);
        fxSpawnParticle((f32) (((f64) (var_s3 - 0xC8) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (temp_s0 - 0xC8) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (temp_s1 - 0xC8) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x14, 0xFF, 0x76, 0x78, -4, (f32) (((f64) random / (1000.0)) + (0.04)), 0, 0);
    }
    if (sp84 == 0xA) {
        gobjDestroy(arg0);
    }
}
#undef D_80389C70
#undef D_80389C74
#undef D_80389C78
#undef D_80389C80


typedef struct fxPoolType17Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType17Step_Struct;

extern f32 D_80389C88;
extern f32 D_80389C8C;
extern f32 D_80389C90;
extern f64 D_80389C98;
extern f64 D_80389CA0;

#define fxPoolType17Step_Struct fxPoolType17Step_Struct__fxPoolType17Step

typedef struct fxPoolType17Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType17Step_Struct;

void fxPoolType17Step(fxPoolType17Step_Struct *arg0, s32 arg1) {
    s32 cnt;
    f32 fs1;
    s32 r0;
    s32 r1;
    s32 r2;
    s32 i;

    cnt = arg0->unk3C++;
    if (cnt == 0) {
        f32 fs2;
        fs1 = 0.0f;
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0x9A, 0, 0xB4, -4, 0.0700000003f, 5, 0);
        for (fs2 = 0.00999999978f, fs1 = (-0.0199999996f), i = 0; i != 4; i++) {
            r0 = randInt(0x190);
            r1 = randInt(0x190);
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, (r0 - 0xC8) / 100.0, (r1 - 0x96) / 100.0, -((randInt(0x190) - 0xC8) / 100.0), fs1, 0xFF, 0xFF, 0xFF, 0x14, 0xFF, 0x76, 0xDC, -0xE, fs2, 0x15, 0);
            r0 = randInt(0x190);
            r1 = randInt(0x190);
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, (r0 - 0xC8) / 100.0, (r1 - 0x96) / 100.0, -((randInt(0x190) - 0xC8) / 100.0), fs1, 0, 0xFF, 0, 0, 0x40, 0, 0xDC, -0xE, fs2, 0x15, 0);
        }
    }
    r2 = randInt(0x3E8);
    r0 = randInt(0x3E8);
    r1 = randInt(0x3E8);
    fxSpawnParticle((r2 - 0x1F4) / 100.0 + arg0->unk94, (r0 - 0x1F4) / 100.0 + arg0->unk98, (r1 - 0x1F4) / 100.0 + arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0x14, 0xFF, 0x76, 0x78, -4, randInt(0x3C) / 1000.0 + 0.08, 0, 0);
    if (cnt == 0xA) {
        gobjDestroy(arg0);
    }
}
#undef fxPoolType17Step_Struct


extern s32 fxPoolSpawn(f32, f32, s32, f32, f32, f32, s32);
extern f64 D_80389CA8;
extern f64 D_80389CB0;
extern f64 D_80389CB8;
extern f64 D_80389CC0;

typedef struct fxPoolType18Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType18Step_Struct;

#undef fxPoolSpawn
#define fxPoolSpawn fxPoolSpawn__fxPoolType18Step
#define fxPoolType18Step_Struct fxPoolType18Step_Struct__fxPoolType18Step
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);

typedef struct fxPoolType18Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType18Step_Struct;

void fxPoolType18Step(fxPoolType18Step_Struct *arg0, s32 arg1) {
    s32 timer;
    s32 rand8;
    s32 rand7;
    s32 rand6;
    s32 rand5;
    s32 rand4;
    s32 rand3;
    s32 rand2;
    s32 rand1;

    timer = arg0->unk3C;
    arg0->unk3C = arg0->unk3C + 1;
    rand1 = randInt(0x3E8);
    rand2 = randInt(0x3E8);
    rand3 = randInt(0x3E8);
    rand4 = randInt(0x3C);
    rand5 = randInt(0x28);
    rand6 = randInt(0x28);
    rand7 = randInt(0x28);
    fxSpawnParticle((f32) (((f64) (rand1 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (rand2 - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (rand3 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, rand4 + 0x14, rand5 + 0xD7, rand6 + 0x76, 0xA0, -4, (f32) (((f64) rand7 / 1000.0) + 0.06), 0x10, 0);
    if (!(timer % 2)) {
        rand2 = randInt(0x3E8);
        rand3 = randInt(0x3E8);
        rand4 = randInt(0x3E8);
        rand5 = randInt(0x28);
        rand6 = randInt(0x28);
        rand8 = randInt(0x14);
        fxSpawnParticle((f32) (((f64) (rand2 - 0x1F4) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (rand3 - 0x1F4) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (rand4 - 0x1F4) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, rand5 + 0x8E, 0, 0x94, rand6, 0, 0x78, -4, (f32) (((f64) rand8 / 1000.0) + 0.045), 5, 0);
    }
    if (!(timer % 4)) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x15);
    }
    if (timer == 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (timer == 0xA) {
        gobjDestroy(arg0);
    }
}
#undef fxPoolSpawn
#undef fxPoolType18Step_Struct
#define fxPoolSpawn fxPoolSpawn__merge_frozen


extern f64 D_80389CC8;
extern f64 D_80389CD0;
extern f64 D_80389CD8;
extern f64 D_80389CE0;

#undef fxPoolSpawn
#define fxPoolSpawn fxPoolSpawn__fxPoolType19Step
#define fxPoolType5Step_StructArg0 fxPoolType5Step_StructArg0__fxPoolType19Step
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);
struct fxPoolType5Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType19Step(void *arg0, s32 arg1) {
    s32 timer;
    struct fxPoolType5Step_StructArg0 *obj = arg0;

    timer = obj->unk3C;
    obj->unk3C = obj->unk3C + 1;
    fxSpawnParticle((f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk94), (f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk98), (f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, randInt(0x3C) + 0x14, randInt(0x28) + 0xD7, randInt(0x28) + 0x76, 0xA0, -4, (f32) (((f64) randInt(0x3C) / 1000.0) + 0.08), 0x10, 0);
    if (!(timer % 2)) {
        fxSpawnParticle((f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk94), (f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk98), (f32) (((f64) (randInt(0x578) - 0x2BC) / 100.0) + (f64) obj->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0x78, -4, (f32) (((f64) randInt(0x28) / 1000.0) + 0.055), 5, 0);
    }
    if (!(timer % 4)) {
        fxPoolSpawn(obj->unk94, obj->unk98, *(s32 *)&obj->unk9C, 0.0f, 0.0f, 0.0f, 0x15);
    }
    if (timer == 0) {
        fxPoolSpawn(obj->unk94, obj->unk98, *(s32 *)&obj->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (timer == 0xA) {
        gobjDestroy(obj);
    }
}
#undef fxPoolSpawn
#undef fxPoolType5Step_StructArg0
#define fxPoolSpawn fxPoolSpawn__merge_frozen


struct fxPoolType20Step_StructInner {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[0x4];
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};

struct fxPoolType20Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType20Step_StructInner *unk30;
};

struct fxPoolType20Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
};

extern f64 D_80389CE8;

void fxPoolType20Step(struct fxPoolType20Step_StructArg0 *arg0, struct fxPoolType20Step_StructOuter **arg1) {
    u16 temp_a2;

    temp_a2 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_a2 + 1);
    (*arg1)->unk30->unk18 = (f32) ((f64) (*arg1)->unk30->unk18 + (0.007));
    (*arg1)->unk30->unk20 = (*arg1)->unk30->unk18;
    if (temp_a2 < 4) {
        (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B + 0x3C;
        return;
    }
    if (temp_a2 >= 5) {
        (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - 0x20;
        if ((s32) (*arg1)->unk30->unk4B < 0x20) {
            gobjDestroy();
        }
    }
}


struct fxPoolType21Step_StructArg0 {
    u8 pad[0x3C];
    u16 unk3C;
};
struct fxPoolType21Step_StructInner {
    u8 pad[0x10];
    s16 unk10;
    u8 pad1[2];
    s16 unk14;
    u8 pad2[2];
    f32 unk18;
    f32 unk1C;
    u8 pad3[0x2B];
    u8 unk4B;
};
struct fxPoolType21Step_StructOuter {
    u8 pad[0x30];
    struct fxPoolType21Step_StructInner *unk30;
};
extern f64 D_80389CF0;
extern f64 D_80389CF8;

void fxPoolType21Step(struct fxPoolType21Step_StructArg0 *arg0, struct fxPoolType21Step_StructOuter **arg1) {
    u16 temp_a2;
    struct fxPoolType21Step_StructInner *temp;

    temp_a2 = arg0->unk3C;
    arg0->unk3C = temp_a2 + 1;
    temp = (*arg1)->unk30;
    temp->unk18 = (f64) temp->unk18 + (0.018);
    temp = (*arg1)->unk30;
    temp->unk1C = (f64) temp->unk1C + (0.008);
    temp = (*arg1)->unk30;
    temp->unk10 = (s16) (temp->unk10 + 0x155) & 0x1FFF;
    temp = (*arg1)->unk30;
    temp->unk14 = (s16) (temp->unk14 + 0x155) & 0x1FFF;
    if ((s32) temp_a2 < 4) {
        temp = (*arg1)->unk30;
        temp->unk4B += 0x32;
        return;
    }
    if ((s32) temp_a2 >= 5) {
        temp = (*arg1)->unk30;
        temp->unk4B -= 0x18;
        if ((*arg1)->unk30->unk4B < 0x18) {
            gobjDestroy(arg0, arg1);
        }
    }
}


extern f64 D_80389D00;
extern f64 D_80389D08;
extern f64 D_80389D10;
extern f64 D_80389D18;
extern f64 D_80389D20;
extern f64 D_80389D28;

struct fxPoolType22Step_StructIn {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x24];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct fxPoolType22Step_StructOut {
    u8 pad0[0x30];
    struct fxPoolType22Step_StructIn *unk30;
};
struct fxPoolType22Step_StructArg {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x8];
    u16 unk3C;
};

#define fxPoolType22Step_StructArg fxPoolType22Step_StructArg__fxPoolType22Step
#define fxPoolType22Step_StructIn fxPoolType22Step_StructIn__fxPoolType22Step
#define fxPoolType22Step_StructOut fxPoolType22Step_StructOut__fxPoolType22Step

struct fxPoolType22Step_StructIn {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x24];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct fxPoolType22Step_StructOut {
    u8 pad0[0x30];
    struct fxPoolType22Step_StructIn *unk30;
};
struct fxPoolType22Step_StructArg {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x8];
    u16 unk3C;
};

void fxPoolType22Step(struct fxPoolType22Step_StructArg *arg0, struct fxPoolType22Step_StructOut **arg1, s32 t)
{
  struct fxPoolType22Step_StructIn *p;
  u8 a3;
  f64 k;
  t = arg0->unk3C;
  k = 0.005;
  arg0->unk3C = t + 1;
  p = (*arg1)->unk30;
  p->unk18 = p->unk18 + k;
  p = (*arg1)->unk30;
  p->unk1C = p->unk1C + k;
  p = (*arg1)->unk30;
  p->unk20 = p->unk20 + k;
  p = (*arg1)->unk30;
  a3 = p->unk4B;
  if (a3 < 0x10)
  {
    p->unk4B = 0;
  }
  else
  {
    p->unk4B = a3 - 0x10;
  }
  if (t < 4)
  {
    f64 d = 4 - t;
    (*arg1)->unk30->unk49 = (u32) ((d * 28.25) + 142.0);
    (*arg1)->unk30->unk4A = (u32) (d * 25.5);
  }
  else
    if (t < 8)
  {
    f64 d = 8 - t;
    (*arg1)->unk30->unk48 = (u32) (d * 63.75);
    (*arg1)->unk30->unk49 = (u32) (d * 35.5);
  }
  if ((arg0->unk30 & 0x20) || ((*arg1)->unk30->unk4B == 0))
  {
    gobjDestroy();
  }
}
#undef fxPoolType22Step_StructArg
#undef fxPoolType22Step_StructIn
#undef fxPoolType22Step_StructOut


extern f32 D_80389D30;
extern f64 D_80389D38;
extern f64 D_80389D40;

typedef struct fxPoolType23Step_Struct {
    u8 pad0[0x3C];
    u16 f3C;
    u8 pad3E[0x94 - 0x3E];
    f32 x;
    f32 y;
    f32 z;
} fxPoolType23Step_Struct;

#undef fxPoolSpawn
#define fxPoolSpawn fxPoolSpawn__fxPoolType23Step
#define fxPoolType23Step_Struct fxPoolType23Step_Struct__fxPoolType23Step
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);

typedef struct fxPoolType23Step_Struct {
    u8 pad0[0x3C];
    u16 f3C;
    u8 pad3E[0x94 - 0x3E];
    f32 x;
    f32 y;
    f32 z;
} fxPoolType23Step_Struct;

#undef fxPoolSpawn
#undef fxPoolType23Step_Struct
#define fxPoolSpawn fxPoolSpawn__fxPoolType23Step_9df12338
#define fxPoolType23Step_Struct fxPoolType23Step_Struct__fxPoolType23Step_9df12338
s32 fxPoolSpawn(f32 arg0, f32 arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6);

typedef struct fxPoolType23Step_Struct {
    u8 pad0[0x3C];
    u16 f3C;
    u8 pad3E[0x94 - 0x3E];
    f32 x;
    f32 y;
    f32 z;
} fxPoolType23Step_Struct;

void fxPoolType23Step(fxPoolType23Step_Struct *arg0, s32 arg1)
{
  s32 cnt;
  s32 f;
  s32 e;
  s32 d;
  s32 c;
  s32 b;
  s32 a;
  fxPoolType23Step_Struct *p;
  p = arg0;
  cnt = arg0->f3C++;
  if (cnt == 0)
  {
    fxPoolSpawn(arg0->x, arg0->y, *((s32 *) (&arg0->z)), 0.0f, 0.0f, 0.0f, 0x1A);
    fxPoolSpawn(p->x, p->y, *((s32 *) (&p->z)), 0.0f, 0.0f, 0.0f, 0x1B);
    fxSpawnParticle(p->x, p->y + 4.0f, p->z, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xF3, 0x22, 0xFF, 0x66, 0, 0xF0, -4, 0.150000006f, 6, 0);
  }
  if (!(cnt % 2))
  {
    a = randInt(0x640);
    b = randInt(0x258);
    c = randInt(0x640);
    d = randInt(0x28);
    e = randInt(0x28);
    f = randInt(0x14);
    fxSpawnParticle((f32) ((((f64) (a - 0x320)) / 100.0) + ((f64) p->x)), (f32) ((((f64) b) / 100.0) + ((f64) (p->y + 3.0f))), (f32) ((((f64) (c - 0x320)) / 100.0) + ((f64) p->z)), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, d + 0xC8, 0x1E, 0xFF, e + 0x3C, 0, 0x78, -4, (f32) ((((f64) f) / 1000.0) + 0.04), 0xD, 0);
  }
  if (cnt >= 8)
  {
    gobjDestroy(p);
  }
}
#undef fxPoolSpawn
#undef fxPoolType23Step_Struct
#define fxPoolSpawn fxPoolSpawn__fxPoolType23Step
#define fxPoolType23Step_Struct fxPoolType23Step_Struct__fxPoolType23Step
#undef fxPoolSpawn
#undef fxPoolType23Step_Struct
#define fxPoolSpawn fxPoolSpawn__merge_frozen


extern f32 mathSinTbl13(s16);

struct fxPoolType24Step_In {
    u8 pad0[8];
    f32 unk8;
    f32 unkC;
    u8 pad1[0x3B];
    u8 unk4B;
};
struct fxPoolType24Step_Out {
    u8 pad0[0x30];
    struct fxPoolType24Step_In *unk30;
};
struct fxPoolType24Step_A {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x5A];
    f32 unk98;
    f32 unk9C;
    s16 unkA0;
};

void fxPoolType24Step(struct fxPoolType24Step_A *arg0, struct fxPoolType24Step_Out **arg1) {
    s32 a;
    a = arg0->unk3C++;
    (*arg1)->unk30->unk8 = mathCosTbl13(arg0->unkA0) * (f32)(0xE - a) * (f64)1.0f + arg0->unk98;
    (*arg1)->unk30->unkC = mathSinTbl13(arg0->unkA0) * (f32)(0xE - a) * (f64)1.0f + arg0->unk9C;
    if (a < 4) {
        (*arg1)->unk30->unk4B += 0x3C;
        return;
    }
    if (0xE - a < 0xA) {
        (*arg1)->unk30->unk4B -= 0x18;
        if ((*arg1)->unk30->unk4B < 0x18) {
            gobjDestroy(arg0);
        }
    }
}


struct fxPoolType25Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    s32 unk9C;
};
struct fxPoolType25Step_StructInner {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct fxPoolType25Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType25Step_StructInner *unk30;
};


#undef fxPoolSpawn
#define fxPoolSpawn fxPoolSpawn__fxPoolType25Step
#define fxPoolType25Step_StructArg0 fxPoolType25Step_StructArg0__fxPoolType25Step
#define fxPoolType25Step_StructInner fxPoolType25Step_StructInner__fxPoolType25Step
#define fxPoolType25Step_StructOuter fxPoolType25Step_StructOuter__fxPoolType25Step

struct fxPoolType25Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x56];
    f32 unk94;
    f32 unk98;
    s32 unk9C;
};
struct fxPoolType25Step_StructInner {
    u8 pad0[0x4B];
    u8 unk4B;
};
struct fxPoolType25Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType25Step_StructInner *unk30;
};
extern void fxPoolSpawn(f32, f32, s32, f32, f32, f32, s32);

void fxPoolType25Step(struct fxPoolType25Step_StructArg0 *arg0, struct fxPoolType25Step_StructOuter **arg1)
{
  s32 sp34;
  u8 temp_a0;
extern void gobjDestroy();
  sp34 = arg0->unk3C++;
  fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) randInt(0x2000), 0.0f, 0.0f, 0x18);
  temp_a0 = (*arg1)->unk30->unk4B;
  ;
  if (((s32) temp_a0) < 0xF0)
  {
    (*arg1)->unk30->unk4B = (u8) ((*arg1)->unk30->unk4B + 4);
  }
  if (sp34 >= 0x3C)
  {
    gobjDestroy(arg0);
  }
}
#undef fxPoolSpawn
#undef fxPoolType25Step_StructArg0
#undef fxPoolType25Step_StructInner
#undef fxPoolType25Step_StructOuter
#define fxPoolSpawn fxPoolSpawn__merge_frozen


struct fxPoolType26Step_StructB { u8 pad0[0x18]; f32 f18; f32 f1C; f32 f20; u8 pad24[0x27]; u8 f4B; };
struct fxPoolType26Step_StructA { u8 pad0[0x30]; struct fxPoolType26Step_StructB *p; };
struct fxPoolType26Step_StructC { u8 pad0[0x3C]; u16 f3C; };
extern f64 D_80389D48;
extern f64 D_80389D50;

void fxPoolType26Step(struct fxPoolType26Step_StructC *arg0, struct fxPoolType26Step_StructA **arg1) {
    s32 t = arg0->f3C;
    f32 v;
    arg0->f3C = t + 1;
    if (t < 8) {
        (*arg1)->p->f18 = (f32)((f64)(*arg1)->p->f18 + (0.004));
        v = (*arg1)->p->f18;
        (*arg1)->p->f20 = v;
        (*arg1)->p->f1C = v;
        return;
    }
    (*arg1)->p->f18 = (f32)((f64)(*arg1)->p->f18 - (0.0005));
    v = (*arg1)->p->f18;
    (*arg1)->p->f20 = v;
    (*arg1)->p->f1C = v;
    (*arg1)->p->f4B -= 6;
    if ((*arg1)->p->f4B < 6) {
        gobjDestroy();
    }
}


extern f64 D_80389D58;
extern f64 D_80389D60;

struct fxPoolType27Step_StructInner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};

struct fxPoolType27Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType27Step_StructInner *unk30;
};

#define fxPoolType20Step_StructArg0 fxPoolType20Step_StructArg0__fxPoolType27Step
#define fxPoolType27Step_StructInner fxPoolType27Step_StructInner__fxPoolType27Step
#define fxPoolType27Step_StructOuter fxPoolType27Step_StructOuter__fxPoolType27Step
struct fxPoolType20Step_StructArg0 {
    u8 pad0[0x3C];
    u16 unk3C;
};

struct fxPoolType27Step_StructInner {
    u8 pad0[0x12];
    s16 unk12;
    u8 pad1[0x4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};

struct fxPoolType27Step_StructOuter {
    u8 pad0[0x30];
    struct fxPoolType27Step_StructInner *unk30;
};

void fxPoolType27Step(struct fxPoolType20Step_StructArg0 *arg0, struct fxPoolType27Step_StructOuter **arg1)
{
  u16 temp_a2;
  struct fxPoolType27Step_StructInner *temp_v0;
  temp_a2 = arg0->unk3C;
  arg0->unk3C = (u16) (temp_a2 + 1);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk18 = (f32) (((f64) temp_v0->unk18) + 0.0042);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk20 = temp_v0->unk18;
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk18 = (f32) (((f64) temp_v0->unk18) + 0.001);
  temp_v0 = (*arg1)->unk30;
  temp_v0->unk12 = (s16) (((short) ((temp_v0->unk12) + 0x555)) & 0x1FFF);
  if (((s32) temp_a2) < 4)
  {
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B + 0x37);
    return;
  }
  if (((s32) temp_a2) >= 5)
  {
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - 0x10);
    if (((s32) (*arg1)->unk30->unk4B) < 0x10)
    {
      gobjDestroy();
    }
  }
}
#undef fxPoolType20Step_StructArg0
#undef fxPoolType27Step_StructInner
#undef fxPoolType27Step_StructOuter


void fxPoolType28Step(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


extern f32 D_80389D68;
extern f32 D_80389D6C;
extern f64 D_80389D70;
extern f64 D_80389D78;

typedef struct fxPoolType29Step_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    f32 f20;
    u8 pad24[0x27];
    u8 b4B;
} fxPoolType29Step_Struct30;

typedef struct fxPoolType29Step_Struct0 {
    u8 pad0[0x30];
    fxPoolType29Step_Struct30 *p30;
} fxPoolType29Step_Struct0;

typedef struct fxPoolType29Step_Struct1 {
    fxPoolType29Step_Struct0 *a;
    fxPoolType29Step_Struct0 *b;
} fxPoolType29Step_Struct1;

typedef struct fxPoolType29Step_StructA {
    u8 pad0[0x3C];
    u16 u3C;
    u8 pad3E[0x56];
    f32 f94;
    f32 f98;
    f32 f9C;
} fxPoolType29Step_StructA;

void fxPoolType29Step(fxPoolType29Step_StructA *arg0, fxPoolType29Step_Struct1 *arg1)
{
  s32 t = arg0->u3C;
  s32 i;
  s32 x;
  s32 y;
  f32 v;
  f32 fs3;
  arg0->u3C = t + 1;
  if (t == 0)
  {
    fs3 = 0.0f;
    fs3 = (0.03500000014901161f);
    if (((!arg1) && (!arg1)) && (!arg1))
    {
    }
    for (i = 0; i != 0x10; i++)
    {
      x = randInt(0xC8);
      y = randInt(0x258);
      fxSpawnParticle(arg0->f94, arg0->f98, arg0->f9C, (-(((f64) x) / 100.0)) - 5.0, ((f64) (y - 0xFA)) / 100.0, ((f64) (randInt(0x258) - 0x12C)) / 100.0, -0.03999999910593033f, 0xFF, 0xFF, 0xFF, 0x64, 0, 0xFF, 0xF0, -0xC, fs3, 0x15, 0);
    }

  }
  arg1->a->p30->f18 = arg1->a->p30->f18 + (0.022);
  v = arg1->a->p30->f18;
  arg1->a->p30->f20 = v;
  arg1->a->p30->f1C = v;
  arg1->b->p30->f18 = arg1->b->p30->f18 + (0.004);
  v = arg1->b->p30->f18;
  arg1->b->p30->f20 = v;
  arg1->b->p30->f1C = v;
  arg1->a->p30->b4B = arg1->a->p30->b4B - 0x10;
  arg1->b->p30->b4B = arg1->a->p30->b4B;
  if (arg1->a->p30->b4B < 0x11)
  {
    gobjDestroy(arg0);
  }
}


extern f64 D_80389D80;
extern f64 D_80389D88;
extern f32 D_80389D90;
extern f64 D_80389D98;
extern f64 D_80389DA0;

typedef struct fxPoolType30Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType30Step_Struct;

#define fxPoolType30Step_Struct fxPoolType30Step_Struct__fxPoolType30Step

typedef struct fxPoolType30Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x94 - 0x3E];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} fxPoolType30Step_Struct;

void fxPoolType30Step(fxPoolType30Step_Struct *arg0, s32 arg1) {
    s32 sp84;
    s32 range;
    s32 half;

    sp84 = arg0->unk3C++;
    if (!(sp84 % 2)) {
        range = 1000;
        half = range / 2;
        fxSpawnParticle((f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0xB4, -4, (f32) (((f64) randInt(0x14) / 1000.0) + 0.02), 0xD, 0);
    }
    if (!(sp84 % 4)) {
        range = 800;
        half = range / 2;
        fxSpawnParticle((f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk94), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk98), (f32) (((f64) (randInt(range) - half) / 100.0) + (f64) arg0->unk9C), 0.0f, 0.200000003f, 0.0f, 0.0f, 0xFF, randInt(0x28) + 0x8E, 0, 0x94, randInt(0x28), 0, 0xB4, -4, (f32) (((f64) randInt(0x28) / 1000.0) + 0.05), 0xD, 0);
    }
    if (sp84 >= 5) {
        gobjDestroy(arg0);
    }
}
#undef fxPoolType30Step_Struct


struct fxPoolType31Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

#define fxPoolType31Step_Struct fxPoolType31Step_Struct__fxPoolType31Step

struct fxPoolType31Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};
void fxPoolType31Step(struct fxPoolType31Step_Struct *arg0, s32 arg1) {
    s32 timer;
    s16 j;
    s32 i;

    timer = arg0->unk3C++;
    if (timer == 0) {
        i = 0;
        do {
            j = i;
            fxSpawnParticle(arg0->unk94, arg0->unk98 + 3.0f, arg0->unk9C, (f32)((f64)mathSinTbl13(j) * 0.5), 0.0f, (f32)((f64)mathCosTbl13(j) * 0.5), 0.0f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x78, -4, 0.07999999821186066f, 0xC, 0);
            i += 0x2AA;
        } while (i != 0x22A2);
    }
    if (timer >= 4) {
        fxSpawnParticle(arg0->unk94, arg0->unk98 + 3.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.029999999329447746f, 0xFF, 0xFF, 0xFF, 0x80, 0x80, 0x80, 0x64, -4, 0.10000000149011612f, 0xC, 0);
        gobjDestroy(arg0);
    }
}
#undef fxPoolType31Step_Struct


struct fxPoolType32Step_In {
    u8 pad0[0x18];
    f32 unk18;
    u8 pad1[4];
    f32 unk20;
    u8 pad2[0x27];
    u8 unk4B;
};
struct fxPoolType32Step_Out {
    u8 pad0[0x30];
    struct fxPoolType32Step_In *unk30;
};
extern f64 D_80389DB8;

void fxPoolType32Step(s32 arg0, struct fxPoolType32Step_Out **arg1) {
    f64 k = (0.005);

    (*arg1)->unk30->unk18 = (*arg1)->unk30->unk18 + k;
    (*arg1)->unk30->unk20 = (*arg1)->unk30->unk20 + k;
    (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - 0x10;
    if ((*arg1)->unk30->unk4B < 0x10) {
        gobjDestroy(arg0);
    }
}

extern f32 D_80389DC0;
extern f32 D_80389DC4;
extern f32 D_80389DC8;
struct fxPoolType33Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

#define fxPoolType33Step_Struct fxPoolType33Step_Struct__fxPoolType33Step

struct fxPoolType33Step_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x54];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
};

void fxPoolType33Step(struct fxPoolType33Step_Struct *arg0, s32 arg1)
{
  u32 i;
  s32 x;
  s32 y;
  u32 t;
  t = arg0->unk3C;
  i = 0;
  arg0->unk3C = t + 1;
  if (t == 0)
  {
    for (; i != 8; i++)
    {
      x = randInt(0xC8);
      y = randInt(0xC8);
      fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) (((f64) (x - 0x64)) / 100.0), (f32) (((f64) (y - 0x32)) / 100.0), (f32) (-(((f64) (randInt(0xC8) - 0x64)) / 100.0)), -0.0199999996f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xDC, -0xE, 0.00499999989f, 0x15, 0);
    }
    fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0x78, -4, 0.0399999991f, 0, 0);
    gobjDestroy(arg0);
  }
}
#undef fxPoolType33Step_Struct


#undef fxPoolSpawn




























































































































































































/* Readonly constants retained after the last ASM donor became C. */















































/* Readonly diagnostics, formerly D_80389910.s. */
const u8 D_80389910[0xC] =
    "SET\241\270COMBO1";

/* Readonly diagnostics, formerly D_8038991C.s. */
const u8 D_8038991C[0xC] =
    "SET\241\270COMBO2";

/* Readonly diagnostics, formerly D_80389928.s. */
const u8 D_80389928[0xC] =
    "CUSTOM 1\000\000\000";

/* Readonly diagnostics, formerly D_80389934.s. */
const u8 D_80389934[0xC] =
    "CUSTOM 2\000\000\000";

/* Readonly diagnostics, formerly D_80389940.s. */
const u8 D_80389940[0xC] =
    "CUSTOM 3\000\000\000";

/* Readonly diagnostics, formerly D_8038994C.s. */
const u8 D_8038994C[0x4] =
    "MAP";

/* Readonly diagnostics, formerly D_80389950.s. */
const u8 D_80389950[0x8] =
    "ROLL\000\000\000";

/* Readonly diagnostics, formerly D_80389958.s. */
const u8 D_80389958[0x4] =
    "FIX";

/* Readonly diagnostics, formerly D_8038995C.s. */
const u8 D_8038995C[0x8] =
    "CAMERA\000";

/* Readonly diagnostics, formerly D_80389964.s. */
const u8 D_80389964[0x8] =
    "NORMAL\000";

/* Readonly diagnostics, formerly D_8038996C.s. */
const u8 D_8038996C[0x8] =
    "REVERSE";

/* Readonly diagnostics, formerly D_80389974.s. */
const u8 D_80389974[0x8] =
    "DEFUSER";

/* Readonly diagnostics, formerly D_8038997C.s. */
const u8 D_8038997C[0x8] =
    "NORMAL\000";

/* Readonly diagnostics, formerly D_80389984.s. */
const u8 D_80389984[0x8] =
    "REVERSE";

/* Readonly diagnostics, formerly D_8038998C.s. */
const u8 D_8038998C[0x8] =
    "STANCE\000";

/* Readonly diagnostics, formerly D_80389994.s. */
const u8 D_80389994[0x8] =
    "RIGHT\000\000";

/* Readonly diagnostics, formerly D_8038999C.s. */
const u8 D_8038999C[0x8] =
    "LEFT\000\000\000";

/* Readonly diagnostics, formerly D_803899A4.s. */
const u8 D_803899A4[0xC] =
    "BATTLE\241\270CAM";

/* Readonly diagnostics, formerly D_803899B0.s. */
const u8 D_803899B0[0x4] =
    "ON\000";

/* Readonly diagnostics, formerly D_803899B4.s. */
const u8 D_803899B4[0x4] =
    "OFF";

/* Readonly diagnostics, formerly D_803899B8.s. */
const u8 D_803899B8[0x10] =
    "BATTLE\241\270DISP\000\000\000";

/* Readonly diagnostics, formerly D_803899C8.s. */
const u8 D_803899C8[0x4] =
    "ON\000";

/* Readonly diagnostics, formerly D_803899CC.s. */
const u8 D_803899CC[0x4] =
    "OFF";

/* Readonly diagnostics, formerly D_803899D0.s. */
const u8 D_803899D0[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_803899D8.s. */
const u8 D_803899D8[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_803899E0.s. */
const u8 D_803899E0[0xC] =
    "%p%d\241\270HIT\000\000";

/* Readonly diagnostics, formerly D_803899EC.s. */
const u8 D_803899EC[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_803899F4.s. */
const u8 D_803899F4[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_803899FC.s. */
const u8 D_803899FC[0xC] =
    "%a%m%s%03d\000";

/* Readonly diagnostics, formerly frozen rodata_80380E90. */
const u8 D_80389A08[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_80389A0C.s. */
const u8 D_80389A0C[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_80389A14.s. */
const u8 D_80389A14[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_80389A1C.s. */
const u8 D_80389A1C[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly D_80389A24.s. */
const u8 D_80389A24[0xA4] =
    "%a%m%s\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "explode_sp : \266\365\244\255\243\307\243\317\243\302\243\312\244\254%d\244\350\244\352\276\257\244\312\244\244\244\316\244\307\245\273\245\303\245\310\244\267\244\336\244\273\244\363\n\000\000"
    "\245\250\245\352\245\242\243\265\241\274\243\261\243\260\244\316\262\320\244\316\266\314\n\000"
    "\275\351\264\374\262\275\275\252\316\273\n\000"
    "\265\360\302\347\264\306\273\353\245\355\245\334\245\303\245\310\245\267\245\347\245\303\245\310\273\376\312\374\275\320\316\330\245\273\245\303\245\310\n";
/* hh-owned-pool fxPoolType3Init 80389AC8 80389AD0 */
/* hh-owned-pool fxPoolType5Init 80389AD0 80389AD4 */
/* hh-owned-pool fxPoolType6Init 80389AD8 80389AE8 */
/* hh-owned-pool fxPoolType8Init 80389AE8 80389AEC */
/* hh-owned-pool fxPoolType9Init 80389AEC 80389AF0 */
/* hh-owned-pool fxPoolType10Init 80389AF0 80389AF4 */
/* hh-owned-pool fxPoolType11Init 80389AF4 80389AFC */
/* hh-owned-pool fxPoolType20Init 80389AFC 80389B04 */
/* hh-owned-pool fxPoolType21Init 80389B04 80389B08 */
/* hh-owned-pool fxPoolType22Init 80389B08 80389B18 */
/* hh-owned-pool fxPoolType24Init 80389B18 80389B1C */
/* hh-owned-pool fxPoolType25Init 80389B1C 80389B20 */
/* hh-owned-pool fxPoolType26Init 80389B20 80389B24 */
/* hh-owned-pool fxPoolType27Init 80389B24 80389B28 */
/* hh-owned-pool fxPoolType28Init 80389B28 80389B2C */
/* hh-owned-pool fxPoolType29Init 80389B2C 80389B34 */
/* hh-owned-pool fxPoolType32Init 80389B34 80389B3C */
/* hh-owned-pool fxPoolType0Step 80389B3C 80389B50 */
/* hh-owned-pool fxPoolType1Step 80389B50 80389B58 */
/* hh-owned-pool fxPoolType2Step 80389B58 80389B74 */
/* hh-owned-pool fxPoolType3Step 80389B78 80389B80 */
/* hh-owned-pool fxPoolType4Step 80389B80 80389B8C */
/* hh-owned-pool fxPoolType7Step 80389B90 80389BC0 */
/* hh-owned-pool fxPoolType8Step 80389BC0 80389BD0 */
/* hh-owned-pool fxPoolType9Step 80389BD0 80389BE8 */
/* hh-owned-pool fxPoolType10Step 80389BE8 80389BF8 */
/* hh-owned-pool fxPoolType11Step 80389BF8 80389C00 */
/* hh-owned-pool fxPoolType12Step 80389C00 80389C18 */
/* hh-owned-pool fxPoolType13Step 80389C18 80389C38 */
/* hh-owned-pool fxPoolType14Step 80389C38 80389C58 */
/* hh-owned-pool fxPoolType15Step 80389C58 80389C70 */
/* hh-owned-pool fxPoolType16Step 80389C70 80389C88 */
/* hh-owned-pool fxPoolType17Step 80389C88 80389CA8 */
/* hh-owned-pool fxPoolType18Step 80389CA8 80389CC8 */
/* hh-owned-pool fxPoolType19Step 80389CC8 80389CE8 */
/* hh-owned-pool fxPoolType20Step 80389CE8 80389CF0 */
/* hh-owned-pool fxPoolType21Step 80389CF0 80389D00 */
/* hh-owned-pool fxPoolType22Step 80389D00 80389D30 */
/* hh-owned-pool fxPoolType23Step 80389D30 80389D48 */
/* hh-owned-pool fxPoolType26Step 80389D48 80389D58 */
/* hh-owned-pool fxPoolType27Step 80389D58 80389D68 */
/* hh-owned-pool fxPoolType29Step 80389D68 80389D80 */
/* hh-owned-pool fxPoolType30Step 80389D80 80389DA8 */
/* hh-owned-pool fxPoolType31Step 80389DA8 80389DB4 */
/* hh-owned-pool fxPoolType32Step 80389DB8 80389DC0 */
/* hh-owned-pool fxPoolType33Step 80389DC0 80389DCC */
