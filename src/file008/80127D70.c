#include "common.h"

extern f32 D_8018CC40;
extern f32 D_8018CD28;
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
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
extern s32 D_8017B3E0;
extern s32 func_80005700();
extern s32 func_8000C3B0(void *);
extern s32 func_8012F41C(void *, s32, s32, s32, s32);
extern s8 func_8012C6B4(s32);
extern u8 D_8008DA88[];
extern u8 D_8017B4F8[];
extern u8 D_8017B558[];
#define func_801283AC func_801283AC__decl
extern u8 func_801283AC[];
extern void func_800058DC(void *, void *);
extern void func_80127E3C();
extern void func_80128028();
extern void func_80128208();
extern void func_80128714();
extern void func_80128A90();
extern void func_80128E0C();
extern void func_8012C89C(void *, s32, s32, s32);
extern void func_8012D814(void *, s32, s32, s32, s32);
extern void func_8012D844(void *, s32, s32);
extern void func_8013A334(s32 *, void *, void *, u16);


typedef struct func_80127D70_StructB {
    u8 pad0[0x24];
    s32 unk24;
} func_80127D70_StructB;

typedef struct func_80127D70_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    func_80127D70_StructB *unk30;
} func_80127D70_StructA;

typedef struct func_80127D70_StructD {
    u8 pad0[0x30];
    s32 unk30;
} func_80127D70_StructD;

typedef struct func_80127D70_StructC {
    u8 pad0[0x30];
    func_80127D70_StructD *unk30;
} func_80127D70_StructC;

typedef struct func_80127D70_StructArg {
    u8 pad0[0x24];
    func_80127D70_StructA *unk24;
    u8 pad1[0x68];
    u8 unk90;
} func_80127D70_StructArg;


void func_80127D70(func_80127D70_StructArg *arg0, func_80127D70_StructC **arg1) {
    arg0->unk90 = 0xF8;
    func_8012C89C(arg0, 0, 3, 1);
    func_8012D814(arg0, 1, 4, 0x3F800000, 2);
    arg0->unk24->unk30->unk24 = 0x60012;
    (*arg1)->unk30->unk30 = func_8012F41C(arg0, 0xFF, 0xFF, 0xFF, 0x50) | 0x40000000 | 0x20000000;
    arg0->unk24->unk24 = 0x80000300;
    func_800058DC(arg0, func_80127E3C);
}


void func_80127E3C(func_80127D70_StructArg *arg0, s32 arg1) {
    arg0->unk90 = (u32)((f64)arg0->unk90 - (6.888888888888889));
    func_8012F41C(arg0, 0xFF, 0xFF, 0xFF, arg0->unk90);
    if ((f64)arg0->unk90 < (6.888888888888889)) {
        func_80005700();
    }
}


typedef struct func_80127F78_Struct {
    u8 pad0[0x24];
    func_80127D70_StructA *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0xC];
    u16 unk3C;
} func_80127F78_Struct;


void func_80127F78(func_80127F78_Struct *arg0, func_80127D70_StructC **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        func_8012C89C(arg0, 0, 3, 2);
        arg0->unk2C |= 0x20;
        func_8012D814(arg0, 1, 4, 0x3FB33333, 2);
        arg0->unk24->unk30->unk24 = 0x60100;
        (*arg1)->unk30->unk30 = (s32) &D_8017B3E0 | 0x40000000;
        func_800058DC(arg0, func_80128028);
    }
}


typedef struct func_80128028_StructArg {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad1[0x5C];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
} func_80128028_StructArg;

typedef struct func_80128028_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80128028_StructB;

typedef struct func_80128028_StructA {
    u8 pad0[0x30];
    func_80128028_StructB *unk30;
} func_80128028_StructA;

void func_80128028(func_80128028_StructArg *arg0, func_80128028_StructA **arg1) {
    func_80128028_StructB *temp_v0;

    if ((arg0->unk30 & 0x20) || (temp_v0 = (*arg1)->unk30, ((s32) temp_v0->unk4B < (s32) arg0->unk93))) {
        func_80005700(arg0);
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


typedef struct func_801280D4_StructQ {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x23];
    u8 unk4B;
} func_801280D4_StructQ;

typedef struct func_801280D4_StructP {
    u8 pad0[0x30];
    func_801280D4_StructQ *unk30;
} func_801280D4_StructP;

typedef struct func_801280D4_StructS {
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
} func_801280D4_StructS;

typedef struct func_801280D4_StructR {
    u8 pad0[0x30];
    func_801280D4_StructS *unk30;
} func_801280D4_StructR;

typedef struct func_801280D4_Arg0 {
    u8 pad0[0x24];
    func_801280D4_StructP *unk24;
    u8 pad1[0x14];
    u16 unk3C;
} func_801280D4_Arg0;


void func_801280D4(func_801280D4_Arg0 *arg0, func_801280D4_StructR **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = temp_v0 - 1;
    if (temp_v0 == 0) {
        func_8012C89C(arg0, 0, 3, 2);
        func_8012D814(arg0, 1, 4, 0x3F800000, 2);
        arg0->unk24->unk30->unk24 = 0x60300;
        (*arg1)->unk30->unk30 = D_8017B4F8;
        arg0->unk24->unk30->unk4B = 0xFF;
        (*arg1)->unk30->unk48 = func_8012C6B4(0x1F) + 0xE0;
        (*arg1)->unk30->unk49 = func_8012C6B4(0x1F) + 0xE0;
        (*arg1)->unk30->unk4A = func_8012C6B4(0x1F);
        (*arg1)->unk30->unk4C = func_8012C6B4(0x1F) + 0xE0;
        (*arg1)->unk30->unk4D = func_8012C6B4(0x1F);
        (*arg1)->unk30->unk4E = func_8012C6B4(0x1F);
        func_800058DC(arg0, func_80128208);
    }
}


typedef struct func_80128208_Struct {
    u8 pad0[0x30];
    s32 unk30;
} func_80128208_Struct;

void func_80128208(func_80128208_Struct *arg0, s32 arg1) {
    if (arg0->unk30 & 0x20) {
        func_80005700(arg0);
    }
}


typedef struct func_8012823C_Struct30 {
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
} func_8012823C_Struct30;

typedef struct func_8012823C_Struct24 {
    u8 pad0[0x30];
    func_8012823C_Struct30 *p30;
} func_8012823C_Struct24;

typedef struct func_8012823C_Struct {
    u8 pad0[0x24];
    func_8012823C_Struct24 *p24;
    u8 pad28[4];
    s32 flags;
    u8 pad30[0x10];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x44];
    u8 b90;
} func_8012823C_Struct;


#undef func_801283AC
#define func_8012823C_Struct func_8012823C_Struct__func_8012823C
#define func_8012823C_Struct24 func_8012823C_Struct24__func_8012823C
#define func_8012823C_Struct30 func_8012823C_Struct30__func_8012823C
#define func_801283AC func_801283AC__func_8012823C

typedef struct func_8012823C_Struct30 {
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
} func_8012823C_Struct30;

typedef struct func_8012823C_Struct24 {
    u8 pad0[0x30];
    func_8012823C_Struct30 *p30;
} func_8012823C_Struct24;

typedef struct func_8012823C_Struct {
    u8 pad0[0x24];
    func_8012823C_Struct24 *p24;
    u8 pad28[4];
    s32 flags;
    u8 pad30[0x10];
    f32 f40;
    f32 f44;
    f32 f48;
    u8 pad4C[0x44];
    u8 b90;
} func_8012823C_Struct;
extern u8 func_801283AC[];

void func_8012823C(func_8012823C_Struct *arg0, func_8012823C_Struct24 **arg1) {
    arg0->b90 = 0xF8;
    func_8012C89C(arg0, 0, 3, 2);
    func_8012D844(arg0, 1, 0);
    arg0->p24->p30->w24 = 0x6000F;
    (*arg1)->p30->w30 = func_8000C3B0(arg0->p24);
    arg0->p24->p30->b4B = 0x80;
    arg0->p24->p30->b48 = 0xFF;
    arg0->p24->p30->b49 = 0;
    arg0->p24->p30->b4A = 0xFF;
    arg0->flags |= 0x20;
    arg0->f40 = ((f64)(f32)func_8012C6B4(0xC8) - 100.0) / (4e+03);
    arg0->f44 = (0.1f);
    arg0->f48 = ((f64)(f32)func_8012C6B4(0xC8) - 100.0) / (4e+03);
    (*arg1)->p30->f18 = 0.0f;
    (*arg1)->p30->f1C = 0.0f;
    func_800058DC(arg0, func_801283AC);
}
#undef func_8012823C_Struct
#undef func_8012823C_Struct24
#undef func_8012823C_Struct30
#undef func_801283AC
#define func_801283AC func_801283AC__decl

#undef func_801283AC
#define D_8018CC50 D_8018CC50__func_801283AC
#define D_8018CC58 D_8018CC58__func_801283AC
#define D_8018CC60 D_8018CC60__func_801283AC
#define D_8018CC68 D_8018CC68__func_801283AC
#define D_8018CC70 D_8018CC70__func_801283AC
#define D_8018CC78 D_8018CC78__func_801283AC
#define D_8018CC80 D_8018CC80__func_801283AC
#define D_8018CC88 D_8018CC88__func_801283AC
#define D_8018CC90 D_8018CC90__func_801283AC


typedef struct func_801283AC_Struct30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} func_801283AC_Struct30;
typedef struct func_801283AC_Struct24 {
    u8 pad0[0x30];
    func_801283AC_Struct30 *unk30;
} func_801283AC_Struct24;
typedef struct func_801283AC_StructArg {
    u8 pad0[0x24];
    func_801283AC_Struct24 *unk24;
    u8 pad28[0x68];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} func_801283AC_StructArg;
extern f64 D_8018CC50;
extern f64 D_8018CC58;
extern f64 D_8018CC60;
extern f64 D_8018CC68;
extern f64 D_8018CC70;
extern f64 D_8018CC78;
extern f64 D_8018CC80;
extern f64 D_8018CC88;
extern f64 D_8018CC90;

#define func_801283AC_Struct24 func_801283AC_Struct24__func_801283AC_76d510f4
#define func_801283AC_Struct30 func_801283AC_Struct30__func_801283AC_76d510f4
#define func_801283AC_StructArg func_801283AC_StructArg__func_801283AC_76d510f4


typedef struct func_801283AC_Struct30 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} func_801283AC_Struct30;
typedef struct func_801283AC_Struct24 {
    u8 pad0[0x30];
    func_801283AC_Struct30 *unk30;
} func_801283AC_Struct24;
typedef struct func_801283AC_StructArg {
    u8 pad0[0x24];
    func_801283AC_Struct24 *unk24;
    u8 pad28[0x68];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} func_801283AC_StructArg;
void func_801283AC(func_801283AC_StructArg *arg0, func_801283AC_Struct24 **arg1) {
    func_801283AC_Struct30 *temp;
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
    wave = func_8001EAD0((s16) (s32) (arg0->unk92 / (0.0439453125)));
    (*arg1)->unk30->unk18 = arg0->unk94 * ((0.01) + (0.002) * wave);
    wave = func_8001EB64((s16) (s32) (arg0->unk92 / (0.0439453125)));
    (*arg1)->unk30->unk1C = arg0->unk94 * ((0.01) + (0.002) * wave);
    if ((f64) (u32) arg0->unk90 < (3.4444444444444446)) {
        func_80005700(arg0);
    }
}
#undef func_801283AC_Struct24
#undef func_801283AC_Struct30
#undef func_801283AC_StructArg
#undef D_8018CC50
#undef D_8018CC58
#undef D_8018CC60
#undef D_8018CC68
#undef D_8018CC70
#undef D_8018CC78
#undef D_8018CC80
#undef D_8018CC88
#undef D_8018CC90
#define func_801283AC func_801283AC__decl


typedef struct func_80128630_StructB {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x4B - 0x28];
    u8 unk4B;
} func_80128630_StructB;

typedef struct func_80128630_StructA {
    u8 pad0[0x30];
    func_80128630_StructB *unk30;
} func_80128630_StructA;

typedef struct func_80128630_StructD {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad1[0x30 - 0x20];
    s32 unk30;
} func_80128630_StructD;

typedef struct func_80128630_StructC {
    u8 pad0[0x30];
    func_80128630_StructD *unk30;
} func_80128630_StructC;

typedef struct func_80128630_StructArg {
    u8 pad0[0x24];
    func_80128630_StructA *unk24;
    u8 pad1[0x4];
    u32 unk2C;
    u8 pad2[0x3C - 0x30];
    u16 unk3C;
    u8 pad3[0x90 - 0x3E];
    u8 unk90;
    u8 pad4[0x94 - 0x91];
    f32 unk94;
} func_80128630_StructArg;


void func_80128630(func_80128630_StructArg *arg0, func_80128630_StructC **arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk3C;
    arg0->unk3C = (u16) (temp_v0 - 1);
    if (temp_v0 == 0) {
        arg0->unk90 = 0xF8;
        func_8012C89C(arg0, 0, 3, 2);
        func_8012D844(arg0, 1, 0);
        arg0->unk24->unk30->unk24 = 0x6000F;
        (*arg1)->unk30->unk30 = func_8000C3B0(arg0->unk24);
        arg0->unk24->unk30->unk4B = 0x80;
        arg0->unk2C |= 0x20;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        arg0->unk94 = (f32) (f64) arg0->unk94;
        func_800058DC(arg0, (void *) func_80128714);
    }
}


typedef struct func_80128714_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
} func_80128714_StructE;
typedef struct func_80128714_StructF {
    u8 pad0[0x30];
    func_80128714_StructE *unk30;
} func_80128714_StructF;
typedef struct func_80128714_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} func_80128714_Struct;

#define func_80128714_Struct func_80128714_Struct__func_80128714
#define func_80128714_StructE func_80128714_StructE__func_80128714
#define func_80128714_StructF func_80128714_StructF__func_80128714

typedef struct func_80128714_StructE {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2B];
    u8 unk4B;
} func_80128714_StructE;
typedef struct func_80128714_StructF {
    u8 pad0[0x30];
    func_80128714_StructE *unk30;
} func_80128714_StructF;
typedef struct func_80128714_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91;
    s16 unk92;
    f32 unk94;
} func_80128714_Struct;
void func_80128714(func_80128714_Struct *arg0, func_80128714_StructF **arg1) {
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
    (*arg1)->unk30->unk18 += arg0->unk94 * ((0.03) + (0.01) * func_8001EAD0((s16)(s32)(arg0->unk92 / (0.0439453125))));
    (*arg1)->unk30->unk1C += arg0->unk94 * ((0.03) + (0.01) * func_8001EB64((s16)(s32)(arg0->unk92 / (0.0439453125))));
    if ((f64)(u32)arg0->unk90 < (6.888888888888889)) {
        func_80005700(arg0);
    }
}
#undef func_80128714_Struct
#undef func_80128714_StructE
#undef func_80128714_StructF


typedef struct func_8012899C_StructZ {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x30 - 0x24];
    s32 unk30;
} func_8012899C_StructZ;

typedef struct func_8012899C_StructW {
    u8 pad0[0x30];
    func_8012899C_StructZ *unk30;
} func_8012899C_StructW;

typedef struct func_8012899C_StructY {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x20];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_8012899C_StructY;

typedef struct func_8012899C_StructX {
    u8 pad0[0x30];
    func_8012899C_StructY *unk30;
} func_8012899C_StructX;

typedef struct func_8012899C_Arg0 {
    u8 pad0[0x24];
    func_8012899C_StructX *unk24;
    u8 pad1[0x4];
    s32 unk2C;
    u8 pad2[0x90 - 0x30];
    u8 unk90;
} func_8012899C_Arg0;


void func_8012899C(func_8012899C_Arg0 *arg0, func_8012899C_StructW **arg1) {
    arg0->unk90 = 0xF8;
    func_8012C89C(arg0, 0, 3, 2);
    func_8012D844(arg0, 1, 0);
    arg0->unk24->unk30->unk24 = 0x6000F;
    (*arg1)->unk30->unk30 = func_8000C3B0(arg0->unk24);
    arg0->unk24->unk30->unk4B = 0x80;
    arg0->unk24->unk30->unk48 = 0;
    arg0->unk24->unk30->unk49 = 0;
    arg0->unk24->unk30->unk4A = 0;
    arg0->unk2C = arg0->unk2C | 0x20;
    (*arg1)->unk30->unk18 = 0.0f;
    (*arg1)->unk30->unk1C = 0.0f;
    (*arg1)->unk30->unk20 = 0.0f;
    func_800058DC(arg0, func_80128A90);
}


typedef struct func_80128A90_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[0x2B];
    u8 b4B;
} func_80128A90_Struct30;
typedef struct func_80128A90_StructB {
    u8 pad0[0x30];
    func_80128A90_Struct30 *p30;
} func_80128A90_StructB;
typedef struct func_80128A90_StructArg {
    u8 pad0[0x90];
    u8 b90;
    u8 pad91;
    s16 s92;
    f32 f94;
} func_80128A90_StructArg;

#define func_80128A90_Struct30 func_80128A90_Struct30__func_80128A90
#define func_80128A90_StructArg func_80128A90_StructArg__func_80128A90
#define func_80128A90_StructB func_80128A90_StructB__func_80128A90

typedef struct func_80128A90_Struct30 {
    u8 pad0[0x18];
    f32 f18;
    f32 f1C;
    u8 pad20[0x2B];
    u8 b4B;
} func_80128A90_Struct30;
typedef struct func_80128A90_StructB {
    u8 pad0[0x30];
    func_80128A90_Struct30 *p30;
} func_80128A90_StructB;
typedef struct func_80128A90_StructArg {
    u8 pad0[0x90];
    u8 b90;
    u8 pad91;
    s16 s92;
    f32 f94;
} func_80128A90_StructArg;
void func_80128A90(func_80128A90_StructArg *arg0, func_80128A90_StructB **arg1) {
    arg0->b90 -= (6.888888888888889);
    (*arg1)->p30->b4B = arg0->b90;
    if (arg0->f94 < (0.05)) {
        arg0->f94 = arg0->f94 + (0.001);
    }
    arg0->s92 = arg0->s92 + 0x14;
    if (arg0->s92 < 0x169) {
        arg0->s92 = arg0->s92 - 0x168;
    }
    (*arg1)->p30->f18 += arg0->f94 * ((0.3) + 0.5 * func_8001EAD0((s16)(arg0->s92 / (0.0439453125))));
    (*arg1)->p30->f1C += arg0->f94 * ((0.3) + 0.5 * func_8001EB64((s16)(arg0->s92 / (0.0439453125))));
    if (arg0->b90 < (6.888888888888889)) {
        func_80005700(arg0);
    }
}
#undef func_80128A90_Struct30
#undef func_80128A90_StructArg
#undef func_80128A90_StructB


/* unprototyped, compatible with context.h prototype; needed in-file before the later definition */


typedef struct func_80128D1C_StructO {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    s32 unk30;
} func_80128D1C_StructO;

typedef struct func_80128D1C_StructP {
    u8 pad0[0x30];
    func_80128D1C_StructO *unk30;
} func_80128D1C_StructP;

typedef struct func_80128D1C_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} func_80128D1C_StructB;

typedef struct func_80128D1C_StructA {
    u8 pad0[0x30];
    func_80128D1C_StructB *unk30;
} func_80128D1C_StructA;

typedef struct func_80128D1C_Arg0 {
    u8 pad0[0x24];
    func_80128D1C_StructA *unk24;
    u8 pad1[0x14];
    u16 unk3C;
    u8 pad2[0x52];
    u8 unk90;
} func_80128D1C_Arg0;

void func_80128D1C(func_80128D1C_Arg0 *arg0, func_80128D1C_StructP **arg1) {
    s32 temp;
    func_80128D1C_StructO *obj;

    temp = arg0->unk3C;
    arg0->unk3C = temp - 1;
    if (temp == 0) {
        func_8012C89C(arg0, 0, 3, 3);
        obj = (*arg1)->unk30;
        obj->unk24 |= 0x100;
        (*arg1)->unk30->unk30 = (s32) D_8017B558 | 0x40000000;
        arg0->unk24->unk30->unk4B = 0x80;
        arg0->unk24->unk30->unk48 = 0xFF;
        arg0->unk24->unk30->unk49 = 0x50;
        arg0->unk24->unk30->unk4A = 0;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        (*arg1)->unk30->unk20 = 0.0f;
        arg0->unk90 = 0x50;
        func_800058DC(arg0, func_80128E0C);
    }
}



typedef struct func_80128E0C_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
} func_80128E0C_StructB;

typedef struct func_80128E0C_StructA {
    u8 pad0[0x30];
    func_80128E0C_StructB *unk30;
} func_80128E0C_StructA;

typedef struct func_80128E0C_Arg0 {
    u8 pad0[0x24];
    func_80128E0C_StructA *unk24;
} func_80128E0C_Arg0;

#define func_80128E0C_Arg0 func_80128E0C_Arg0__func_80128E0C
#define func_80128E0C_StructA func_80128E0C_StructA__func_80128E0C
#define func_80128E0C_StructB func_80128E0C_StructB__func_80128E0C
typedef struct func_80128E0C_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad1[0x4B - 0x24];
    u8 unk4B;
} func_80128E0C_StructB;

typedef struct func_80128E0C_StructA {
    u8 pad0[0x30];
    func_80128E0C_StructB *unk30;
} func_80128E0C_StructA;

typedef struct func_80128E0C_Arg0 {
    u8 pad0[0x24];
    func_80128E0C_StructA *unk24;
} func_80128E0C_Arg0;

void func_80128E0C(func_80128E0C_Arg0 *arg0, func_80128E0C_StructA **arg1) {
    s32 var_v1;
    f64 temp_f0;
    func_80128E0C_StructB *temp_a2;
    func_80128E0C_StructB *temp_v0;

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
        func_80005700(arg0);
    }
}
#undef func_80128E0C_Arg0
#undef func_80128E0C_StructA
#undef func_80128E0C_StructB

#define func_80129040 func_80129040__func_80128EB0


typedef struct func_80128EB0_StructB {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad1[0x4];
    s32 unk24;
    u8 pad2[0x8];
    s32 unk30;
    u8 pad3[0x17];
    u8 unk4B;
} func_80128EB0_StructB;
typedef struct func_80128EB0_StructA {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x8];
    func_80128EB0_StructB *unk30;
} func_80128EB0_StructA;
typedef struct func_80128EB0_Struct {
    u8 pad0[0x24];
    func_80128EB0_StructA *unk24;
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
} func_80128EB0_Struct;
typedef struct func_80128EB0_Root {
    u8 pad0[0x30];
    func_80128EB0_StructB *unk30;
} func_80128EB0_Root;
extern void func_80129040();

void func_80128EB0(func_80128EB0_Struct *arg0, func_80128EB0_Root **arg1) {
    s32 t;

    t = arg0->unk3C;
    arg0->unk3C = t - 1;
    if (t == 0) {
        (*arg1)->unk30->unk4B = 0xF8;
        func_8012C89C(arg0, 0, 3, 2);
        arg0->unk2C |= 0x20;
        func_8012D814(arg0, 1, 4, 0x3F800000, 2);
        ((func_80128EB0_StructB *)arg0->unk24->unk30)->unk24 = 0x60100;
        (*arg1)->unk30->unk30 = (s32)&D_8017B3E0 | 0x40000000;
        arg0->unk24->unk24 = 0x80000500;
        arg0->unk40 = ((f32)func_8012C6B4(200) - 100.0) / 4000.0;
        if (arg0->unk9C != 0.0f) {
            arg0->unk44 = arg0->unk9C;
        } else {
            arg0->unk44 = 0.100000001f;
        }
        arg0->unk48 = ((f32)func_8012C6B4(200) - 100.0) / 4000.0;
        (*arg1)->unk30->unk18 = 0.0f;
        (*arg1)->unk30->unk1C = 0.0f;
        func_800058DC(arg0, (void *)func_80129040);
    }
}
#undef func_80129040

#define D_8018CD48 D_8018CD48__func_80129040
#define D_8018CD50 D_8018CD50__func_80129040
#define D_8018CD58 D_8018CD58__func_80129040
#define D_8018CD60 D_8018CD60__func_80129040
#define D_8018CD68 D_8018CD68__func_80129040
#define D_8018CD70 D_8018CD70__func_80129040
#define D_8018CD78 D_8018CD78__func_80129040
#define D_8018CD80 D_8018CD80__func_80129040
#define D_8018CD88 D_8018CD88__func_80129040
#define D_8018CD90 D_8018CD90__func_80129040
#define D_8018CD98 D_8018CD98__func_80129040
#define D_8018CDA0 D_8018CDA0__func_80129040
#define D_8018CDA8 D_8018CDA8__func_80129040
#define D_8018CDB0 D_8018CDB0__func_80129040

typedef struct func_80129040_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} func_80129040_StructC;
typedef struct func_80129040_StructB {
    u8 pad0[0x30];
    func_80129040_StructC *unk30;
} func_80129040_StructB;
typedef struct func_80129040_StructA {
    u8 pad0[0x24];
    func_80129040_StructB *unk24;
    u8 pad28[0x6A];
    s16 unk92;
    f32 unk94;
    u8 pad98[4];
    f32 unk9C;
} func_80129040_StructA;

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

#define func_80129040_StructA func_80129040_StructA__func_80129040_902ce3ce
#define func_80129040_StructB func_80129040_StructB__func_80129040_902ce3ce
#define func_80129040_StructC func_80129040_StructC__func_80129040_902ce3ce

typedef struct func_80129040_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} func_80129040_StructC;
typedef struct func_80129040_StructB {
    u8 pad0[0x30];
    func_80129040_StructC *unk30;
} func_80129040_StructB;
typedef struct func_80129040_StructA {
    u8 pad0[0x24];
    func_80129040_StructB *unk24;
    u8 pad28[0x6A];
    s16 unk92;
    f32 unk94;
    u8 pad98[4];
    f32 unk9C;
} func_80129040_StructA;
#undef func_80129040_StructA
#undef func_80129040_StructB
#undef func_80129040_StructC
#define func_80129040_StructA func_80129040_StructA__func_80129040_907e520a
#define func_80129040_StructB func_80129040_StructB__func_80129040_907e520a
#define func_80129040_StructC func_80129040_StructC__func_80129040_907e520a


typedef struct func_80129040_StructC {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    u8 pad20[0x2A];
    u8 unk4A;
    u8 unk4B;
} func_80129040_StructC;
typedef struct func_80129040_StructB {
    u8 pad0[0x30];
    func_80129040_StructC *unk30;
} func_80129040_StructB;
typedef struct func_80129040_StructA {
    u8 pad0[0x24];
    func_80129040_StructB *unk24;
    u8 pad28[0x6A];
    s16 unk92;
    f32 unk94;
    u8 pad98[4];
    f32 unk9C;
} func_80129040_StructA;
void func_80129040(func_80129040_StructA *arg0, func_80129040_StructB **arg1) {
    f64 k;
    f64 c;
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
    r = func_8001EAD0((s16)(arg0->unk92 / k));
    k = (0.0439453125);
    c = (0.02);
    d = (0.002);
    (*arg1)->unk30->unk18 = arg0->unk94 * (c + d * r);
    if (arg0->unk9C != 0.0f) {
        (*arg1)->unk30->unk4B -= 0x10;
        r = func_8001EAD0((s16)(arg0->unk92 / k));
        c2 = (0.05);
        d = (0.002);
        (*arg1)->unk30->unk18 = arg0->unk94 * (c2 + (0.01) * r);
        (*arg1)->unk30->unk1C = arg0->unk94 * d + c2;
        if ((*arg1)->unk30->unk4B < 0x80) {
            func_80005700(arg0);
        }
    } else {
        (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B - (3.4444444444444446);
        r = func_8001EAD0((s16)(arg0->unk92 / k));
        k3 = (0.0439453125);
        c3 = (0.02);
        d3 = (0.002);
        (*arg1)->unk30->unk18 = arg0->unk94 * (c3 + d3 * r);
        r = func_8001EB64((s16)(arg0->unk92 / k3));
        c3 = (0.02);
        d3 = (0.002);
        (*arg1)->unk30->unk1C = arg0->unk94 * (c3 + d3 * r);
        if ((*arg1)->unk30->unk4B < 0x20) {
            func_80005700(arg0);
        }
    }
}
#undef func_80129040_StructA
#undef func_80129040_StructB
#undef func_80129040_StructC
#define func_80129040_StructA func_80129040_StructA__func_80129040_902ce3ce
#define func_80129040_StructB func_80129040_StructB__func_80129040_902ce3ce
#define func_80129040_StructC func_80129040_StructC__func_80129040_902ce3ce
#undef func_80129040_StructA
#undef func_80129040_StructB
#undef func_80129040_StructC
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


typedef struct func_801293C8_S3 { u8 pad[0x48]; u8 b48, b49, b4A; } func_801293C8_S3;
typedef struct func_801293C8_S2 { u8 pad[0x30]; func_801293C8_S3 *unk30; } func_801293C8_S2;
typedef struct func_801293C8_S1 { u8 pad[0x24]; func_801293C8_S2 *unk24; u8 pad2[0x74]; f32 unk9C; } func_801293C8_S1;
typedef struct func_801293C8_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } func_801293C8_G;
typedef struct func_801293C8_A { u8 pad[0xC]; u16 unkC; } func_801293C8_A;
typedef struct func_801293C8_Arg { u8 pad[0x5C]; func_801293C8_A *unk5C; } func_801293C8_Arg;

extern func_801293C8_S1 *func_8012A0F0(void *, s32, s32, s32, f32, s32);
extern func_801293C8_G D_801BBBF0;

#define D_801BBBF0 D_801BBBF0__func_801293C8
#define func_801293C8_A func_801293C8_A__func_801293C8
#define func_801293C8_Arg func_801293C8_Arg__func_801293C8
#define func_801293C8_G func_801293C8_G__func_801293C8
#define func_801293C8_S1 func_801293C8_S1__func_801293C8
#define func_801293C8_S2 func_801293C8_S2__func_801293C8
#define func_801293C8_S3 func_801293C8_S3__func_801293C8
#define func_8012A0F0 func_8012A0F0__func_801293C8


typedef struct func_801293C8_S3 { u8 pad[0x48]; u8 b48, b49, b4A; } func_801293C8_S3;
typedef struct func_801293C8_S2 { u8 pad[0x30]; func_801293C8_S3 *unk30; } func_801293C8_S2;
typedef struct func_801293C8_S1 { u8 pad[0x24]; func_801293C8_S2 *unk24; u8 pad2[0x74]; f32 unk9C; } func_801293C8_S1;
typedef struct func_801293C8_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } func_801293C8_G;
typedef struct func_801293C8_A { u8 pad[0xC]; u16 unkC; } func_801293C8_A;
typedef struct func_801293C8_Arg { u8 pad[0x5C]; func_801293C8_A *unk5C; } func_801293C8_Arg;
extern func_801293C8_S1 *func_8012A0F0(void *, s32, s32, s32, f32, s32);
extern func_801293C8_G D_801BBBF0;

void func_801293C8(func_801293C8_Arg *arg0, f32 arg1) {
    func_801293C8_A *a2;
    func_801293C8_S1 *r;
    f32 sp3C;
    s32 v;
    s32 sp24[5];

    a2 = arg0->unk5C;
    if (arg1 != 0.0f) { v = 1; } else { v = 7; }
    if (!(D_801BBBF0.unk30 & v)) {
        D_801BBBF0.unkBA0 += 3;
        if (D_801BBBF0.unkBA0 >= a2->unkC) {
            D_801BBBF0.unkBA0 = (D_801BBBF0.unkBA0 % 3) + 1;
        }
        sp3C = ((f32)func_8012C6B4(10) + 1.0) / 10.0;
        func_8013A334(sp24, D_8008DA88, a2, D_801BBBF0.unkBA0);
        r = func_8012A0F0(arg0, sp24[0], sp24[1], sp24[2], sp3C, 7);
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
#undef D_801BBBF0
#undef func_801293C8_A
#undef func_801293C8_Arg
#undef func_801293C8_G
#undef func_801293C8_S1
#undef func_801293C8_S2
#undef func_801293C8_S3
#undef func_8012A0F0

/* hh-block asm/nonmatchings/file008/80127D70/_ro_regular_71152b2378308a10.s {"functions":[],"rodata":[],"rodata_bytes":[2149109196,5686492,4],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file008/80127D70/_ro_regular_71152b2378308a10.s")
/* hh-block asm/nonmatchings/file008/80127D70/_ro_regular_fd227f1018dcbb0d.s {"functions":[],"rodata":[],"rodata_bytes":[2149109220,5686516,12],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file008/80127D70/_ro_regular_fd227f1018dcbb0d.s")
#define B_8008DA88 B_8008DA88__func_80129554
#define D_8012A0F0 D_8012A0F0__func_80129554
#define D_8017AFE8 D_8017AFE8__func_80129554
#define D_801BBBF0 D_801BBBF0__func_80129554
#define func_800062F8 func_800062F8__func_80129554
#define func_80020744 func_80020744__func_80129554
#define func_801293C8 func_801293C8__func_80129554
#define func_801293C8_A func_801293C8_A__func_80129554
#define func_801293C8_Arg func_801293C8_Arg__func_80129554
#define func_801293C8_G func_801293C8_G__func_80129554
typedef struct func_801293C8_G { u8 pad[0x30]; u16 unk30; u8 pad2[0xB6E]; u16 unkBA0; } func_801293C8_G;
extern func_801293C8_G D_801BBBF0;
typedef struct func_801293C8_A { u8 pad[0xC]; u16 unkC; } func_801293C8_A;
typedef struct func_801293C8_Arg { u8 pad[0x5C]; func_801293C8_A *unk5C; } func_801293C8_Arg;
void func_801293C8(func_801293C8_Arg *arg0, f32 arg1);


typedef struct func_80129554_StructRender {
    u8 pad[0x18];
    f32 x, y, z;
    u32 flags;
    u8 pad28[8];
    u32 data;
    u8 pad34[0x14];
    u8 r, g, b, a;
} func_80129554_StructRender;
typedef struct func_80129554_StructModel {
    u8 pad[0x22];
    u8 active;
    u8 pad23[9];
    func_80129554_StructRender *render;
    func_80129554_StructRender *effect;
} func_80129554_StructModel;
typedef struct func_80129554_StructInfo {
    u8 pad[4];
    s32 *indices;
    u8 pad8[4];
    u16 count;
} func_80129554_StructInfo;
typedef struct func_80129554_StructActor {
    u8 pad[0x24];
    func_80129554_StructModel *model;
    u8 pad28[0x14];
    s16 life;
    u8 pad3e[6];
    f32 scale;
    u8 pad48[0x14];
    func_80129554_StructInfo *info;
    u8 pad60[0x30];
    u8 kind, p1, p2, p3;
} func_80129554_StructActor;
typedef struct func_80129554_StructGlobal {
    u32 pad[0xC];
    u16 unk30;
    u8 pad2[0xB68];
    u16 unkB9A, unkB9C, unkB9E;
    u16 unkBA0;
} func_80129554_StructGlobal;
extern void func_80020744(s32);
extern void func_800062F8(void *, u32);
extern func_80129554_StructActor *D_8012A0F0(void *, f32, f32, f32, f32, s32);
#define SPAWN D_8012A0F0
extern u8 D_8017AFE8[];
extern func_80129554_StructModel *B_8008DA88;
#define G ((func_80129554_StructGlobal *)&D_801BBBF0)
#define MODEL(i) (((func_80129554_StructModel **)D_8008DA88)[i])

s32 func_80129554(func_80129554_StructActor *arg0, s32 arg1, s32 arg2)
{
    s32 i;
    s32 step;
    union { s32 i[3]; f32 f[3]; } pos;
    s32 red;
    s32 green, blue;
    u8 alpha;
    func_80129554_StructActor *spark;
    func_80129554_StructInfo *info;
    s32 *base;
    func_80129554_StructActor *obj;

    info = arg0->info;
    base = info->indices;
    switch (G->unkB9A) {
    case 0:
        G->unkB9C = arg2 - 1;
        G->unkB9A++;
        func_80020744(0x135);
        return 0;
    case 1:
        func_801293C8((func_801293C8_Arg *)arg0, 0.0f);
        if (G->unkB9C--) return 0;
        func_80020744(0x136);
        G->unkB9C = 0x5F;
        G->unkB9E = 0;
        func_800062F8(B_8008DA88, 0x80000900);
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
        func_801293C8((func_801293C8_Arg *)arg0, (f32)(u32)G->unkB9E * 0.015625);
        func_801293C8((func_801293C8_Arg *)arg0, (f32)(u32)G->unkB9E * 0.0078125);
        red = func_8012C6B4(20) + (f32)(u32)G->unkB9E * 1.5;
        green = func_8012C6B4(20) + G->unkB9E;
        blue = func_8012C6B4(20) + G->unkB9E;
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
        func_8013A334(pos.i, D_8008DA88, info, 1);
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

                obj->p1 = func_8012C6B4(2) + 2;
                obj->p2 = func_8012C6B4(2) + 2;
                obj->p3 = 2;
                func_8013A334(pos.i, D_8008DA88, info, i);
                obj->model->effect->r = 255;
                obj->model->effect->g = 255;
                obj->model->effect->b = 255;
                obj->model->effect->a = 255;
                obj->life = i * step;
            }
        }
        func_8013A334(pos.i, D_8008DA88, info, 1);
        i = 1;
loop_pair:
            obj = SPAWN(arg0, pos.f[0], pos.f[1], pos.f[2], 0.0f, 6);
            if (obj != NULL) obj->life = i * 2 + 28;
        i++;
        if (i != 3) goto loop_pair;
        func_80020744(0x137);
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
#undef D_801BBBF0
#undef func_800062F8
#undef func_80020744
#undef func_801293C8
#undef func_801293C8_A
#undef func_801293C8_Arg
#undef func_801293C8_G


/* Original readonly objects; named loads retain their original addresses. */
/* hh-owned-pool func_80128EB0 8018CD30 8018CD48 */








static const unsigned char rodata_80127D70_8018CC20[] = {
    0x52, 0x45, 0x6D, 0x6F, 0x76, 0x65, 0x0A, 0x00,
};
/* hh-placed-function func_80127E3C */
/* hh-placed-function func_8012823C */
/* hh-placed-function func_801283AC */
/* hh-placed-function func_80128714 */
/* hh-placed-function func_80128A90 */
/* hh-placed-function func_80128E0C */
/* hh-placed-function func_80129040 */
/* hh-placed-function func_80129554 */
/* hh-rodata-layout [464,[[0,428,4],[4,452,12],[16,0,428],[448,432,20]]] */
