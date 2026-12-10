#include "common.h"
extern u8 D_80246C64[];
extern void gobjSetMidProc(void *, void *);
extern s32 func_80010550();
extern void func_80127430(f32, f32, s32, s32, f32, f32);
extern s32 randInt();
void obj045ToggleBit10(void *, void *);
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
extern s32 func_8010843C(f32, f32, f32, f32, f32, f32);
extern s32 func_801475C8(void *);
void obj045Walk(obj045Walk_Struct *arg0, s32 arg1) {
    obj045Walk_StructP *sp44;
    obj045Walk_Vec d;
    obj045Walk_StructB *v;
    u8 v1;

    sp44 = arg0->unk5C;
    v1 = arg0->unk94;
    if ((v1 % 70) == 0) {
        v = arg0->unk24->unk2C;
        func_80127430(v->unk4, v->unk8, *(s32 *)&v->unkC, 0x65E, (1.2f), 1.0f);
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
    func_80010550(arg1, sp44);
    d.x = arg0->unk24->unk2C->unk4 - d.x;
    d.y = arg0->unk24->unk2C->unk8 - d.y;
    d.z = arg0->unk24->unk2C->unkC - d.z;
    func_801475C8((f32 *)&d);
    arg0->unkA0 = arg0->unkA0 - 1;
    if (arg0->unkA0 < 0) {
        arg0->unkA0 = 0;
    }
    v = arg0->unk24->unk2C;
    if (func_8010843C(v->unk4, v->unk8, v->unkC, v->unk4 + d.x * 20.0f, v->unk8 + d.y * 20.0f, v->unkC + d.z * 20.0f) != 0) {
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
