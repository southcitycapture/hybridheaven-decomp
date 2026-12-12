#include "context.h"

typedef struct vsModelOnCreate_Inner {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} vsModelOnCreate_Inner;
typedef struct vsModelOnCreate_Mid {
    u8 pad[0x2C];
    vsModelOnCreate_Inner *unk2C;
} vsModelOnCreate_Mid;
typedef struct vsModelOnCreate_Src {
    u8 pad[0x50];
    f32 unk50;
} vsModelOnCreate_Src;
typedef struct vsModelOnCreate_Struct {
    u8 pad0[0x24];
    vsModelOnCreate_Mid *unk24;
    u8 pad28[0x14];
    s16 unk3C;
    u8 pad3E[0x1E];
    vsModelOnCreate_Src *unk5C;
    u8 pad60[0x30];
    u8 unk90;
    u8 pad91[3];
    s16 unk94;
    s16 unk96;
    s16 unk98;
    s16 unk9A;
} vsModelOnCreate_Struct;

extern u8 D_801CD13C[];
extern f32 D_801CD094[];
extern u8 D_801CCC40[];
extern u8 D_801CCCA8[];
extern u16 D_801CFDAC[];
extern s32 vsSelectTakenByOther(u8);
extern void gobjOverrideDobjDls(void *, s32);
extern void gobjSetDobjsRGBA(void *, s32, s32, s32, s32);
extern u8 vsModelMain[];

void vsModelOnCreate(vsModelOnCreate_Struct *arg0, s32 arg1) {
    vsModelOnCreate_Src *sp2C;
    f32 t;
    f32 v;
    vsModelOnCreate_Struct *r;

    sp2C = arg0->unk5C;
    r = gobjCreateChild((s32)arg0, D_801CD13C);
    if (r != NULL) {
        r->unk90 = arg0->unk90;
    }
    arg0->unk24->unk2C->unk4 = D_801CD094[0];
    arg0->unk24->unk2C->unk8 = D_801CD094[1];
    arg0->unk24->unk2C->unkC = D_801CD094[2];
    if (arg0->unk90 == 0) {
        arg0->unk24->unk2C->unk12 = 0;
    }
    if (vsSelectTakenByOther(arg0->unk90) != 0) {
        gobjOverrideDobjDls(arg0, (s32)D_801CCC40 | 0x40000000);
        gobjSetDobjsRGBA(arg0, 0, 0, 0, 0);
    } else {
        gobjOverrideDobjDls(arg0, (s32)D_801CCCA8 | 0x40000000);
        gobjSetDobjsRGBA(arg0, 0, 0, 0, 0xFF);
    }
    arg0->unk98 = 0;
    arg0->unk3C = 0;
    arg0->unk96 = arg0->unk98;
    arg0->unk94 = arg0->unk98;
    arg0->unk9A = arg0->unk98;
    t = sp2C->unk50 - 18.0f;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk34 = 6.0f + t;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk40 = 16.0f + t;
    if (D_801CFDAC[arg0->unk90] == 0xFA) {
        v = 2.0f;
    } else {
        v = 0.0f;
    }
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk44 = v;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk38 = 25.0f + v;
    D_801BBBF0.unk28C[arg0->unk90]->unk2C->unk28 = (51.0f - 50.0f) * v + 50.0f;
    {
        extern void gobjSetMidProc();
        gobjSetMidProc(arg0, vsModelMain);
    }
}
