#include "common.h"

extern f32 D_80246CA8;
extern f32 D_80249B60;
extern f32 D_80249B64;
extern f64 D_80249B48;
extern f64 D_80249B50;
extern f64 D_80249B58;
extern s32 motionPlay();
extern s32 objStructStart(void *, void *);
extern s32 randInt();
extern s32 objMotionStep();
extern s32 evtFlagTest(s32);
extern u8 D_80246C64[];
extern u8 objCommonDestruct[];
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern void gobjSetPausable(void *);
extern void sndPlay2(s32);
extern void objSetDobjFromPlacement(void *, s32);
extern void objCommonHumanDestruct(void *, s32);
extern void sndPlayPositional(f32, f32, s32, s32, f32, f32);
extern void humanoidSetNodesMotion();
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void obj045ToggleBit10(void *, void *);
extern void obj045AInit();
extern void obj045Walk();
extern void obj045Settle();
extern void obj045BInit();
extern void obj045BIdle();
extern void obj045BAct();


typedef struct obj045SetBit10_Struct {
    u8 pad0[6];
    u16 unk6;
} obj045SetBit10_Struct;

void obj045SetBit10(obj045SetBit10_Struct *arg0) {
    arg0->unk6 = (u16) (arg0->unk6 | 0x10);
}


void obj045ClearBit10(u8 *arg0) {
    *(u16 *) (arg0 + 0x6) = *(u16 *) (arg0 + 0x6) & 0xFFEF;
}

#define obj045SetBit10 obj045SetBit10__obj045ToggleBit10
#define obj045SetBit10_Struct obj045SetBit10_Struct__obj045ToggleBit10
#define obj045ClearBit10 obj045ClearBit10__obj045ToggleBit10
#define obj045PlayerNear_StructB obj045PlayerNear_StructB__obj045ToggleBit10
#define obj045PlayerNear_StructC obj045PlayerNear_StructC__obj045ToggleBit10
#define obj045AInit_Struct obj045AInit_Struct__obj045ToggleBit10
#define obj045AInit_StructE obj045AInit_StructE__obj045ToggleBit10
typedef struct obj045SetBit10_Struct {
    u8 pad0[6];
    u16 unk6;
} obj045SetBit10_Struct;
void obj045SetBit10(obj045SetBit10_Struct *arg0);
void obj045ClearBit10(u8 *arg0);
typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;
typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;
typedef struct obj045AInit_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045AInit_StructE;
typedef struct obj045AInit_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045AInit_StructE *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91[3];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u8 pad98[4];
    s16 unk9C;
    u8 pad9E[2];
    s16 unkA0;
} obj045AInit_Struct;


void obj045ToggleBit10(void *arg0, void *arg1) {
    if (((obj045AInit_Struct *)arg0)->unk95 == 1) {
        obj045ClearBit10(arg1);
        return;
    }
    obj045SetBit10(arg1);
}
#undef obj045SetBit10
#undef obj045SetBit10_Struct
#undef obj045ClearBit10
#undef obj045PlayerNear_StructB
#undef obj045PlayerNear_StructC
#undef obj045AInit_Struct
#undef obj045AInit_StructE

void func_80242FC0(void) {
}

void func_80242FC8(void) {
}


typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;

typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;

typedef struct obj045PlayerNear_StructA {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
} obj045PlayerNear_StructA;

extern obj045PlayerNear_StructC *D_801BBCD0;

s32 obj045PlayerNear(obj045PlayerNear_StructA *arg0) {
    obj045PlayerNear_StructB *temp_v0;
    obj045PlayerNear_StructB *temp_v1;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_v0 = D_801BBCD0->unk2C;
    temp_v1 = arg0->unk24->unk2C;
    temp_fv0 = temp_v0->unk4;
    temp_fv1 = temp_v1->unk4;
    if (temp_fv0 < temp_fv1) {
        var_fa0 = -(temp_fv0 - temp_fv1);
    } else {
        var_fa0 = temp_fv0 - temp_fv1;
    }
    if (var_fa0 < 50.0f) {
        temp_fv0 = temp_v0->unkC;
        temp_fv1 = temp_v1->unkC;
        if (temp_fv0 < temp_fv1) {
            var_fa0_2 = -(temp_fv0 - temp_fv1);
        } else {
            var_fa0_2 = temp_fv0 - temp_fv1;
        }
        if (var_fa0_2 < 50.0f) {
            return 1;
        }
    }
    return 0;
}


typedef struct obj045Main_StructB {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[12];
    u32 unk10;
} obj045Main_StructB;

typedef struct obj045Main_StructA {
    u8 pad0[0x38];
    obj045Main_StructB *unk38;
} obj045Main_StructA;


#define modelCreate modelCreate__obj045Main
#define obj045Main_StructA obj045Main_StructA__obj045Main
#define obj045Main_StructB obj045Main_StructB__obj045Main
#define obj045AInit obj045AInit__obj045Main
#define obj045BInit obj045BInit__obj045Main


typedef struct obj045Main_StructB {
    u8 pad0[2];
    u16 unk2;
    u8 pad4[12];
    u32 unk10;
} obj045Main_StructB;

typedef struct obj045Main_StructA {
    u8 pad0[0x38];
    obj045Main_StructB *unk38;
} obj045Main_StructA;
extern void obj045AInit();
extern void obj045BInit();
extern s32 modelCreate();

void obj045Main(obj045Main_StructA *arg0, s32 arg1) {
    gobjSetPausable(arg0);
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        switch (arg0->unk38->unk10 >> 16) {
        case 0:
            modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj045AInit);
            break;
        case 1:
            modelCreate(arg0, arg0->unk38->unk2, 2, 4, obj045BInit);
            break;
        }
    }
}
#undef modelCreate
#undef obj045Main_StructA
#undef obj045Main_StructB
#undef obj045AInit
#undef obj045BInit


typedef struct obj045AInit_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045AInit_StructE;

typedef struct obj045AInit_StructD {
    s32 a;
    s32 b;
    s32 c;
} obj045AInit_StructD;

typedef struct obj045AInit_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045AInit_StructE *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91[3];
    u8 unk94;
    u8 unk95;
    u8 unk96;
    u8 unk97;
    u8 pad98[4];
    s16 unk9C;
    u8 pad9E[2];
    s16 unkA0;
} obj045AInit_Struct;


void obj045AInit(obj045AInit_Struct *arg0, s32 arg1) {
    obj045PlayerNear_StructB *temp_v0;
    obj045AInit_StructE *temp_v1;

    arg0->unkA0 = 0;
    arg0->unk90 = 0;
    arg0->unk95 = 0;
    arg0->unk96 = 0;
    arg0->unk97 = 1;
    arg0->unk94 = 0;
    temp_v0 = arg0->unk24->unk2C;
    temp_v1 = arg0->unk5C;
    arg0->unk9C = (s32)(temp_v0->unk4 + temp_v0->unkC);
    temp_v1->unk78 = 1;
    humanoidSetNodesMotion(arg1, *(obj045AInit_StructD *)D_80246C64, 0x1FFFFF);
    gobjSetMidProc(arg0, obj045Walk);
}


typedef struct obj045Walk_StructP {
    u8 pad0[0x76];
    u8 unk76;
    u8 pad77[0x1];
    u16 unk78;
} obj045Walk_StructP;
typedef struct obj045Walk_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj045Walk_StructB;
typedef struct obj045Walk_Vec {
    f32 x;
    f32 y;
    f32 z;
} obj045Walk_Vec;
typedef struct obj045Walk_StructC {
    u8 pad0[0x2C];
    obj045Walk_StructB *unk2C;
} obj045Walk_StructC;
typedef struct obj045Walk_Struct {
    u8 pad0[0x24];
    obj045Walk_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Walk_StructP *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 pad95;
    u8 unk96;
    u8 pad97;
    s16 unk98;
    u8 pad9A[6];
    s16 unkA0;
} obj045Walk_Struct;

extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 plVecNormalize(void *);
extern f32 D_80249B40;
#define obj045TurnBack obj045TurnBack__decl227
extern u8 obj045TurnBack[];
void obj045Act();

#undef obj045TurnBack
#define obj045PlayerNear obj045PlayerNear__obj045Walk
#define obj045PlayerNear_StructA obj045PlayerNear_StructA__obj045Walk
#define obj045PlayerNear_StructB obj045PlayerNear_StructB__obj045Walk
#define obj045PlayerNear_StructC obj045PlayerNear_StructC__obj045Walk
#define obj045Walk_Struct obj045Walk_Struct__obj045Walk
#define obj045Walk_StructB obj045Walk_StructB__obj045Walk
#define obj045Walk_StructC obj045Walk_StructC__obj045Walk
#define obj045Walk_StructP obj045Walk_StructP__obj045Walk
#define obj045Walk_Vec obj045Walk_Vec__obj045Walk
#define obj045TurnBack obj045TurnBack__obj045Walk
#define obj045TurnBack_E obj045TurnBack_E__obj045Walk
#define obj045TurnBack_Struct obj045TurnBack_Struct__obj045Walk
#define obj045Act obj045Act__obj045Walk
#define obj045Retreat_StructE obj045Retreat_StructE__obj045Walk
#define obj045BAct_Struct obj045BAct_Struct__obj045Walk
typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;
typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;
typedef struct obj045PlayerNear_StructA {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
} obj045PlayerNear_StructA;
s32 obj045PlayerNear(obj045PlayerNear_StructA *arg0);
typedef struct obj045TurnBack_E {
    u8 pad0[0x78];
    u16 unk78;
} obj045TurnBack_E;
typedef struct obj045TurnBack_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045TurnBack_E *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91[4];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    s16 unk9C;
} obj045TurnBack_Struct;
void obj045TurnBack(obj045TurnBack_Struct *arg0, s32 arg1);
typedef struct obj045Retreat_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045Retreat_StructE;
typedef struct obj045BAct_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
    u8 pad72[0x91 - 0x72];
    u8 unk91;
    u8 unk92;
} obj045BAct_Struct;
void obj045Act(obj045BAct_Struct *arg0, s32 arg1);


typedef struct obj045Walk_StructP {
    u8 pad0[0x76];
    u8 unk76;
    u8 pad77[0x1];
    u16 unk78;
} obj045Walk_StructP;
typedef struct obj045Walk_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj045Walk_StructB;
typedef struct obj045Walk_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} obj045Walk_Vec;
typedef struct obj045Walk_StructC {
    u8 pad0[0x2C];
    obj045Walk_StructB *unk2C;
} obj045Walk_StructC;
typedef struct obj045Walk_Struct {
    u8 pad0[0x24];
    obj045Walk_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Walk_StructP *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 pad95;
    u8 unk96;
    u8 pad97;
    s16 unk98;
    u8 pad9A[6];
    s16 unkA0;
} obj045Walk_Struct;

#undef obj045PlayerNear
#undef obj045PlayerNear_StructA
#undef obj045PlayerNear_StructB
#undef obj045PlayerNear_StructC
#undef obj045Walk_Struct
#undef obj045Walk_StructB
#undef obj045Walk_StructC
#undef obj045Walk_StructP
#undef obj045Walk_Vec
#undef obj045TurnBack
#undef obj045TurnBack_E
#undef obj045TurnBack_Struct
#undef obj045Act
#undef obj045Retreat_StructE
#undef obj045BAct_Struct
#define obj045PlayerNear obj045PlayerNear__obj045Walk_391484e4
#define obj045PlayerNear_StructA obj045PlayerNear_StructA__obj045Walk_391484e4
#define obj045PlayerNear_StructB obj045PlayerNear_StructB__obj045Walk_391484e4
#define obj045PlayerNear_StructC obj045PlayerNear_StructC__obj045Walk_391484e4
#define obj045Walk_Struct obj045Walk_Struct__obj045Walk_391484e4
#define obj045Walk_StructB obj045Walk_StructB__obj045Walk_391484e4
#define obj045Walk_StructC obj045Walk_StructC__obj045Walk_391484e4
#define obj045Walk_StructP obj045Walk_StructP__obj045Walk_391484e4
#define obj045Walk_Vec obj045Walk_Vec__obj045Walk_391484e4
#define obj045TurnBack obj045TurnBack__obj045Walk_391484e4
#define obj045TurnBack_E obj045TurnBack_E__obj045Walk_391484e4
#define obj045TurnBack_Struct obj045TurnBack_Struct__obj045Walk_391484e4
#define obj045Act obj045Act__obj045Walk_391484e4
#define obj045Retreat_StructE obj045Retreat_StructE__obj045Walk_391484e4
#define obj045BAct_Struct obj045BAct_Struct__obj045Walk_391484e4
typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;
typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;
typedef struct obj045PlayerNear_StructA {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
} obj045PlayerNear_StructA;
s32 obj045PlayerNear(obj045PlayerNear_StructA *arg0);
typedef struct obj045TurnBack_E {
    u8 pad0[0x78];
    u16 unk78;
} obj045TurnBack_E;
typedef struct obj045TurnBack_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045TurnBack_E *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91[4];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    s16 unk9C;
} obj045TurnBack_Struct;
void obj045TurnBack(obj045TurnBack_Struct *arg0, s32 arg1);
typedef struct obj045Retreat_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045Retreat_StructE;
typedef struct obj045BAct_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
    u8 pad72[0x91 - 0x72];
    u8 unk91;
    u8 unk92;
} obj045BAct_Struct;
void obj045Act(obj045BAct_Struct *arg0, s32 arg1);


typedef struct obj045Walk_StructP {
    u8 pad0[0x76];
    u8 unk76;
    u8 pad77[0x1];
    u16 unk78;
} obj045Walk_StructP;
typedef struct obj045Walk_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} obj045Walk_StructB;
typedef struct obj045Walk_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} obj045Walk_Vec;
typedef struct obj045Walk_StructC {
    u8 pad0[0x2C];
    obj045Walk_StructB *unk2C;
} obj045Walk_StructC;
typedef struct obj045Walk_Struct {
    u8 pad0[0x24];
    obj045Walk_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Walk_StructP *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91;
    u8 unk92;
    u8 pad93;
    u8 unk94;
    u8 pad95;
    u8 unk96;
    u8 pad97;
    s16 unk98;
    u8 pad9A[6];
    s16 unkA0;
} obj045Walk_Struct;
void obj045Walk(obj045Walk_Struct *arg0, s32 arg1) {
    obj045Walk_StructP *sp44;
    obj045Walk_Vec d;
    obj045Walk_StructB *v;
    u8 v1;

    sp44 = arg0->unk5C;
    v1 = arg0->unk94;
    if ((v1 % 70) == 0) {
        v = arg0->unk24->unk2C;
        sndPlayPositional(v->unk4, v->unk8, *(s32 *)&v->unkC, 0x65E, (1.2f), 1.0f);
        v1 = arg0->unk94;
    }
    arg0->unk94 = v1 - 1;
    if (arg0->unk90 != 0) {
        v = arg0->unk24->unk2C;
        v->unk12 += 0x1000;
        arg0->unk90 = 0;
    }
    d.x = arg0->unk24->unk2C->unk4;
    d.y = arg0->unk24->unk2C->unk8;
    d.z = arg0->unk24->unk2C->unkC;
    motionPlay(arg1, sp44);
    d.x = arg0->unk24->unk2C->unk4 - d.x;
    d.y = arg0->unk24->unk2C->unk8 - d.y;
    d.z = arg0->unk24->unk2C->unkC - d.z;
    plVecNormalize((f32 *)&d);
    arg0->unkA0 = arg0->unkA0 - 1;
    if (arg0->unkA0 < 0) {
        arg0->unkA0 = 0;
    }
    v = arg0->unk24->unk2C;
    if (colLineTest(v->unk4, v->unk8, v->unkC, v->unk4 + d.x * 20.0f, v->unk8 + d.y * 20.0f, v->unkC + d.z * 20.0f) != 0) {
        arg0->unk96 = 0;
        sp44->unk78 = 1;
        arg0->unk98 = (s32)arg0->unk24->unk2C->unk4;
        gobjSetMidProc(arg0, obj045TurnBack);
        return;
    }
    if ((obj045PlayerNear((void *)arg0) != 0) && (arg0->unkA0 == 0)) {
        obj045ToggleBit10(arg0, D_80246C64 + 0x18);
        arg0->unk98 = (s32)arg0->unk24->unk2C->unk4;
        arg0->unk92 = randInt(0x78) + 0x3C;
        sp44->unk78 = 1;
        sp44->unk76 = 1;
        gobjSetMidProc(arg0, obj045Act);
    }
}
#undef obj045PlayerNear
#undef obj045PlayerNear_StructA
#undef obj045PlayerNear_StructB
#undef obj045PlayerNear_StructC
#undef obj045Walk_Struct
#undef obj045Walk_StructB
#undef obj045Walk_StructC
#undef obj045Walk_StructP
#undef obj045Walk_Vec
#undef obj045TurnBack
#undef obj045TurnBack_E
#undef obj045TurnBack_Struct
#undef obj045Act
#undef obj045Retreat_StructE
#undef obj045BAct_Struct
#define obj045PlayerNear obj045PlayerNear__obj045Walk
#define obj045PlayerNear_StructA obj045PlayerNear_StructA__obj045Walk
#define obj045PlayerNear_StructB obj045PlayerNear_StructB__obj045Walk
#define obj045PlayerNear_StructC obj045PlayerNear_StructC__obj045Walk
#define obj045Walk_Struct obj045Walk_Struct__obj045Walk
#define obj045Walk_StructB obj045Walk_StructB__obj045Walk
#define obj045Walk_StructC obj045Walk_StructC__obj045Walk
#define obj045Walk_StructP obj045Walk_StructP__obj045Walk
#define obj045Walk_Vec obj045Walk_Vec__obj045Walk
#define obj045TurnBack obj045TurnBack__obj045Walk
#define obj045TurnBack_E obj045TurnBack_E__obj045Walk
#define obj045TurnBack_Struct obj045TurnBack_Struct__obj045Walk
#define obj045Act obj045Act__obj045Walk
#define obj045Retreat_StructE obj045Retreat_StructE__obj045Walk
#define obj045BAct_Struct obj045BAct_Struct__obj045Walk
#undef obj045PlayerNear
#undef obj045PlayerNear_StructA
#undef obj045PlayerNear_StructB
#undef obj045PlayerNear_StructC
#undef obj045Walk_Struct
#undef obj045Walk_StructB
#undef obj045Walk_StructC
#undef obj045Walk_StructP
#undef obj045Walk_Vec
#undef obj045TurnBack
#undef obj045TurnBack_E
#undef obj045TurnBack_Struct
#undef obj045Act
#undef obj045Retreat_StructE
#undef obj045BAct_Struct
#define obj045TurnBack obj045TurnBack__decl227
#undef obj045TurnBack


typedef struct obj045TurnBack_V {
    s32 a;
    s32 b;
    s32 c;
} obj045TurnBack_V;

typedef struct obj045TurnBack_E {
    u8 pad0[0x78];
    u16 unk78;
} obj045TurnBack_E;

typedef struct obj045TurnBack_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045TurnBack_E *unk5C;
    u8 pad60[0x90 - 0x60];
    u8 unk90;
    u8 pad91[4];
    u8 unk95;
    u8 pad96[2];
    s16 unk98;
    u8 pad9A[2];
    s16 unk9C;
} obj045TurnBack_Struct;

extern s32 D_8012CE9C(s32, s32, obj045TurnBack_V, s32);
extern obj045TurnBack_V gObj045TurnBackMotion;

void obj045TurnBack(obj045TurnBack_Struct *arg0, s32 arg1) {
    obj045TurnBack_E *sp2C;
    f32 temp_fa0;
    f32 temp_fv0;
    s16 temp_v1;
    obj045PlayerNear_StructB *temp_v0;

    sp2C = arg0->unk5C;
    if (D_8012CE9C(arg1, (s32)sp2C, gObj045TurnBackMotion, 1) == 0) {
        temp_v1 = arg0->unk98;
        temp_v0 = arg0->unk24->unk2C;
        temp_fv0 = ((f32) temp_v1 - temp_v0->unk4) / 3.0f;
        temp_fa0 = ((f32) (arg0->unk9C - temp_v1) - temp_v0->unkC) / 3.0f;
        temp_v0->unk4 += temp_fv0;
        temp_v0 = arg0->unk24->unk2C;
        temp_v0->unkC = temp_v0->unkC + temp_fa0;
        if (motionPlay(arg1, sp2C) != 0) {
            sp2C->unk78 = 1;
            arg0->unk95 ^= 1;
            arg0->unk90 = 1;
            ((u16 *)D_80246C64)[2] = 0;
            obj045ClearBit10(D_80246C64);
            humanoidSetNodesMotion(arg1, *(obj045TurnBack_V *)D_80246C64, 0x1FFFFF);
            gobjSetMidProc(arg0, obj045Walk);
        }
    }
}

typedef struct obj045Retreat_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    void *unk5C;
    u8 pad60[0xA0 - 0x60];
    u16 unkA0;
} obj045Retreat_Struct;
typedef struct obj045Retreat_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045Retreat_StructE;
void obj045Retreat(obj045Retreat_Struct *arg0, s32 arg1);
typedef struct obj045Settle_V { s32 a; s32 b; s32 c; } obj045Settle_V;
typedef struct obj045BAct_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
    u8 pad72[0x91 - 0x72];
    u8 unk91;
    u8 unk92;
} obj045BAct_Struct;
extern obj045Settle_V D_80246C7C;
extern obj045Settle_V D_80246C88;

void obj045Act(obj045BAct_Struct *arg0, s32 arg1) {
    void *sp2C;

    sp2C = arg0->unk5C;
    if (objMotionStep(arg1, (s32)sp2C, D_80246C7C, 0xA) == 0) {
        if (arg0->unk70 == 0x14) {
            sndPlay2(0x13B);
        }
        if (motionPlay(arg1, sp2C) != 0) {
            if ((--arg0->unk92 == 0) || (obj045PlayerNear((obj045PlayerNear_StructA *)arg0) == 0)) {
                obj045ToggleBit10(arg0, &D_80246C88);
                humanoidSetNodesMotion(arg1, D_80246C88, 0x1FFFFF);
                gobjSetMidProc(arg0, obj045Retreat);
            }
        }
    }
}





#define obj045Settle obj045Settle__obj045Retreat



extern void obj045Settle();

void obj045Retreat(obj045Retreat_Struct *arg0, s32 arg1) {
    obj045Retreat_StructE *sp1C;
    f64 sub;

    sub = (0.01);
    sp1C = arg0->unk5C;
    arg0->unk24->unk2C->unkC = (f32) ((f64) arg0->unk24->unk2C->unkC - sub);
    arg0->unk24->unk2C->unk4 = (f32) ((f64) arg0->unk24->unk2C->unk4 - sub);
    if (motionPlay(arg1, sp1C, arg0) != 0) {
        sp1C->unk78 = 1;
        arg0->unkA0 = 0x50;
        obj045ToggleBit10(arg0, D_80246C64);
        gobjSetMidProc(arg0, (void *) obj045Settle);
    }
}
#undef obj045Settle


typedef struct obj045Settle_S {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
    u8 pad60[0x9C - 0x60];
    s16 unk9C;
} obj045Settle_S;

#define objMotionStep objMotionStep__obj045Settle
#define obj045Walk obj045Walk__obj045Settle
#define obj045Settle_S obj045Settle_S__obj045Settle

typedef struct obj045Settle_S {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    s32 unk5C;
    u8 pad60[0x9C - 0x60];
    s16 unk9C;
} obj045Settle_S;
extern s32 objMotionStep(s32, s32, obj045Settle_V, s32);
extern void obj045Walk();
void obj045Settle(obj045Settle_S *arg0, s32 arg1) {
    s32 a5c;
    f32 d;

    a5c = arg0->unk5C;
    d = (f64)((f32)arg0->unk9C - (arg0->unk24->unk2C->unk4 + arg0->unk24->unk2C->unkC)) * (0.3);
    arg0->unk24->unk2C->unk4 += d;
    arg0->unk24->unk2C->unkC += d;
    if (objMotionStep(arg1, a5c, *(obj045Settle_V *)D_80246C64, 3) == 0) {
        if (!((0.01) < (f64)((d < 0.0f) ? -d : d))) {
            humanoidSetNodesMotion(arg1, *(obj045Settle_V *)D_80246C64, 0x1FFFFF);
            motionPlay(arg1, a5c);
            gobjSetMidProc(arg0, obj045Walk);
        }
    }
}
#undef objMotionStep
#undef obj045Walk
#undef obj045Settle_S


typedef struct obj045BInit_StructD {
    s32 a;
    s32 b;
    s32 c;
} obj045BInit_StructD;

extern obj045BInit_StructD gExtraNodeResetMotion;

void obj045BInit(u8 *arg0, s32 arg1) {
    u8 *sp2C;

    sp2C = *(u8 **)(arg0 + 0x5C);
    objSetDobjFromPlacement(arg0, 0);
    *(s16 *)(sp2C + 0x78) = 1;
    *(f32 *)(*(u8 **)(*(u8 **)(arg0 + 0x24) + 0x2C) + 0xC) = -30.0f;
    arg0[0x94] = 0;
    arg0[0x91] = 0;
    humanoidSetNodesMotion(arg1, gExtraNodeResetMotion, 0xE00000);
    gobjSetMidProc(arg0, (void *)obj045BIdle);
}


typedef struct obj045BIdle_StructV { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } obj045BIdle_StructV;
typedef struct obj045BIdle_StructC { u8 pad0[0x2C]; obj045BIdle_StructV *unk2C; } obj045BIdle_StructC;
typedef struct obj045BIdle_Struct {
    u8 pad0[0x24];
    obj045BIdle_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x92 - 0x60];
    u8 unk92;
    u8 pad93;
    u8 unk94;
} obj045BIdle_Struct;
extern obj045Settle_V D_80246C94;

#define obj045BIdle_Struct obj045BIdle_Struct__obj045BIdle
#define obj045BIdle_StructC obj045BIdle_StructC__obj045BIdle
#define obj045BIdle_StructV obj045BIdle_StructV__obj045BIdle
#define obj045BAct obj045BAct__obj045BIdle

typedef struct obj045BIdle_StructV { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } obj045BIdle_StructV;
typedef struct obj045BIdle_StructC { u8 pad0[0x2C]; obj045BIdle_StructV *unk2C; } obj045BIdle_StructC;
typedef struct obj045BIdle_Struct {
    u8 pad0[0x24];
    obj045BIdle_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x92 - 0x60];
    u8 unk92;
    u8 pad93;
    u8 unk94;
} obj045BIdle_Struct;
extern void obj045BAct();
void obj045BIdle(obj045BIdle_Struct *arg0, s32 arg1) {
    obj045Retreat_StructE *sp2C;
    obj045BIdle_StructV *v;
    s32 c;

    sp2C = arg0->unk5C;
    if (objMotionStep(arg1, (s32)sp2C, D_80246C94, 0x14) == 0) {
        motionPlay(arg1, sp2C);
        arg0->unk24->unk2C->unkC = -30.0f;
        c = arg0->unk94;
        if ((c % 70) == 0x23) {
            v = arg0->unk24->unk2C;
            sndPlayPositional(v->unk4, v->unk8, *(s32 *)&v->unkC, 0x65F, (1.2f), 1.0f);
            c = arg0->unk94;
        }
        arg0->unk94 = c - 1;
        if ((obj045PlayerNear((void *)arg0) != 0) && (randInt(0x50) == 0)) {
            arg0->unk92 = randInt(0x78) + 0x3C;
            sp2C->unk78 = 1;
            D_80246CA8 = (0.66f);
            gobjSetMidProc(arg0, obj045BAct);
        }
    }
}
#undef obj045BIdle_Struct
#undef obj045BIdle_StructC
#undef obj045BIdle_StructV
#undef obj045BAct



extern obj045BInit_StructD D_80246CA0;

#define motionPlay motionPlay__obj045BAct
#define objMotionStep objMotionStep__obj045BAct
extern s32 motionPlay(s32, void *);
extern s32 objMotionStep(s32, void *, obj045BInit_StructD, s32);

#undef motionPlay
#undef objMotionStep
#define D_80246CA0 D_80246CA0__obj045BAct_988b8c50
#define objMotionStep objMotionStep__obj045BAct_988b8c50
#define obj045PlayerNear_StructB obj045PlayerNear_StructB__obj045BAct_988b8c50
#define obj045PlayerNear_StructC obj045PlayerNear_StructC__obj045BAct_988b8c50
#define obj045Retreat_StructE obj045Retreat_StructE__obj045BAct_988b8c50
#define obj045Settle_V obj045Settle_V__obj045BAct_988b8c50
#define obj045BIdle obj045BIdle__obj045BAct_988b8c50
#define obj045BAct_Struct obj045BAct_Struct__obj045BAct_988b8c50
typedef struct obj045Settle_V { s32 a; s32 b; s32 c; } obj045Settle_V;
extern s32 objMotionStep(s32, s32, obj045Settle_V, s32);
typedef struct obj045Retreat_StructE {
    u8 pad0[0x78];
    u16 unk78;
} obj045Retreat_StructE;
extern void obj045BIdle();
typedef struct obj045PlayerNear_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj045PlayerNear_StructB;
typedef struct obj045PlayerNear_StructC {
    u8 pad0[0x2C];
    obj045PlayerNear_StructB *unk2C;
} obj045PlayerNear_StructC;
typedef struct obj045BAct_Struct {
    u8 pad0[0x24];
    obj045PlayerNear_StructC *unk24;
    u8 pad28[0x5C - 0x28];
    obj045Retreat_StructE *unk5C;
    u8 pad60[0x70 - 0x60];
    u16 unk70;
    u8 pad72[0x91 - 0x72];
    u8 unk91;
    u8 unk92;
} obj045BAct_Struct;


extern obj045Settle_V D_80246CA0;

void obj045BAct(obj045BAct_Struct *arg0, s32 arg1) {
    obj045Retreat_StructE *sp2C;

    sp2C = arg0->unk5C;
    if (objMotionStep(arg1, (s32)sp2C, D_80246CA0, 10) == 0) {
        motionPlay(arg1, sp2C);
        arg0->unk24->unk2C->unkC = -30.0f;
        if (arg0->unk70 == 0x19) {
            if (arg0->unk91 == 0) {
                sndPlay2(0x322);
            } else {
                sndPlay2(0x323);
            }
            arg0->unk91 = (u8)(arg0->unk91 ^ 1);
        }
        if (arg0->unk92 > 0) {
            arg0->unk92--;
        }
        if (arg0->unk92 == 0) {
            sp2C->unk78 = 1;
            gobjSetMidProc(arg0, &obj045BIdle);
        }
    }
}
#undef D_80246CA0
#undef objMotionStep
#undef obj045PlayerNear_StructB
#undef obj045PlayerNear_StructC
#undef obj045Retreat_StructE
#undef obj045Settle_V
#undef obj045BIdle
#undef obj045BAct_Struct
#define motionPlay motionPlay__obj045BAct
#define objMotionStep objMotionStep__obj045BAct
#undef motionPlay
#undef objMotionStep


typedef struct obj124Init_StructB {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
} obj124Init_StructB;
typedef struct obj124Init_Struct {
    u8 pad0[0x38];
    obj124Init_StructB *unk38;
} obj124Init_Struct;
typedef struct obj124Init_StructA {
    u8 pad0[0x14];
    u32 unk14;
} obj124Init_StructA;
typedef struct obj124Init_StructP {
    u8 pad0[0x38];
    void *unk38;
} obj124Init_StructP;
typedef struct obj124Init_StructQ {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} obj124Init_StructQ;
typedef struct obj124Init_StructR {
    u8 pad0[0x38];
    obj124Init_StructA *unk38;
} obj124Init_StructR;
struct obj124Main_Struct;
void obj124Main(struct obj124Main_Struct *arg0, s32 arg1);

void obj124Init(obj124Init_StructQ *arg0, s32 arg1) {
    u16 t;
    obj124Init_StructB *b;
    t = ((obj124Init_StructR *)arg0)->unk38->unk14 & 0xFFFF;
    if (t != 0 && evtFlagTest(t) != 0) {
        gobjDestroy(arg0);
        return;
    }
    gobjSetPausable(arg0);
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        b = (obj124Init_StructB *)((obj124Init_Struct *)arg0)->unk38;
        arg0->unk90 = (f32)b->unk6 / 10.0;
        arg0->unk94 = (f32)b->unk8 / 10.0;
        arg0->unk98 = (f32)b->unkA / 10.0;
        arg0->unk3C = 0;
        gobjSetMidProc(arg0, obj124Main);
    }
}



typedef struct obj124Main_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
    f32 unk94;
    s32 unk98;
} obj124Main_Struct;

void obj124Main(obj124Main_Struct *arg0, s32 arg1) {
    if (((s32) arg0->unk3C % 180) == 0) {
        sndPlayPositional(arg0->unk90, arg0->unk94, arg0->unk98, 0x660, 1.5f, 1.0f);
    }
    arg0->unk3C = (u16) (arg0->unk3C + 1);
}


/* Original readonly objects; named loads retain their original addresses. */





