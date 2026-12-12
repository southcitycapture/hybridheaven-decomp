#include "common.h"

extern f32 D_8018CC40;
extern f32 D_8018CD28;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_8018CC28;
extern f64 D_8018CC30;
extern f64 D_8018CC38;
extern f64 D_8018CC48;
extern f64 D_8018CC98;
extern f64 D_8018CCA0;
extern f64 D_8018CCA8;
extern f64 D_8018CCB0;
extern f64 D_8018CCB8;
extern f64 D_8018CCC0;
extern f64 D_8018CCC8;
extern f64 D_8018CCD0;
extern f64 D_8018CCD8;
extern f64 D_8018CCE0;
extern f64 D_8018CCE8;
extern f64 D_8018CCF0;
extern f64 D_8018CCF8;
extern f64 D_8018CD00;
extern f64 D_8018CD08;
extern f64 D_8018CD10;
extern f64 D_8018CD18;
extern f64 D_8018CD20;
extern s32 gRenderFxXluNoZDl;
extern void gobjDestroy(void *);
extern s32 dobjFlagsToDisplayList(void *);
extern s32 objBuildPrimColorDl(void *, s32, s32, s32, s32);
extern s8 randInt(s32);
extern u8 gProcDobjs[];
extern u8 D_8017B4F8[];
extern u8 gRenderPrimTexXluNoCullDl[];
#define fxType3Main fxType3Main__decl
extern u8 fxType3Main[];
extern void gobjSetMidProc(void *, void *);
extern void fxType0Main();
extern void fxType1Main();
extern void fxType2Main();
extern void fxType4Main();
extern void fxType5Main();
extern void fxType6Main();
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStartRoot(s32, s32, s32, f32, s32);
extern void objSetSeg9FromKind(void *, s32, s32);
extern void *humanoidGetNodePos(void *, void *, void *, u16);


typedef struct fxType0Init_StructB {
    u8 pad0[0x24];
    s32 unk24;
} fxType0Init_StructB;

typedef struct fxType0Init_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    fxType0Init_StructB *unk30;
} fxType0Init_StructA;

typedef struct fxType0Init_StructD {
    u8 pad0[0x30];
    s32 unk30;
} fxType0Init_StructD;

typedef struct fxType0Init_StructC {
    u8 pad0[0x30];
    fxType0Init_StructD *unk30;
} fxType0Init_StructC;

typedef struct fxType0Init_StructArg {
    u8 pad0[0x24];
    fxType0Init_StructA *unk24;
    u8 pad1[0x68];
    u8 unk90;
} fxType0Init_StructArg;


void fxType0Init(fxType0Init_StructArg *arg0, fxType0Init_StructC **arg1) {
    arg0->unk90 = 0xF8;
    objSetDobjKindModel(arg0, 0, 3, 1);
    objTexAnimStartRoot(arg0, 1, 4, 1.0f, 2);
    arg0->unk24->unk30->unk24 = 0x60012;
    (*arg1)->unk30->unk30 = objBuildPrimColorDl(arg0, 0xFF, 0xFF, 0xFF, 0x50) | 0x40000000 | 0x20000000;
    arg0->unk24->unk24 = 0x80000300;
    gobjSetMidProc(arg0, fxType0Main);
}


void fxType0Main(fxType0Init_StructArg *arg0, s32 arg1) {
    arg0->unk90 = (u32)((f64)arg0->unk90 - (6.888888888888889));
    objBuildPrimColorDl(arg0, 0xFF, 0xFF, 0xFF, arg0->unk90);
    if ((f64)arg0->unk90 < (6.888888888888889)) {
        gobjDestroy(arg0);
    }
}


typedef struct fxType1Init_Struct {
    u8 pad0[0x24];
    fxType0Init_StructA *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
} fxType1Init_Struct;


void fxType1Init(fxType1Init_Struct *arg0, fxType0Init_StructC **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        objSetDobjKindModel(arg0, 0, 3, 2);
        arg0->unk2C |= 0x20;
        objTexAnimStartRoot(arg0, 1, 4, 1.4f, 2);
        arg0->unk24->unk30->unk24 = 0x60100;
        (*arg1)->unk30->unk30 = (s32) &gRenderFxXluNoZDl | 0x40000000;
        gobjSetMidProc(arg0, fxType1Main);
    }
}


typedef struct fxType1Main_StructArg {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x5C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
} fxType1Main_StructArg;

typedef struct fxType1Main_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} fxType1Main_StructB;

typedef struct fxType1Main_StructA {
    u8 pad0[0x30];
    fxType1Main_StructB *unk30;
} fxType1Main_StructA;

void fxType1Main(fxType1Main_StructArg *arg0, fxType1Main_StructA **arg1) {
    fxType1Main_StructB *temp_v0;

    if ((arg0->unk30 & 0x20) || (temp_v0 = (*arg1)->unk30, ((s32) temp_v0->unk4B < (s32) arg0->unk93))) {
        gobjDestroy(arg0);
        return;
    }
    temp_v0->unk48 = (u8) (temp_v0->unk48 - arg0->unk90);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk49 = (u8) (temp_v0->unk49 - arg0->unk91);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4A = (u8) (temp_v0->unk4A - arg0->unk92);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk4B = (u8) (temp_v0->unk4B - arg0->unk93);
}


typedef struct fxType2Init_StructQ {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x23];
    u8 unk4B;
} fxType2Init_StructQ;

typedef struct fxType2Init_StructP {
    u8 pad0[0x30];
    fxType2Init_StructQ *unk30;
} fxType2Init_StructP;

typedef struct fxType2Init_StructS {
    u8 pad0[0x30];
    void *unk30;
    u8 pad1[0x14];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} fxType2Init_StructS;

typedef struct fxType2Init_StructR {
    u8 pad0[0x30];
    fxType2Init_StructS *unk30;
} fxType2Init_StructR;

typedef struct fxType2Init_Arg0 {
    u8 pad0[0x24];
    fxType2Init_StructP *unk24;
    u8 pad1[0x14];
    u16 unk3C;
} fxType2Init_Arg0;


void fxType2Init(fxType2Init_Arg0 *arg0, fxType2Init_StructR **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 == 0) {
        objSetDobjKindModel(arg0, 0, 3, 2);
        objTexAnimStartRoot(arg0, 1, 4, 1.0f, 2);
        arg0->unk24->unk30->unk24 = 0x60300;
        (*arg1)->unk30->unk30 = D_8017B4F8;
        arg0->unk24->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk48 = randInt(0x1F) + 0xE0;
        (*arg1)->unk30->unk49 = randInt(0x1F) + 0xE0;
        (*arg1)->unk30->unk4A = randInt(0x1F);
        (*arg1)->unk30->unk4C = randInt(0x1F) + 0xE0;
        (*arg1)->unk30->unk4D = randInt(0x1F);
        (*arg1)->unk30->unk4E = randInt(0x1F);
        gobjSetMidProc(arg0, fxType2Main);
    }
}


typedef struct fxType2Main_Struct {
    u8 pad0[0x30];
    s32 unk30;
} fxType2Main_Struct;

void fxType2Main(fxType2Main_Struct *arg0, s32 arg1) {
    if (arg0->unk30 & 0x20) {
        gobjDestroy(arg0);
    }
}


typedef struct fxType3Init_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[0x4];
    u32 w24;
    u8 pad28[0x8];
    s32 w30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
} fxType3Init_Struct30;

typedef struct fxType3Init_Struct24 {
    u8 pad0[0x30];
    fxType3Init_Struct30 *p30;
} fxType3Init_Struct24;

typedef struct fxType3Init_Struct {
    u8 pad0[0x24];
    fxType3Init_Struct24 *p24;
    u8 pad28[4];
    s32 flags;
    u8 pad30[0x10];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x44];
    u8 b90;
} fxType3Init_Struct;


#undef fxType3Main
#define fxType3Init_Struct fxType3Init_Struct__fxType3Init
#define fxType3Init_Struct24 fxType3Init_Struct24__fxType3Init
#define fxType3Init_Struct30 fxType3Init_Struct30__fxType3Init
#define fxType3Main fxType3Main__fxType3Init

typedef struct fxType3Init_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[0x4];
    u32 w24;
    u8 pad28[0x8];
    s32 w30;
    u8 pad34[0x14];
    u8 b48;
    u8 b49;
    u8 b4A;
    u8 b4B;
} fxType3Init_Struct30;

typedef struct fxType3Init_Struct24 {
    u8 pad0[0x30];
    fxType3Init_Struct30 *p30;
} fxType3Init_Struct24;

typedef struct fxType3Init_Struct {
    u8 pad0[0x24];
    fxType3Init_Struct24 *p24;
    u8 pad28[4];
    s32 flags;
    u8 pad30[0x10];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x44];
    u8 b90;
} fxType3Init_Struct;
extern u8 fxType3Main[];

void fxType3Init(fxType3Init_Struct *arg0, fxType3Init_Struct24 **arg1) {
    arg0->b90 = 0xF8;
    objSetDobjKindModel(arg0, 0, 3, 2);
    objSetSeg9FromKind(arg0, 1, 0);
    arg0->p24->p30->w24 = 0x6000F;
    (*arg1)->p30->w30 = dobjFlagsToDisplayList(arg0->p24);
    arg0->p24->p30->b4B = 0x80;
    arg0->p24->p30->b48 = 0xFF;
    arg0->p24->p30->b49 = 0;
    arg0->p24->p30->b4A = 0xFF;
    arg0->flags |= 0x20;
    arg0->f40 = ((f64)(f32)randInt(0xC8) - 100.0) / (4e+03);
    arg0->f44 = (0.1f);
    arg0->f48 = ((f64)(f32)randInt(0xC8) - 100.0) / (4e+03);
    (*arg1)->p30->f18 = 0.0f;
    (*arg1)->p30->f1C = 0.0f;
    gobjSetMidProc(arg0, fxType3Main);
}
#undef fxType3Init_Struct
#undef fxType3Init_Struct24
#undef fxType3Init_Struct30
#undef fxType3Main
#define fxType3Main fxType3Main__decl

#undef fxType3Main
#define D_8018CC50 D_8018CC50__fxType3Main
#define D_8018CC58 D_8018CC58__fxType3Main
#define D_8018CC60 D_8018CC60__fxType3Main
#define D_8018CC68 D_8018CC68__fxType3Main
#define D_8018CC70 D_8018CC70__fxType3Main
#define D_8018CC78 D_8018CC78__fxType3Main
#define D_8018CC80 D_8018CC80__fxType3Main
#define D_8018CC88 D_8018CC88__fxType3Main
#define D_8018CC90 D_8018CC90__fxType3Main


typedef struct fxType3Main_Struct30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} fxType3Main_Struct30;
typedef struct fxType3Main_Struct24 {
    u8 pad0[0x30];
    fxType3Main_Struct30 *unk30;
} fxType3Main_Struct24;
typedef struct fxType3Main_StructArg {
    u8 pad0[0x24];
    fxType3Main_Struct24 *unk24;
    u8 pad28[0x68];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} fxType3Main_StructArg;
extern f64 D_8018CC50;
extern f64 D_8018CC58;
extern f64 D_8018CC60;
extern f64 D_8018CC68;
extern f64 D_8018CC70;
extern f64 D_8018CC78;
extern f64 D_8018CC80;
extern f64 D_8018CC88;
extern f64 D_8018CC90;

#define fxType3Main_Struct24 fxType3Main_Struct24__fxType3Main_76d510f4
#define fxType3Main_Struct30 fxType3Main_Struct30__fxType3Main_76d510f4
#define fxType3Main_StructArg fxType3Main_StructArg__fxType3Main_76d510f4


typedef struct fxType3Main_Struct30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} fxType3Main_Struct30;
typedef struct fxType3Main_Struct24 {
    u8 pad0[0x30];
    fxType3Main_Struct30 *unk30;
} fxType3Main_Struct24;
typedef struct fxType3Main_StructArg {
    u8 pad0[0x24];
    fxType3Main_Struct24 *unk24;
    u8 pad28[0x68];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} fxType3Main_StructArg;
void fxType3Main(fxType3Main_StructArg *arg0, fxType3Main_Struct24 **arg1) {
    fxType3Main_Struct30 *temp;
    f32 wave;

    arg0->unk90 -= (3.4444444444444446);
    (*arg1)->unk30->unk4B = arg0->unk90;
    if (arg0->unk94 < 1.0f) {
        arg0->unk94 += (0.01);
    }
    temp = arg0->unk24->unk30;
    if (temp->unk4A != 0) {
        temp->unk4A -= 5;
    }
    arg0->unk92 += 10;
    if (arg0->unk92 < 361) {
        arg0->unk92 -= 360;
    }
    wave = mathSinTbl13((s16) (s32) (arg0->unk92 / (0.0439453125)));
    (*arg1)->unk30->unk18 = arg0->unk94 * ((0.01) + (0.002) * wave);
    wave = mathCosTbl13((s16) (s32) (arg0->unk92 / (0.0439453125)));
    (*arg1)->unk30->unk1C = arg0->unk94 * ((0.01) + (0.002) * wave);
    if ((f64) (u32) arg0->unk90 < (3.4444444444444446)) {
        gobjDestroy(arg0);
    }
}
#undef fxType3Main_Struct24
#undef fxType3Main_Struct30
#undef fxType3Main_StructArg
#undef D_8018CC50
#undef D_8018CC58
#undef D_8018CC60
#undef D_8018CC68
#undef D_8018CC70
#undef D_8018CC78
#undef D_8018CC80
#undef D_8018CC88
#undef D_8018CC90
#define fxType3Main fxType3Main__decl


typedef struct fxType4Init_StructB {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x4B - 0x28];
    u8 unk4B;
} fxType4Init_StructB;

typedef struct fxType4Init_StructA {
    u8 pad0[0x30];
    fxType4Init_StructB *unk30;
} fxType4Init_StructA;

typedef struct fxType4Init_StructD {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad1[0x30 - 0x20];
    s32 unk30;
} fxType4Init_StructD;

typedef struct fxType4Init_StructC {
    u8 pad0[0x30];
    fxType4Init_StructD *unk30;
} fxType4Init_StructC;

typedef struct fxType4Init_StructArg {
    u8 pad0[0x24];
    fxType4Init_StructA *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x3C - 0x30];
    u16 unk3C;
    u8 pad3[0x90 - 0x3E];
    u8 unk90;
    u8 pad4[0x94 - 0x91];
    f32 unk94;
} fxType4Init_StructArg;


void fxType4Init(fxType4Init_StructArg *arg0, fxType4Init_StructC **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        arg0->unk90 = 0xF8;
        objSetDobjKindModel(arg0, 0, 3, 2);
        objSetSeg9FromKind(arg0, 1, 0);
        arg0->unk24->unk30->unk24 = 0x6000F;
        (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(arg0->unk24);
        arg0->unk24->unk30->unk4B = 0x80;
        arg0->unk2C |= 0x20;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        arg0->unk94 = (f32) (f64) arg0->unk94;
        gobjSetMidProc(arg0, (void *) fxType4Main);
    }
}


typedef struct fxType4Main_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
} fxType4Main_StructE;
typedef struct fxType4Main_StructF {
    u8 pad0[0x30];
    fxType4Main_StructE *unk30;
} fxType4Main_StructF;
typedef struct fxType4Main_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} fxType4Main_Struct;

#define fxType4Main_Struct fxType4Main_Struct__fxType4Main
#define fxType4Main_StructE fxType4Main_StructE__fxType4Main
#define fxType4Main_StructF fxType4Main_StructF__fxType4Main

typedef struct fxType4Main_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
} fxType4Main_StructE;
typedef struct fxType4Main_StructF {
    u8 pad0[0x30];
    fxType4Main_StructE *unk30;
} fxType4Main_StructF;
typedef struct fxType4Main_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} fxType4Main_Struct;
void fxType4Main(fxType4Main_Struct *arg0, fxType4Main_StructF **arg1) {
    f64 v;

    arg0->unk90 = (u32)((f64)(u32)arg0->unk90 - (6.888888888888889));
    (*arg1)->unk30->unk4B = arg0->unk90;
    v = arg0->unk94;
    if (v < 1.0) {
        arg0->unk94 = v + (0.01);
    }
    arg0->unk92 = arg0->unk92 + 5;
    if (arg0->unk92 < 0x169) {
        arg0->unk92 = arg0->unk92 - 0x168;
    }
    (*arg1)->unk30->unk18 += arg0->unk94 * ((0.03) + (0.01) * mathSinTbl13((s16)(s32)(arg0->unk92 / (0.0439453125))));
    (*arg1)->unk30->unk1C += arg0->unk94 * ((0.03) + (0.01) * mathCosTbl13((s16)(s32)(arg0->unk92 / (0.0439453125))));
    if ((f64)(u32)arg0->unk90 < (6.888888888888889)) {
        gobjDestroy(arg0);
    }
}
#undef fxType4Main_Struct
#undef fxType4Main_StructE
#undef fxType4Main_StructF


typedef struct fxType5Init_StructZ {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x30 - 0x24];
    s32 unk30;
} fxType5Init_StructZ;

typedef struct fxType5Init_StructW {
    u8 pad0[0x30];
    fxType5Init_StructZ *unk30;
} fxType5Init_StructW;

typedef struct fxType5Init_StructY {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x20];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} fxType5Init_StructY;

typedef struct fxType5Init_StructX {
    u8 pad0[0x30];
    fxType5Init_StructY *unk30;
} fxType5Init_StructX;

typedef struct fxType5Init_Arg0 {
    u8 pad0[0x24];
    fxType5Init_StructX *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x90 - 0x30];
    u8 unk90;
} fxType5Init_Arg0;


void fxType5Init(fxType5Init_Arg0 *arg0, fxType5Init_StructW **arg1) {
    arg0->unk90 = 0xF8;
    objSetDobjKindModel(arg0, 0, 3, 2);
    objSetSeg9FromKind(arg0, 1, 0);
    arg0->unk24->unk30->unk24 = 0x6000F;
    (*arg1)->unk30->unk30 = dobjFlagsToDisplayList(arg0->unk24);
    arg0->unk24->unk30->unk4B = 0x80;
    arg0->unk24->unk30->unk48 = 0;
    arg0->unk24->unk30->unk49 = 0;
    arg0->unk24->unk30->unk4A = 0;
    arg0->unk2C = arg0->unk2C | 0x20;
    (*arg1)->unk30->unk18 = 0.0f;
    (*arg1)->unk30->unk1C = 0.0f;
    (*arg1)->unk30->unk20 = 0.0f;
    gobjSetMidProc(arg0, fxType5Main);
}


typedef struct fxType5Main_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[0x2B];
    u8 b4B;
} fxType5Main_Struct30;
typedef struct fxType5Main_StructB {
    u8 pad0[0x30];
    fxType5Main_Struct30 *p30;
} fxType5Main_StructB;
typedef struct fxType5Main_StructArg {
    u8 pad0[0x90];
    u8 b90;
    u8 pad91;
    s16 s92;
    f32 f94;
} fxType5Main_StructArg;

#define fxType5Main_Struct30 fxType5Main_Struct30__fxType5Main
#define fxType5Main_StructArg fxType5Main_StructArg__fxType5Main
#define fxType5Main_StructB fxType5Main_StructB__fxType5Main

typedef struct fxType5Main_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[0x2B];
    u8 b4B;
} fxType5Main_Struct30;
typedef struct fxType5Main_StructB {
    u8 pad0[0x30];
    fxType5Main_Struct30 *p30;
} fxType5Main_StructB;
typedef struct fxType5Main_StructArg {
    u8 pad0[0x90];
    u8 b90;
    u8 pad91;
    s16 s92;
    f32 f94;
} fxType5Main_StructArg;
void fxType5Main(fxType5Main_StructArg *arg0, fxType5Main_StructB **arg1) {
    arg0->b90 -= (6.888888888888889);
    (*arg1)->p30->b4B = arg0->b90;
    if (arg0->f94 < (0.05)) {
        arg0->f94 = arg0->f94 + (0.001);
    }
    arg0->s92 = arg0->s92 + 0x14;
    if (arg0->s92 < 0x169) {
        arg0->s92 = arg0->s92 - 0x168;
    }
    (*arg1)->p30->f18 += arg0->f94 * ((0.3) + 0.5 * mathSinTbl13((s16)(arg0->s92 / (0.0439453125))));
    (*arg1)->p30->f1C += arg0->f94 * ((0.3) + 0.5 * mathCosTbl13((s16)(arg0->s92 / (0.0439453125))));
    if (arg0->b90 < (6.888888888888889)) {
        gobjDestroy(arg0);
    }
}
#undef fxType5Main_Struct30
#undef fxType5Main_StructArg
#undef fxType5Main_StructB


/* unprototyped, compatible with context.h prototype; needed in-file before the later definition */


typedef struct fxType6Init_StructO {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
} fxType6Init_StructO;

typedef struct fxType6Init_StructP {
    u8 pad0[0x30];
    fxType6Init_StructO *unk30;
} fxType6Init_StructP;

typedef struct fxType6Init_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} fxType6Init_StructB;

typedef struct fxType6Init_StructA {
    u8 pad0[0x30];
    fxType6Init_StructB *unk30;
} fxType6Init_StructA;

typedef struct fxType6Init_Arg0 {
    u8 pad0[0x24];
    fxType6Init_StructA *unk24;
    u8 pad1[0x14];
    u16 unk3C;
    u8 pad2[0x52];
    u8 unk90;
} fxType6Init_Arg0;

void fxType6Init(fxType6Init_Arg0 *arg0, fxType6Init_StructP **arg1) {
    s32 temp;
    fxType6Init_StructO *obj;

    temp = arg0->unk3C;
    arg0->unk3C = temp - 1;
    if (temp == 0) {
        objSetDobjKindModel(arg0, 0, 3, 3);
        obj = (*arg1)->unk30;
        obj->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) gRenderPrimTexXluNoCullDl | 0x40000000;
        arg0->unk24->unk30->unk4B = 0x80;
        arg0->unk24->unk30->unk48 = 0xFF;
        arg0->unk24->unk30->unk49 = 0x50;
        arg0->unk24->unk30->unk4A = 0;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        (*arg1)->unk30->unk20 = 0.0f;
        arg0->unk90 = 0x50;
        gobjSetMidProc(arg0, fxType6Main);
    }
}



typedef struct fxType6Main_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
} fxType6Main_StructB;

typedef struct fxType6Main_StructA {
    u8 pad0[0x30];
    fxType6Main_StructB *unk30;
} fxType6Main_StructA;

typedef struct fxType6Main_Arg0 {
    u8 pad0[0x24];
    fxType6Main_StructA *unk24;
} fxType6Main_Arg0;

#define fxType6Main_Arg0 fxType6Main_Arg0__fxType6Main
#define fxType6Main_StructA fxType6Main_StructA__fxType6Main
#define fxType6Main_StructB fxType6Main_StructB__fxType6Main
typedef struct fxType6Main_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
} fxType6Main_StructB;

typedef struct fxType6Main_StructA {
    u8 pad0[0x30];
    fxType6Main_StructB *unk30;
} fxType6Main_StructA;

typedef struct fxType6Main_Arg0 {
    u8 pad0[0x24];
    fxType6Main_StructA *unk24;
} fxType6Main_Arg0;

void fxType6Main(fxType6Main_Arg0 *arg0, fxType6Main_StructA **arg1) {
    s32 var_v1;
    f64 temp_f0;
    fxType6Main_StructB *temp_a2;
    fxType6Main_StructB *temp_v0;

    temp_f0 = (0.01);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk18 = (f32) ((f64) temp_v0->unk18 + temp_f0);
    (*arg1)->unk30->unk1C = (0.03f);
    temp_v0 = (*arg1)->unk30;
    temp_v0->unk20 = (f32) ((f64) temp_v0->unk20 + temp_f0);
    temp_a2 = arg0->unk24->unk30;
    var_v1 = temp_a2->unk4B;
    if (var_v1 != 0) {
        temp_a2->unk4B = (u8) (var_v1 - 0xF);
        var_v1 = arg0->unk24->unk30->unk4B;
    }
    if (var_v1 < 0xF) {
        gobjDestroy(arg0);
    }
}
#undef fxType6Main_Arg0
#undef fxType6Main_StructA
#undef fxType6Main_StructB

#define fxType7Main fxType7Main__fxType7Init


typedef struct fxType7Init_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad1[0x4];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x17];
    u8 unk4B;
} fxType7Init_StructB;
typedef struct fxType7Init_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    fxType7Init_StructB *unk30;
} fxType7Init_StructA;
typedef struct fxType7Init_Struct {
    u8 pad0[0x24];
    fxType7Init_StructA *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
    u8 pad3[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4[0x50];
    f32 unk9C;
} fxType7Init_Struct;
typedef struct fxType7Init_Root {
    u8 pad0[0x30];
    fxType7Init_StructB *unk30;
} fxType7Init_Root;
extern void fxType7Main();

void fxType7Init(fxType7Init_Struct *arg0, fxType7Init_Root **arg1) {
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C = t - 1;
    if (t == 0) {
        (*arg1)->unk30->unk4B = 0xF8;
        objSetDobjKindModel(arg0, 0, 3, 2);
        arg0->unk2C |= 0x20;
        objTexAnimStartRoot(arg0, 1, 4, 1.0f, 2);
        ((fxType7Init_StructB *)arg0->unk24->unk30)->unk24 = 0x60100;
        (*arg1)->unk30->unk30 = (s32)&gRenderFxXluNoZDl | 0x40000000;
        arg0->unk24->unk24 = 0x80000500;
        arg0->unk40 = ((f32)randInt(200) - 100.0) / 4000.0;
        if (arg0->unk9C != 0.0f) {
            arg0->unk44 = arg0->unk9C;
        } else {
            arg0->unk44 = 0.100000001f;
        }
        arg0->unk48 = ((f32)randInt(200) - 100.0) / 4000.0;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        gobjSetMidProc(arg0, (void *)fxType7Main);
    }
}
#undef fxType7Main

#define D_8018CD48 D_8018CD48__fxType7Main
#define D_8018CD50 D_8018CD50__fxType7Main
#define D_8018CD58 D_8018CD58__fxType7Main
#define D_8018CD60 D_8018CD60__fxType7Main
#define D_8018CD68 D_8018CD68__fxType7Main
#define D_8018CD70 D_8018CD70__fxType7Main
#define D_8018CD78 D_8018CD78__fxType7Main
#define D_8018CD80 D_8018CD80__fxType7Main
#define D_8018CD88 D_8018CD88__fxType7Main
#define D_8018CD90 D_8018CD90__fxType7Main
#define D_8018CD98 D_8018CD98__fxType7Main
#define D_8018CDA0 D_8018CDA0__fxType7Main
#define D_8018CDA8 D_8018CDA8__fxType7Main
#define D_8018CDB0 D_8018CDB0__fxType7Main

typedef struct fxType7Main_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} fxType7Main_StructC;
typedef struct fxType7Main_StructB {
    u8 pad0[0x30];
    fxType7Main_StructC *unk30;
} fxType7Main_StructB;
typedef struct fxType7Main_StructA {
    u8 pad0[0x24];
    fxType7Main_StructB *unk24;
    u8 pad28[0x6A];
    s16 unk92;
    f32 unk94;
    u8 pad98[4];
    f32 unk9C;
} fxType7Main_StructA;

extern f64 D_8018CD48;
extern f64 D_8018CD50;
extern f64 D_8018CD58;
extern f64 D_8018CD60;
extern f64 D_8018CD68;
extern f64 D_8018CD70;
extern f64 D_8018CD78;
extern f64 D_8018CD80;
extern f64 D_8018CD88;
extern f64 D_8018CD90;
extern f64 D_8018CD98;
extern f64 D_8018CDA0;
extern f64 D_8018CDA8;
extern f64 D_8018CDB0;

#define fxType7Main_StructA fxType7Main_StructA__fxType7Main_902ce3ce
#define fxType7Main_StructB fxType7Main_StructB__fxType7Main_902ce3ce
#define fxType7Main_StructC fxType7Main_StructC__fxType7Main_902ce3ce

typedef struct fxType7Main_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} fxType7Main_StructC;
typedef struct fxType7Main_StructB {
    u8 pad0[0x30];
    fxType7Main_StructC *unk30;
} fxType7Main_StructB;
typedef struct fxType7Main_StructA {
    u8 pad0[0x24];
    fxType7Main_StructB *unk24;
    u8 pad28[0x6A];
    s16 unk92;
    f32 unk94;
    u8 pad98[4];
    f32 unk9C;
} fxType7Main_StructA;
#undef fxType7Main_StructA
#undef fxType7Main_StructB
#undef fxType7Main_StructC
#define fxType7Main_StructA fxType7Main_StructA__fxType7Main_907e520a
#define fxType7Main_StructB fxType7Main_StructB__fxType7Main_907e520a
#define fxType7Main_StructC fxType7Main_StructC__fxType7Main_907e520a


typedef struct fxType7Main_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} fxType7Main_StructC;
typedef struct fxType7Main_StructB {
    u8 pad0[0x30];
    fxType7Main_StructC *unk30;
} fxType7Main_StructB;
typedef struct fxType7Main_StructA {
    u8 pad0[0x24];
    fxType7Main_StructB *unk24;
    u8 pad28[0x6A];
    s16 unk92;
    f32 unk94;
    u8 pad98[4];
    f32 unk9C;
} fxType7Main_StructA;
void fxType7Main(fxType7Main_StructA *arg0, fxType7Main_StructB **arg1) {
    f64 k;
    f64 d;
    f64 c2, k3, c3, d3;
    f32 r;
    if (arg0->unk94 < 1.0f) {
        arg0->unk94 = arg0->unk94 + (0.01);
    }
    if (arg0->unk24->unk30->unk4A != 0) {
        arg0->unk24->unk30->unk4A -= 5;
    }
    k = (0.0439453125);
    arg0->unk92 += 0xA;
    r = mathSinTbl13((s16)(arg0->unk92 / k));
    k = (0.0439453125);
    d = (0.002);
    (*arg1)->unk30->unk18 = arg0->unk94 * ((0.02) + d * r);
    if (arg0->unk9C != 0.0f) {
        (*arg1)->unk30->unk4B -= 0x10;
        r = mathSinTbl13((s16)(arg0->unk92 / k));
        c2 = (0.05);
        d = (0.002);
        (*arg1)->unk30->unk18 = arg0->unk94 * (c2 + (0.01) * r);
        (*arg1)->unk30->unk1C = arg0->unk94 * d + c2;
        if ((*arg1)->unk30->unk4B < 0x80) {
            gobjDestroy(arg0);
        }
    } else {
        (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - (3.4444444444444446);
        r = mathSinTbl13((s16)(arg0->unk92 / k));
        k3 = (0.0439453125);
        c3 = (0.02);
        d3 = (0.002);
        (*arg1)->unk30->unk18 = arg0->unk94 * (c3 + d3 * r);
        r = mathCosTbl13((s16)(arg0->unk92 / k3));
        c3 = (0.02);
        d3 = (0.002);
        (*arg1)->unk30->unk1C = arg0->unk94 * (c3 + d3 * r);
        if ((*arg1)->unk30->unk4B < 0x20) {
            gobjDestroy(arg0);
        }
    }
}
#undef fxType7Main_StructA
#undef fxType7Main_StructB
#undef fxType7Main_StructC
#define fxType7Main_StructA fxType7Main_StructA__fxType7Main_902ce3ce
#define fxType7Main_StructB fxType7Main_StructB__fxType7Main_902ce3ce
#define fxType7Main_StructC fxType7Main_StructC__fxType7Main_902ce3ce
#undef fxType7Main_StructA
#undef fxType7Main_StructB
#undef fxType7Main_StructC
#undef D_8018CD48
#undef D_8018CD50
#undef D_8018CD58
#undef D_8018CD60
#undef D_8018CD68
#undef D_8018CD70
#undef D_8018CD78
#undef D_8018CD80
#undef D_8018CD88
#undef D_8018CD90
#undef D_8018CD98
#undef D_8018CDA0
#undef D_8018CDA8
#undef D_8018CDB0


typedef struct fxSpawnJointSpark_S3 { u8 pad[0x48]; u8 b48, b49, b4A; } fxSpawnJointSpark_S3;
typedef struct fxSpawnJointSpark_S2 { u8 pad[0x30]; fxSpawnJointSpark_S3 *unk30; } fxSpawnJointSpark_S2;
typedef struct fxSpawnJointSpark_S1 { u8 pad[0x24]; fxSpawnJointSpark_S2 *unk24; u8 pad2[0x74]; f32 unk9C; } fxSpawnJointSpark_S1;
typedef struct fxSpawnJointSpark_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } fxSpawnJointSpark_G;
typedef struct fxSpawnJointSpark_A { u8 pad[0xC]; u16 unkC; } fxSpawnJointSpark_A;
typedef struct fxSpawnJointSpark_Arg { u8 pad[0x5C]; fxSpawnJointSpark_A *unk5C; } fxSpawnJointSpark_Arg;

extern void *fxSpawn(s32, f32, f32, f32, s32, u32);
extern fxSpawnJointSpark_G gGameWork;

#define gGameWork gGameWork__fxSpawnJointSpark
#define fxSpawnJointSpark_A fxSpawnJointSpark_A__fxSpawnJointSpark
#define fxSpawnJointSpark_Arg fxSpawnJointSpark_Arg__fxSpawnJointSpark
#define fxSpawnJointSpark_G fxSpawnJointSpark_G__fxSpawnJointSpark
#define fxSpawnJointSpark_S1 fxSpawnJointSpark_S1__fxSpawnJointSpark
#define fxSpawnJointSpark_S2 fxSpawnJointSpark_S2__fxSpawnJointSpark
#define fxSpawnJointSpark_S3 fxSpawnJointSpark_S3__fxSpawnJointSpark
#define fxSpawn fxSpawn__fxSpawnJointSpark


typedef struct fxSpawnJointSpark_S3 { u8 pad[0x48]; u8 b48, b49, b4A; } fxSpawnJointSpark_S3;
typedef struct fxSpawnJointSpark_S2 { u8 pad[0x30]; fxSpawnJointSpark_S3 *unk30; } fxSpawnJointSpark_S2;
typedef struct fxSpawnJointSpark_S1 { u8 pad[0x24]; fxSpawnJointSpark_S2 *unk24; u8 pad2[0x74]; f32 unk9C; } fxSpawnJointSpark_S1;
typedef struct fxSpawnJointSpark_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } fxSpawnJointSpark_G;
typedef struct fxSpawnJointSpark_A { u8 pad[0xC]; u16 unkC; } fxSpawnJointSpark_A;
typedef struct fxSpawnJointSpark_Arg { u8 pad[0x5C]; fxSpawnJointSpark_A *unk5C; } fxSpawnJointSpark_Arg;
extern fxSpawnJointSpark_S1 *fxSpawn(void *, s32, s32, s32, f32, s32);
extern fxSpawnJointSpark_G gGameWork;

void fxSpawnJointSpark(fxSpawnJointSpark_Arg *arg0, f32 arg1) {
    fxSpawnJointSpark_A *a2;
    fxSpawnJointSpark_S1 *r;
    f32 sp3C;
    s32 v;
    s32 sp24[5];

    a2 = arg0->unk5C;
    if (arg1 != 0.0f) { v = 1; } else { v = 7; }
    if (!(gGameWork.unk30 & v)) {
        gGameWork.unkBA0 += 3;
        if (gGameWork.unkBA0 >= a2->unkC) {
            gGameWork.unkBA0 = (gGameWork.unkBA0 % 3) + 1;
        }
        sp3C = ((f32)randInt(10) + 1.0) / 10.0;
        humanoidGetNodePos(sp24, gProcDobjs, a2, gGameWork.unkBA0);
        r = fxSpawn(arg0, sp24[0], sp24[1], sp24[2], sp3C, 7);
        if (r != NULL) {
            if (arg1 != 0.0f) {
                r->unk24->unk30->b48 = 0xFF;
                r->unk24->unk30->b49 = 0xFF;
                r->unk24->unk30->b4A = 0xFF;
                r->unk9C = arg1;
                return;
            }
            r->unk24->unk30->b48 = 0xFF;
            r->unk24->unk30->b49 = 0xFF;
            r->unk24->unk30->b4A = 0xC8;
            r->unk9C = 0.0f;
        }
    }
}
#undef gGameWork
#undef fxSpawnJointSpark_A
#undef fxSpawnJointSpark_Arg
#undef fxSpawnJointSpark_G
#undef fxSpawnJointSpark_S1
#undef fxSpawnJointSpark_S2
#undef fxSpawnJointSpark_S3
#undef fxSpawn

#define B_8008DA88 B_8008DA88__fxCreatureDissolve
#define D_8012A0F0 D_8012A0F0__fxCreatureDissolve
#define D_8017AFE8 D_8017AFE8__fxCreatureDissolve
#define gGameWork gGameWork__fxCreatureDissolve
#define dobjSetPriority dobjSetPriority__fxCreatureDissolve
#define sndPlay2 sndPlay2__fxCreatureDissolve
#define fxSpawnJointSpark fxSpawnJointSpark__fxCreatureDissolve
#define fxSpawnJointSpark_A fxSpawnJointSpark_A__fxCreatureDissolve
#define fxSpawnJointSpark_Arg fxSpawnJointSpark_Arg__fxCreatureDissolve
#define fxSpawnJointSpark_G fxSpawnJointSpark_G__fxCreatureDissolve
typedef struct fxSpawnJointSpark_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } fxSpawnJointSpark_G;
extern fxSpawnJointSpark_G gGameWork;
typedef struct fxSpawnJointSpark_A { u8 pad[0xC]; u16 unkC; } fxSpawnJointSpark_A;
typedef struct fxSpawnJointSpark_Arg { u8 pad[0x5C]; fxSpawnJointSpark_A *unk5C; } fxSpawnJointSpark_Arg;
void fxSpawnJointSpark(fxSpawnJointSpark_Arg *arg0, f32 arg1);


typedef struct fxCreatureDissolve_StructRender {
    u8 pad[0x18];
    f32 x, y, z;
    u32 flags;
    u8 pad28[8];
    u32 data;
    u8 pad34[0x14];
    u8 r, g, b, a;
} fxCreatureDissolve_StructRender;
typedef struct fxCreatureDissolve_StructModel {
    u8 pad[0x22];
    u8 active;
    u8 pad23[9];
    fxCreatureDissolve_StructRender *render;
    fxCreatureDissolve_StructRender *effect;
} fxCreatureDissolve_StructModel;
typedef struct fxCreatureDissolve_StructInfo {
    u8 pad[4];
    s32 *indices;
    u8 pad8[4];
    u16 count;
} fxCreatureDissolve_StructInfo;
typedef struct fxCreatureDissolve_StructActor {
    u8 pad[0x24];
    fxCreatureDissolve_StructModel *model;
    u8 pad28[0x14];
    s16 life;
    u8 pad3e[6];
    f32 scale;
    u8 pad48[0x14];
    fxCreatureDissolve_StructInfo *info;
    u8 pad60[0x30];
    u8 kind, p1, p2, p3;
} fxCreatureDissolve_StructActor;
typedef struct fxCreatureDissolve_StructGlobal {
    u32 pad[0xC];
    u16 unk30;
    u8 pad2[0xB68];
    u16 unkB9A, unkB9C, unkB9E;
    u16 unkBA0;
} fxCreatureDissolve_StructGlobal;
extern void sndPlay2(s32);
extern void dobjSetPriority(void *, u32);
extern fxCreatureDissolve_StructActor *D_8012A0F0(void *, f32, f32, f32, f32, s32);
#define SPAWN D_8012A0F0
extern u8 D_8017AFE8[];
extern fxCreatureDissolve_StructModel *B_8008DA88;
#define G ((fxCreatureDissolve_StructGlobal *)&gGameWork)
#define MODEL(i) (((fxCreatureDissolve_StructModel **)gProcDobjs)[i])

s32 fxCreatureDissolve(fxCreatureDissolve_StructActor *arg0, s32 arg1, s32 arg2)
{
    s32 i;
    s32 step;
    union { s32 i[3]; f32 f[3]; } pos;
    s32 red;
    s32 green, blue;
    u8 alpha;
    fxCreatureDissolve_StructActor *spark;
    fxCreatureDissolve_StructInfo *info;
    s32 *base;
    fxCreatureDissolve_StructActor *obj;

    info = arg0->info;
    base = info->indices;
    switch (G->unkB9A) {
    case 0:
        G->unkB9C = arg2 - 1;
        G->unkB9A++;
        sndPlay2(0x135);
        return 0;
    case 1:
        fxSpawnJointSpark((fxSpawnJointSpark_Arg *)arg0, 0.0f);
        if (G->unkB9C--) return 0;
        sndPlay2(0x136);
        G->unkB9C = 0x5F;
        G->unkB9E = 0;
        dobjSetPriority(B_8008DA88, 0x80000900);
        for (i = 1; i < info->count; i++) {
            if (base[i] < 0) continue;
            MODEL(i)->render->flags |= 0x100;
            MODEL(i)->render->data = (u32)D_8017AFE8 | 0x40000000;
            MODEL(i)->render->b = 0;
            MODEL(i)->render->r = MODEL(i)->render->g = MODEL(i)->render->b;
            MODEL(i)->render->a = 255;
        }
        G->unkB9A++;
        break;
    case 2:
        G->unkB9E += 3;
        fxSpawnJointSpark((fxSpawnJointSpark_Arg *)arg0, (f32)(u32)G->unkB9E * 0.015625);
        fxSpawnJointSpark((fxSpawnJointSpark_Arg *)arg0, (f32)(u32)G->unkB9E * 0.0078125);
        red = randInt(20) + (f32)(u32)G->unkB9E * 1.5;
        green = randInt(20) + G->unkB9E;
        blue = randInt(20) + G->unkB9E;
        if (arg1 < red) red = arg1;
        if (arg1 < green) green = arg1;
        if (arg1 < blue) blue = arg1;
        for (i = 1; i < info->count; i++) {
            if (base[i] < 0) continue;
            MODEL(i)->render->r = red;
            MODEL(i)->render->g = green;
            MODEL(i)->render->b = blue;
        }
        B_8008DA88->render->z += 1e-05;
        B_8008DA88->render->x += 1e-05;
        if (G->unkB9C--) return 0;
        G->unkB9C = 31;
        humanoidGetNodePos(pos.i, gProcDobjs, info, 1);
        spark = SPAWN(arg0, pos.f[0], pos.f[1], pos.f[2], 0.2f, 1);
        if (spark != NULL) {
            spark->kind = 0;
            spark->p1 = 10;
            spark->p2 = 10;
            spark->p3 = 5;
            spark->scale = 0.3f;
            spark->life = 30;
            spark->model->effect->r = 255;
            spark->model->effect->g = 255;
            spark->model->effect->b = 255;
            spark->model->effect->a = 192;
        }
        step = 1;
        for (i = 2; i < info->count; i++) {
            if (base[i] < 0) continue;
            obj = SPAWN(arg0, pos.f[0], pos.f[1] + 2.0f, pos.f[2], 0.05f, 1);
            if (obj != NULL) {

                obj->kind = 0;

                obj->p1 = randInt(2) + 2;
                obj->p2 = randInt(2) + 2;
                obj->p3 = 2;
                humanoidGetNodePos(pos.i, gProcDobjs, info, i);
                obj->model->effect->r = 255;
                obj->model->effect->g = 255;
                obj->model->effect->b = 255;
                obj->model->effect->a = 255;
                obj->life = i * step;
            }
        }
        humanoidGetNodePos(pos.i, gProcDobjs, info, 1);
        i = 1;
loop_pair:
            obj = SPAWN(arg0, pos.f[0], pos.f[1], pos.f[2], 0.0f, 6);
            if (obj != NULL) obj->life = i * 2 + 28;
        i++;
        if (i != 3) goto loop_pair;
        sndPlay2(0x137);
        arg0->model->render->a = 255;
        G->unkB9A++;
    case 3:
        if (arg0->model->render->a != 0) {
            arg0->model->render->a = arg0->model->render->a - 5;
        }
        alpha = (s32)arg0->model->render->a;
        for (i = 2; i < info->count; i++) {
            if (base[i] < 0) continue;
            MODEL(i)->render->a = alpha;
        }
        if (G->unkB9C--) return 0;
        B_8008DA88->active = 0;
        G->unkB9A++;
    case 4:
        return 1;
    }
    return 0;
}
#undef SPAWN
#undef G
#undef MODEL
#undef B_8008DA88
#undef D_8012A0F0
#undef D_8017AFE8
#undef gGameWork
#undef dobjSetPriority
#undef sndPlay2
#undef fxSpawnJointSpark
#undef fxSpawnJointSpark_A
#undef fxSpawnJointSpark_Arg
#undef fxSpawnJointSpark_G


/* hh-owned-pool fxType7Init 8018CD30 8018CD48 */








/* Readonly diagnostics, formerly D_8018CC20.s. */
const u8 D_8018CC20[0x8] =
    "REmove\n";
/* hh-placed-function fxType0Main */
/* hh-placed-function fxType3Init */
/* hh-placed-function fxType3Main */
/* hh-placed-function fxType4Main */
/* hh-placed-function fxType5Main */
/* hh-placed-function fxType6Main */
/* hh-placed-function fxType7Main */
/* hh-placed-function fxCreatureDissolve */
