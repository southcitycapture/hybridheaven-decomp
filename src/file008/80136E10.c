#include "common.h"

extern f32 D_8018DC88;
extern f32 D_8018DCF4;
extern f32 D_8018DCF8;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f64 D_8018DC90;
extern f64 D_8018DC98;
extern void gobjSetMidProc(void *, s32);
extern s32 mathAtan2Tbl13(f32, f32);
extern s32 objStructStart(s32, void *);
extern s32 randInt(s32);
extern s32 evtFlagTest(u32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, s32);
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlLitFog[];
extern u8 gGameWork[];
extern u8 objCommonDestruct[];
#define obj152Main obj152Main__decl
extern u8 obj152Main[];
extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void dobjSetPriority(void *, u32);
extern void objSetDobjFromPlacement(void *, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void objSetDobjOwnKindModel(void *, s32, u32);
extern void obj160Main();
extern void obj160WaitClose(void *arg0, void *arg1);
extern void obj160SlideClose();
extern void obj149FireBurstDone(s32 arg0, s32 arg1);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


struct obj160Init_Struct3 {
    u8 pad0[0x10];
    u32 unk10;
};

struct obj160Init_Struct0 {
    u8 pad0[0x38];
    struct obj160Init_Struct3 *unk38;
};

struct obj160Init_Struct2 {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad1[0x8];
    void *unk30;
    u8 pad2[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};

struct obj160Init_Struct1 {
    u8 pad0[0x30];
    struct obj160Init_Struct2 *unk30;
};


void obj160Init(struct obj160Init_Struct0 *arg0, struct obj160Init_Struct1 **arg1) {
    f32 temp_fv0;
    struct obj160Init_Struct2 *temp_v0;

    dobjCreateWrapper(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    dobjSetPriority(*arg1, 0x80000C00);
    (*arg1)->unk30->unk30 = gModelSetupDlLitFog;
    (*arg1)->unk30->unk24 = 0x400;
    (*arg1)->unk30->unk4C = gGameWork[0xF32];
    (*arg1)->unk30->unk4D = gGameWork[0xF33];
    (*arg1)->unk30->unk4E = gGameWork[0xF34];
    (*arg1)->unk30->unk4F = gGameWork[0xF35];
    objSetDobjOwnKindModel(arg0, 0, arg0->unk38->unk10 >> 24);
    (*arg1)->unk30->unk20 = 1.0f;
    temp_v0 = (*arg1)->unk30;
    temp_fv0 = temp_v0->unk20;
    temp_v0->unk1C = temp_fv0;
    (*arg1)->unk30->unk18 = temp_fv0;
    gobjSetMidProc(arg0, obj160Main);
}


typedef struct obj160Main_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160Main_StructInner;

typedef struct obj160Main_Struct {
    u8 pad0[0x38];
    obj160Main_StructInner *unk38;
    u8 pad1[0x90 - 0x3C];
    s16 unk90;
} obj160Main_Struct;

struct obj160SlideOpen_Struct;
void obj160SlideOpen(struct obj160SlideOpen_Struct *arg0, void *arg1);

void obj160Main(obj160Main_Struct *arg0, void *arg1) {
    if (evtFlagTest(arg0->unk38->unk14 >> 16) != 0) {
        arg0->unk90 = (s16) ((arg0->unk38->unk10 >> 16) & 0xFF);
        gobjSetMidProc(arg0, obj160SlideOpen);
    }
}


struct obj160SlideOpen_Inner {
    u8 pad0[0x10];
    u32 unk10;
};
typedef struct obj160SlideOpen_Pos {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj160SlideOpen_Pos;
typedef struct obj160SlideOpen_Mid {
    u8 pad0[0x30];
    obj160SlideOpen_Pos *unk30;
} obj160SlideOpen_Mid;
typedef struct obj160SlideOpen_Struct {
    u8 pad0[0x24];
    obj160SlideOpen_Mid *unk24;
    u8 pad28[0x10];
    struct obj160SlideOpen_Inner *unk38;
    u8 pad3C[0x90 - 0x3C];
    u16 unk90;
} obj160SlideOpen_Struct;

void obj160SlideOpen(obj160SlideOpen_Struct *arg0, void *arg1) {
    if (((arg0->unk38->unk10 >> 8) & 0xFF) < 0x80) {
        arg0->unk24->unk30->unk4 += mathCosTbl13(arg0->unk24->unk30->unk12) * ((arg0->unk38->unk10 >> 8) & 0xFF) / 10.0f;
        arg0->unk24->unk30->unkC -= mathSinTbl13(arg0->unk24->unk30->unk12) * ((arg0->unk38->unk10 >> 8) & 0xFF) / 10.0f;
    } else {
        arg0->unk24->unk30->unk4 += mathCosTbl13(arg0->unk24->unk30->unk12) * (((arg0->unk38->unk10 >> 8) & 0xFF) - 0x80) / -10.0f;
        arg0->unk24->unk30->unkC -= mathSinTbl13(arg0->unk24->unk30->unk12) * (((arg0->unk38->unk10 >> 8) & 0xFF) - 0x80) / -10.0f;
    }
    if (arg0->unk90--) {
    } else {
        gobjSetMidProc(arg0, obj160WaitClose);
    }
}


typedef struct obj160WaitClose_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160WaitClose_StructInner;

typedef struct obj160WaitClose_Struct {
    u8 pad0[0x38];
    obj160WaitClose_StructInner *unk38;
    u8 pad1[0x90 - 0x3C];
    s16 unk90;
} obj160WaitClose_Struct;


void obj160WaitClose(void *arg0, void *arg1) {
    obj160WaitClose_Struct *s;

    s = arg0;
    if (evtFlagTest(s->unk38->unk14 >> 16) == 0) {
        s->unk90 = (s16) ((s->unk38->unk10 >> 16) & 0xFF);
        gobjSetMidProc(s, obj160SlideClose);
    }
}

#define obj160Main obj160Main__obj160SlideClose
#define obj160WaitClose_StructInner obj160WaitClose_StructInner__obj160SlideClose
extern void obj160Main();
typedef struct obj160WaitClose_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160WaitClose_StructInner;

typedef struct obj160SlideClose_Struct1 {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} obj160SlideClose_Struct1;

typedef struct obj160SlideClose_Struct2 {
    u8 pad[0x30];
    obj160SlideClose_Struct1 *unk30;
} obj160SlideClose_Struct2;

typedef struct obj160SlideClose_Struct0 {
    u8 pad0[0x24];
    obj160SlideClose_Struct2 *unk24;
    u8 pad28[0x10];
    obj160WaitClose_StructInner *unk38;
    u8 pad3C[0x90 - 0x3C];
    u16 unk90;
} obj160SlideClose_Struct0;

void obj160SlideClose(obj160SlideClose_Struct0 *arg0, void *arg1) {
    if (((arg0->unk38->unk10 >> 8) & 0xFF) < 0x80) {
        f32 a = mathCosTbl13(arg0->unk24->unk30->unk12);
        arg0->unk24->unk30->unk4 = arg0->unk24->unk30->unk4 - (a * ((arg0->unk38->unk10 >> 8) & 0xFF)) / 10.0f;
        a = mathSinTbl13(arg0->unk24->unk30->unk12);
        arg0->unk24->unk30->unkC = arg0->unk24->unk30->unkC + (a * ((arg0->unk38->unk10 >> 8) & 0xFF)) / 10.0f;
    } else {
        f32 a = mathCosTbl13(arg0->unk24->unk30->unk12);
        arg0->unk24->unk30->unk4 = arg0->unk24->unk30->unk4 - (a * (((arg0->unk38->unk10 >> 8) & 0xFF) - 0x80)) / -10.0f;
        a = mathSinTbl13(arg0->unk24->unk30->unk12);
        arg0->unk24->unk30->unkC = arg0->unk24->unk30->unkC + (a * (((arg0->unk38->unk10 >> 8) & 0xFF) - 0x80)) / -10.0f;
    }
    if (arg0->unk90--) {
    } else {
        gobjSetMidProc(arg0, obj160Main);
    }
}
#undef obj160Main
#undef obj160WaitClose_StructInner

void func_801373D0(void) {
}



void obj152Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj152Main);
    }
}

#undef obj152Main
#define D_80133A24 D_80133A24__obj152Main
#define D_8017AC58 D_8017AC58__obj152Main
#define sndPlay sndPlay__obj152Main
#define objSetDobjKindModel objSetDobjKindModel__obj152Main
#define objTexAnimStart objTexAnimStart__obj152Main
#define obj152Burn obj152Burn__obj152Main


typedef struct obj152Main_StructA {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj152Main_StructA;

typedef struct obj152Main_StructInner {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad1[0x14 - 0xC];
    u32 unk14;
} obj152Main_StructInner;

typedef struct obj152Main_Struct0 {
    u8 pad0[0x38];
    obj152Main_StructInner *unk38;
    s16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
} obj152Main_Struct0;

typedef struct obj152Main_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x30 - 0x28];
    s32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj152Main_Struct2;

typedef struct obj152Main_Struct1 {
    u8 pad0[0x30];
    obj152Main_Struct2 *unk30;
} obj152Main_Struct1;
extern void sndPlay(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern u8 D_8017AC58[];
extern void obj152Burn();
extern s32 D_80133A24(s32);

#undef D_80133A24
#undef D_8017AC58
#undef sndPlay
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef obj152Burn
#define D_80133A24 D_80133A24__obj152Main_6d7de25c
#define D_8017AC58 D_8017AC58__obj152Main_6d7de25c
#define sndPlay sndPlay__obj152Main_6d7de25c
#define objSetDobjKindModel objSetDobjKindModel__obj152Main_6d7de25c
#define objTexAnimStart objTexAnimStart__obj152Main_6d7de25c
#define obj152Main_Struct0 obj152Main_Struct0__obj152Main_6d7de25c
#define obj152Main_Struct1 obj152Main_Struct1__obj152Main_6d7de25c
#define obj152Main_Struct2 obj152Main_Struct2__obj152Main_6d7de25c
#define obj152Main_StructA obj152Main_StructA__obj152Main_6d7de25c
#define obj152Main_StructInner obj152Main_StructInner__obj152Main_6d7de25c
#define obj152Burn obj152Burn__obj152Main_6d7de25c



typedef struct obj152Main_StructA {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} obj152Main_StructA;

typedef struct obj152Main_StructB {
    s32 unk0;
    s32 unk4;
    obj152Main_StructA v;
} obj152Main_StructB;

typedef struct obj152Main_StructInner {
    u8 pad0[0x6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 pad1[0x14 - 0xC];
    u32 unk14;
} obj152Main_StructInner;

typedef struct obj152Main_Struct0 {
    u8 pad0[0x38];
    obj152Main_StructInner *unk38;
    s16 unk3C;
    u8 pad1[0x90 - 0x3E];
    f32 unk90;
} obj152Main_Struct0;

typedef struct obj152Main_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x18 - 0x10];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad2[0x30 - 0x28];
    s32 unk30;
    u8 pad3[0x48 - 0x34];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj152Main_Struct2;

typedef struct obj152Main_Struct1 {
    u8 pad0[0x30];
    obj152Main_Struct2 *unk30;
} obj152Main_Struct1;
extern void sndPlay(s32);
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void objTexAnimStart(void *, s32, s32, f32, s32, s32);
extern u8 D_8017AC58[];
extern void obj152Burn();
extern s32 D_80133A24(s32);

void obj152Main(obj152Main_Struct0 *arg0, obj152Main_Struct1 **arg1)
{
  obj152Main_StructB sp88;
  s32 i;
  f32 f;
  u16 a;
  if (((arg0->unk38->unk14 >> 16) == 0) || (D_80133A24(arg0->unk38->unk14 >> 16) != 0))
  {
    sp88.v = *((obj152Main_StructA *) gSdataModelDobjDesc);
    sp88.v.unk4 = 0x80000300;
    for (i = 0; i < 14; i++)
    {
      dobjCreateWrapper(arg0, &sp88.v);
    }

    gobjCollectDobjs(arg0);
    for (i = 0; i < 14; i++)
    {
      objSetDobjKindModel(arg0, i, 0x4B2, 0);
      objTexAnimStart(arg0, 0x4B2, 1, 1.0f, 1, i);
      arg1[i]->unk30->unk24 = 0x60300;
      arg1[i]->unk30->unk30 = ((s32) D_8017AC58) | 0x40000000;
      arg1[i]->unk30->unk48 = 0xFF;
      arg1[i]->unk30->unk49 = 0xE6;
      arg1[i]->unk30->unk4A = 0;
      arg1[i]->unk30->unk4B = 0xC8;
      arg1[i]->unk30->unk4C = 0xFF;
      arg1[i]->unk30->unk4D = 0;
      arg1[i]->unk30->unk4E = 0;
    }

    arg1[0]->unk30->unk18 = 0.3f;
    arg1[0]->unk30->unk1C = 0.4f;
    arg1[0]->unk30->unk20 = 0.3f;
    arg1[0]->unk30->unk4 = ((f32) arg0->unk38->unk6) / 10.0;
    arg1[0]->unk30->unk8 = (((f32) arg0->unk38->unk8) / 10.0) + 17.0;
    arg1[0]->unk30->unkC = ((f32) arg0->unk38->unkA) / 10.0;
    for (i = 1; i < 6; i++)
    {
      f = (randInt(0x32) / 1000.0) + 0.2;
      arg1[i]->unk30->unk20 = f;
      arg1[i]->unk30->unk1C = f;
      arg1[i]->unk30->unk18 = f;
      a = randInt(0x2000);
      arg1[i]->unk30->unk4 = (mathSinTbl13(a) * 10.0f) + (((f32) arg0->unk38->unk6) / 10.0);
      arg1[i]->unk30->unk8 = (((f32) arg0->unk38->unk8) / 10.0) + 8.0;
      arg1[i]->unk30->unkC = (mathCosTbl13(a) * 10.0f) + (((f32) arg0->unk38->unkA) / 10.0);
    }

    for (i = 6; i != 14; i++)
    {
      f = (randInt(0x32) / 1000.0) + 0.1;
      arg1[i]->unk30->unk20 = f;
      arg1[i]->unk30->unk1C = f;
      arg1[i]->unk30->unk18 = f;
      a = randInt(0x2000);
      arg1[i]->unk30->unk4 = (mathSinTbl13(a) * 15.0f) + (((f32) arg0->unk38->unk6) / 10.0);
      arg1[i]->unk30->unk8 = (((f32) arg0->unk38->unk8) / 10.0) + 3.0;
      arg1[i]->unk30->unkC = (mathCosTbl13(a) * 15.0f) + (((f32) arg0->unk38->unkA) / 10.0);
    }

    arg0->unk3C = 0;
    arg0->unk90 = 14.0f;
    sndPlay(0x5E7);
    gobjSetMidProc(arg0, obj152Burn);
  }
}
#undef D_80133A24
#undef D_8017AC58
#undef sndPlay
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef obj152Main_Struct0
#undef obj152Main_Struct1
#undef obj152Main_Struct2
#undef obj152Main_StructA
#undef obj152Main_StructInner
#undef obj152Burn
#define D_80133A24 D_80133A24__obj152Main
#define D_8017AC58 D_8017AC58__obj152Main
#define sndPlay sndPlay__obj152Main
#define objSetDobjKindModel objSetDobjKindModel__obj152Main
#define objTexAnimStart objTexAnimStart__obj152Main
#define obj152Burn obj152Burn__obj152Main
#undef D_80133A24
#undef D_8017AC58
#undef sndPlay
#undef objSetDobjKindModel
#undef objTexAnimStart
#undef obj152Burn
#define obj152Main obj152Main__decl


typedef struct obj152Burn_StructIn {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj152Burn_StructIn;
typedef struct obj152Burn_Struct {
    u8 pad0[0x38];
    obj152Burn_StructIn *unk38;
    u16 unk3C;
    u8 pad3E[0x90 - 0x3E];
    f32 unk90;
} obj152Burn_Struct;
typedef struct obj152Burn_StructB {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj152Burn_StructB;
typedef struct obj152Burn_StructA {
    u8 pad0[0x2C];
    obj152Burn_StructB *unk2C;
} obj152Burn_StructA;

extern obj152Burn_StructA *D_801BBCD0;

void obj152Burn(obj152Burn_Struct *arg0, s32 arg1) {
    f32 sp74;
    s16 sp72;

    sndSetVolByDist((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 500.0f, 0x5E7);
    if (obj054HitPlayer((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, arg0->unk90,
            mathAtan2Tbl13((f32)arg0->unk38->unk6 / 10.0 - D_801BBCD0->unk2C->unk4, (f32)arg0->unk38->unkA / 10.0 - D_801BBCD0->unk2C->unkC), 1.0f, 1.0f, 0x14) != 0) {
        fxPoolSpawn((f32)arg0->unk38->unk6 / 10.0, (f32)arg0->unk38->unk8 / 10.0, (f32)arg0->unk38->unkA / 10.0, 0.0f, 0.0f, 0.0f, 2);
    }
    if ((arg0->unk38->unk10 >> 24) != 2) {
        if (!(arg0->unk3C++ & 1)) {
            sp72 = randInt(0x2000);
            sp74 = randInt(0x3E8) / 100.0;
            arg1 = sp72;
            fxSpawnParticle(mathSinTbl13(arg1) * sp74 + (f32)arg0->unk38->unk6 / 10.0, arg0->unk90 + (f32)arg0->unk38->unk8 / 10.0 + 4.0,
                mathCosTbl13(arg1) * sp74 + (f32)arg0->unk38->unkA / 10.0, 0.0f, (0.800000011920929f), 0.0f, 0.0f, 0x38, 0x26, 0, 0x32, 0x32, 0x32, 0xB4, -4,
                randInt(0x46) / (1000.0) + (0.15), 0xB, 0);
        }
    }
}


#define obj160Init_Struct3 obj160Init_Struct3__obj149Init
#define obj149FireTrail obj149FireTrail__obj149Init
#define obj149FireTrail_Struct obj149FireTrail_Struct__obj149Init
#define obj149FireTrailSlow obj149FireTrailSlow__obj149Init
#define obj149FireTrailSlow_Struct obj149FireTrailSlow_Struct__obj149Init
#define obj149FireBurst obj149FireBurst__obj149Init
#define obj149FireBurst_Inner obj149FireBurst_Inner__obj149Init
#define obj149FireBurst_Struct obj149FireBurst_Struct__obj149Init
#define obj149FireA obj149FireA__obj149Init
#define obj149FireA_Struct obj149FireA_Struct__obj149Init
#define obj149FireA_StructInner obj149FireA_StructInner__obj149Init
#define obj149FireB obj149FireB__obj149Init
#define obj149FireB_Struct obj149FireB_Struct__obj149Init
#define obj149FireB_StructInner obj149FireB_StructInner__obj149Init
typedef struct obj149FireTrail_Struct {
    u8 pad0[0x38];
    obj160WaitClose_StructInner *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrail_Struct;
extern void obj149FireTrail(obj149FireTrail_Struct *arg0, s32 arg1);
struct obj160Init_Struct3 {
    u8 pad0[0x10];
    u32 unk10;
};
typedef struct obj149FireTrailSlow_Struct {
    u8 pad0[0x38];
    struct obj160Init_Struct3 *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrailSlow_Struct;
extern void obj149FireTrailSlow(obj149FireTrailSlow_Struct *arg0, s32 arg1);
struct obj149FireBurst_Inner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
};
typedef struct obj149FireBurst_Struct {
    u8 pad0[0x38];
    struct obj149FireBurst_Inner *unk38;
} obj149FireBurst_Struct;
extern void obj149FireBurst(obj149FireBurst_Struct *arg0, s32 arg1);
typedef struct obj149FireA_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj149FireA_StructInner;
typedef struct obj149FireA_Struct {
    u8 pad0[0x38];
    obj149FireA_StructInner *unk38;
    u8 pad3C[0x60];
    u16 unk9C;
    u16 unk9E;
} obj149FireA_Struct;
extern void obj149FireA(obj149FireA_Struct *arg0, s32 arg1);
typedef struct obj149FireB_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj149FireB_StructInner;
typedef struct obj149FireB_Struct {
    u8 pad0[0x38];
    obj149FireB_StructInner *unk38;
    u8 pad3C[0x60];
    u16 unk9C;
    u16 unk9E;
} obj149FireB_Struct;
extern void obj149FireB(obj149FireB_Struct *arg0, s32 arg1);

struct obj149Init_Inner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
};

struct obj149Init_Struct {
    u8 pad0[0x38];
    struct obj149Init_Inner *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u8 pad2[0x9E - 0x9C];
    u16 unk9E;
};

void obj149Init(struct obj149Init_Struct *arg0, s32 arg1) {
    if (evtFlagTest((u32) arg0->unk38->unk10 >> 16) != 0) {
        switch (arg0->unk38->unk10 & 0xFFFF) {
        case 0:
            arg0->unk94 = 843.0f;
            arg0->unk98 = -996.0f;
            arg0->unk9E = arg0->unk38->unk14;
            gobjSetMidProc(arg0, obj149FireTrail);
            break;
        case 1:
            arg0->unk94 = 843.0f;
            arg0->unk98 = -996.0f;
            gobjSetMidProc(arg0, obj149FireTrailSlow);
            break;
        case 2:
            gobjSetMidProc(arg0, obj149FireBurst);
            break;
        case 3:
            gobjSetMidProc(arg0, obj149FireA);
            break;
        case 4:
            gobjSetMidProc(arg0, obj149FireB);
            break;
        }
    }
}
#undef obj160Init_Struct3
#undef obj149FireTrail
#undef obj149FireTrail_Struct
#undef obj149FireTrailSlow
#undef obj149FireTrailSlow_Struct
#undef obj149FireBurst
#undef obj149FireBurst_Inner
#undef obj149FireBurst_Struct
#undef obj149FireA
#undef obj149FireA_Struct
#undef obj149FireA_StructInner
#undef obj149FireB
#undef obj149FireB_Struct
#undef obj149FireB_StructInner

void obj149FireTrailDone(int arg0, int arg1);


extern f64 D_8018DCC0;
extern f64 D_8018DCC8;
extern f64 D_8018DCD0;
extern f64 D_8018DCD8;

typedef struct obj149FireTrail_Struct {
    u8 pad0[0x38];
    obj160WaitClose_StructInner *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrail_Struct;

#define obj160WaitClose_StructInner obj160WaitClose_StructInner__obj149FireTrail
#define obj149FireTrail_Struct obj149FireTrail_Struct__obj149FireTrail
#define obj149FireTrailDone obj149FireTrailDone__obj149FireTrail
typedef struct obj160WaitClose_StructInner {
    u8 pad0[0x10];
    u32 unk10;
    u32 unk14;
} obj160WaitClose_StructInner;
void obj149FireTrailDone(s32 arg0, s32 arg1);

typedef struct obj149FireTrail_Struct {
    u8 pad0[0x38];
    obj160WaitClose_StructInner *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrail_Struct;

void obj149FireTrail(obj149FireTrail_Struct *arg0, s32 arg1) {
    struct { s32 choice; s32 effect; } selection;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;

    arg0->unk9E++;
    if (!(arg0->unk9E % 2)) {
        arg0->unk9C = arg0->unk9C - 1;
        selection.choice = randInt(0x7B) & 3;
        if (selection.choice == 0) goto case0;
        if (selection.choice == 1) goto case1;
        if (selection.choice == 2) goto case2;
        if (selection.choice != 3) goto common;
        if (1) goto case3;
    case0:
        arg0->unk94 = (f32) ((f64) arg0->unk94 + (-1.9));
        arg0->unk98 = (f32) ((f64) arg0->unk98 + 3.225);
        sp6C = randInt(0x14);
        sp70 = randInt(0x14);
        sp74 = randInt(0x14);
        fxSpawnParticle(((f32) sp6C + arg0->unk94) - 10.0f, (f32) (((f64) sp70 + 20.0) - 10.0), ((f32) sp74 + arg0->unk98) - 10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x80, 8, (f32) ((f64) (f32) randInt(0xF) / 20.0), 0xA, 0);
        return;
    case1:
        selection.effect = 0xB;
        if (1) goto common;
    case2:
        selection.effect = 0xC;
        if (1) goto common;
    case3:
        selection.effect = 0xD;
        if (1) goto common;
    common:
        arg0->unk94 = (f32) ((f64) arg0->unk94 + (-1.9));
        arg0->unk98 = (f32) ((f64) arg0->unk98 + 3.225);
        sp5C = randInt(0x14);
        sp60 = randInt(0x14);
        sp64 = randInt(0x14);
        sp68 = randInt(0x80);
        sp6C = randInt(0x1F);
        sp70 = randInt(0x1F);
        sp74 = randInt(0x1F);
        fxSpawnParticle(((f32) sp5C + arg0->unk94) - 10.0f, (f32) (((f64) sp60 + 20.0) - 10.0), ((f32) sp64 + arg0->unk98) - 10.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, sp68, sp6C + 0xE0, sp70, sp74, 0xFF, 8, (f32) ((f64) (f32) randInt(0xF) / 40.0), selection.effect, 0);
    }
    if (evtFlagTest(arg0->unk38->unk10 >> 0x10) == 0) {
        gobjSetMidProc(arg0, obj149FireTrailDone);
    }
}
#undef obj160WaitClose_StructInner
#undef obj149FireTrail_Struct
#undef obj149FireTrailDone


void obj149FireTrailDone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define D_8018DCE0 D_8018DCE0__obj149FireTrailSlow
#define D_8018DCE8 D_8018DCE8__obj149FireTrailSlow
#define D_8018DCF0 D_8018DCF0__obj149FireTrailSlow
#define obj160Init_Struct3 obj160Init_Struct3__obj149FireTrailSlow
#define obj149FireTrailSlowDone obj149FireTrailSlowDone__obj149FireTrailSlow
struct obj160Init_Struct3 {
    u8 pad0[0x10];
    u32 unk10;
};

typedef struct obj149FireTrailSlow_Struct {
    u8 pad0[0x38];
    struct obj160Init_Struct3 *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrailSlow_Struct;

extern f64 D_8018DCE0;
extern f64 D_8018DCE8;
extern f32 D_8018DCF0;
void obj149FireTrailSlowDone(s32 arg0, s32 arg1);

#undef D_8018DCE0
#undef D_8018DCE8
#undef D_8018DCF0
#undef obj160Init_Struct3
#undef obj149FireTrailSlowDone
#define obj160Init_Struct3 obj160Init_Struct3__obj149FireTrailSlow_a931ade9
#define obj149FireTrailSlow_Struct obj149FireTrailSlow_Struct__obj149FireTrailSlow_a931ade9
#define obj149FireTrailSlowDone obj149FireTrailSlowDone__obj149FireTrailSlow_a931ade9
struct obj160Init_Struct3 {
    u8 pad0[0x10];
    u32 unk10;
};


typedef struct obj149FireTrailSlow_Struct {
    u8 pad0[0x38];
    struct obj160Init_Struct3 *unk38;
    u8 pad1[0x94 - 0x3C];
    f32 unk94;
    f32 unk98;
    u16 unk9C;
    u16 unk9E;
} obj149FireTrailSlow_Struct;

void obj149FireTrailSlowDone(s32 arg0, s32 arg1);

void obj149FireTrailSlow(obj149FireTrailSlow_Struct *arg0, s32 arg1) {
    s32 sp6C;
    s32 v;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;

    arg0->unk9E = arg0->unk9E + 1;
    if (!(arg0->unk9E % 8)) {
        arg0->unk9C = arg0->unk9C - 1;
        v = arg0->unk9C & 3;
        if (v != 0) {
            if (v == 1) goto c1;
            if (v == 2) goto c2;
            if (v != 3) goto join;
            goto c3;
        }
        sp6C = 0;
        goto e1;
c1:
        sp6C = 3;
e1:
        goto e2;
c2:
        sp6C = 4;
e2:
        goto join;
c3:
        sp6C = 5;
join:
        arg0->unk94 = (f32) ((f64) arg0->unk94 + (-0.152));
        arg0->unk98 = (f32) ((f64) arg0->unk98 + 0.258);
        sp58 = randInt(0x80);
        sp5C = randInt(0x1F);
        sp60 = randInt(0x1F);
        sp64 = randInt(0x1F);
        fxSpawnParticle(arg0->unk94, 10.0f, arg0->unk98, -0.152f, 0.0f, 0.257999986f, 0.0f, 0xFF, 0xFF, sp58, sp5C + 0xE0, sp60, sp64, 0xFF, 8, (f32) ((f64) (f32) randInt(0xF) / 10.0), sp6C, 0);
    }
    if (evtFlagTest(arg0->unk38->unk10 >> 0x10) == 0) {
        gobjSetMidProc(arg0, obj149FireTrailSlowDone);
    }
}
#undef obj160Init_Struct3
#undef obj149FireTrailSlow_Struct
#undef obj149FireTrailSlowDone
#define D_8018DCE0 D_8018DCE0__obj149FireTrailSlow
#define D_8018DCE8 D_8018DCE8__obj149FireTrailSlow
#define D_8018DCF0 D_8018DCF0__obj149FireTrailSlow
#define obj160Init_Struct3 obj160Init_Struct3__obj149FireTrailSlow
#define obj149FireTrailSlowDone obj149FireTrailSlowDone__obj149FireTrailSlow
#undef D_8018DCE0
#undef D_8018DCE8
#undef D_8018DCF0
#undef obj160Init_Struct3
#undef obj149FireTrailSlowDone


void obj149FireTrailSlowDone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



typedef struct obj149FireBurst_Struct {
    u8 pad0[0x38];
    struct obj149FireBurst_Inner *unk38;
} obj149FireBurst_Struct;
struct obj149FireBurst_Inner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
};

void obj149FireBurst(obj149FireBurst_Struct *arg0, s32 arg1) {
    s32 a, b, c, d;
    f32 z = 0.0f;
    struct obj149FireBurst_Inner *p;

    a = randInt(0x80);
    b = randInt(0x1F);
    c = randInt(0x1F);
    d = randInt(0x1F);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) ((f64) (f32) p->unk8 / 10.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0xFF, 0xFF, a, b + 0xE0, c, d, 0xFF, 8, 1.0f, 0xE, 0);
    a = randInt(0x80);
    b = randInt(0x1F);
    c = randInt(0x1F);
    d = randInt(0x1F);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) (((f64) (f32) p->unk8 / 10.0) + 20.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0xFF, 0xFF, a, b + 0xE0, c, d, 0xFF, 8, (0.30000001192092896f), 0xB, 0);
    a = randInt(0x80);
    b = randInt(0x1F);
    c = randInt(0x1F);
    d = randInt(0x1F);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) ((f64) (f32) p->unk8 / 10.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0xFF, 0xFF, a, b + 0xE0, c, d, 0xFF, 8, (0.30000001192092896f), 8, 0);
    p = arg0->unk38;
    fxSpawnParticle((f32) ((f64) (f32) p->unk6 / 10.0), (f32) (((f64) (f32) p->unk8 / 10.0) + 20.0), (f32) ((f64) (f32) p->unkA / 10.0), z, z, z, z, 0x4B, 0x4B, 0x4B, 0x32, 0x32, 0x32, 0x80, 8, 1.0f, 0xA, 0);
    gobjSetMidProc(arg0, obj149FireBurstDone);
}


void obj149FireBurstDone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


#define obj149FireADone obj149FireADone__obj149FireA
extern void obj149FireADone(s32 arg0, s32 arg1);


typedef struct obj149FireA_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj149FireA_StructInner;

typedef struct obj149FireA_Struct {
    u8 pad0[0x38];
    obj149FireA_StructInner *unk38;
    u8 pad3C[0x60];
    u16 unk9C;
    u16 unk9E;
} obj149FireA_Struct;

#undef obj149FireADone
#define obj149FireA_Struct obj149FireA_Struct__obj149FireA_44be9de9
#define obj149FireA_StructInner obj149FireA_StructInner__obj149FireA_44be9de9
#define obj149FireADone obj149FireADone__obj149FireA_44be9de9
extern void obj149FireADone(s32 arg0, s32 arg1);


typedef struct obj149FireA_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj149FireA_StructInner;

typedef struct obj149FireA_Struct {
    u8 pad0[0x38];
    obj149FireA_StructInner *unk38;
    u8 pad3C[0x60];
    u16 unk9C;
    u16 unk9E;
} obj149FireA_Struct;

void obj149FireA(obj149FireA_Struct *arg0, s32 arg1) {
    s32 sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 temp_v1;
    obj149FireA_StructInner *temp_v1_2;
    obj149FireA_StructInner *temp_v1_3;

    arg0->unk9E++;
    if ((s32)arg0->unk9E % 3 == 0) {
        arg0->unk9C--;
        temp_v1 = randInt(0x7B) & 3;
        switch (temp_v1) {
        case 0:
        sp6C = randInt(0xA);
        sp70 = randInt(0xA);
        sp74 = randInt(0xA);
        sp78 = randInt(15);
        temp_v1_2 = arg0->unk38;
        fxSpawnParticle((f32)(((f64)sp6C + (f64)(f32)temp_v1_2->unk6 / 10.0) - 5.0),
                     (f32)(((f64)sp70 + (f64)(f32)temp_v1_2->unk8 / 10.0) - 5.0),
                     (f32)(((f64)sp74 + (f64)(f32)temp_v1_2->unkA / 10.0) - 5.0),
                     0.0f, 0.0f, 0.0f, 0.0f, 75, 75, 75, 50, 50, 50, 128, 8,
                     (f32)((f64)(f32)sp78 / 20.0), 10, 0);
        return;
        case 1:
            sp7C = 9;
            break;
        case 2:
            sp7C = 0xC;
            break;
        case 3:
            sp7C = 0xD;
            break;
        }
        sp5C = randInt(10);
        sp60 = randInt(10);
        sp64 = randInt(10);
        sp68 = randInt(128);
        sp6C = randInt(31);
        sp70 = randInt(31);
        sp74 = randInt(31);
        sp78 = randInt(15);
        temp_v1_3 = arg0->unk38;
        fxSpawnParticle((f32)(((f64)sp5C + (f64)(f32)temp_v1_3->unk6 / 10.0) - 5.0),
                     (f32)(((f64)sp60 + (f64)(f32)temp_v1_3->unk8 / 10.0) - 5.0),
                     (f32)(((f64)sp64 + (f64)(f32)temp_v1_3->unkA / 10.0) - 5.0),
                     0.0f, 0.0f, 0.0f, 0.0f, 255, 255, sp68, sp6C + 224, sp70, sp74, 255, 8,
                     (f32)((f64)(f32)sp78 / 30.0), sp7C, 0);
    }
    if (evtFlagTest(arg0->unk38->unk10 >> 16) == 0) {
        gobjSetMidProc(arg0, obj149FireADone);
    }
}
#undef obj149FireA_Struct
#undef obj149FireA_StructInner
#undef obj149FireADone
#define obj149FireADone obj149FireADone__obj149FireA
#undef obj149FireADone


void obj149FireADone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define obj149FireBDone obj149FireBDone__obj149FireB
void obj149FireBDone(s32 arg0, s32 arg1);


typedef struct obj149FireB_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj149FireB_StructInner;

typedef struct obj149FireB_Struct {
    u8 pad0[0x38];
    obj149FireB_StructInner *unk38;
    u8 pad3C[0x60];
    u16 unk9C;
    u16 unk9E;
} obj149FireB_Struct;

#undef obj149FireBDone
#define obj149FireB_Struct obj149FireB_Struct__obj149FireB_07fe90a8
#define obj149FireB_StructInner obj149FireB_StructInner__obj149FireB_07fe90a8
#define obj149FireBDone obj149FireBDone__obj149FireB_07fe90a8
void obj149FireBDone(s32 arg0, s32 arg1);


typedef struct obj149FireB_StructInner {
    u8 pad0[6];
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[4];
    u32 unk10;
} obj149FireB_StructInner;

typedef struct obj149FireB_Struct {
    u8 pad0[0x38];
    obj149FireB_StructInner *unk38;
    u8 pad3C[0x60];
    u16 unk9C;
    u16 unk9E;
} obj149FireB_Struct;

void obj149FireB(obj149FireB_Struct *arg0, s32 arg1) {
    s32 sp7C;
    s32 sp78;
    s32 sp74;
    s32 sp70;
    s32 sp6C;
    s32 sp68;
    s32 sp64;
    s32 sp60;
    s32 sp5C;
    s32 temp_v1;
    obj149FireB_StructInner *temp_v1_2;
    obj149FireB_StructInner *temp_v1_3;

    arg0->unk9E++;
    if ((s32)arg0->unk9E % 3 == 0) {
        arg0->unk9C--;
        temp_v1 = randInt(0x7B) & 3;
        switch (temp_v1) {
        case 0:
        sp6C = randInt(0xA);
        sp70 = randInt(0xA);
        sp74 = randInt(0xA);
        sp78 = randInt(15);
        temp_v1_2 = arg0->unk38;
        fxSpawnParticle((f32)(((f64)sp6C + (f64)(f32)temp_v1_2->unk6 / 10.0) - 5.0),
                     (f32)(((f64)sp70 + (f64)(f32)temp_v1_2->unk8 / 10.0) - 5.0),
                     (f32)(((f64)sp74 + (f64)(f32)temp_v1_2->unkA / 10.0) - 5.0),
                     0.0f, 0.0f, 0.0f, 0.0f, 75, 75, 75, 50, 50, 50, 128, 8,
                     (f32)((f64)(f32)sp78 / 20.0), 2, 0);
        return;
        case 1:
            sp7C = 1;
            break;
        case 2:
            sp7C = 4;
            break;
        case 3:
            sp7C = 5;
            break;
        }
        sp5C = randInt(10);
        sp60 = randInt(10);
        sp64 = randInt(10);
        sp68 = randInt(128);
        sp6C = randInt(31);
        sp70 = randInt(31);
        sp74 = randInt(31);
        sp78 = randInt(15);
        temp_v1_3 = arg0->unk38;
        fxSpawnParticle((f32)(((f64)sp5C + (f64)(f32)temp_v1_3->unk6 / 10.0) - 5.0),
                     (f32)(((f64)sp60 + (f64)(f32)temp_v1_3->unk8 / 10.0) - 5.0),
                     (f32)(((f64)sp64 + (f64)(f32)temp_v1_3->unkA / 10.0) - 5.0),
                     0.0f, 0.0f, 0.0f, 0.0f, 255, 255, sp68, sp6C + 224, sp70, sp74, 255, 8,
                     (f32)((f64)(f32)sp78 / 30.0), sp7C, 0);
    }
    if (evtFlagTest(arg0->unk38->unk10 >> 16) == 0) {
        gobjSetMidProc(arg0, obj149FireBDone);
    }
}
#undef obj149FireB_Struct
#undef obj149FireB_StructInner
#undef obj149FireBDone
#define obj149FireBDone obj149FireBDone__obj149FireB
#undef obj149FireBDone


void obj149FireBDone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}



/* Readonly constants retained after the last ASM donor became C. */





/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8018DB80.s. */
const u8 D_8018DB80[0xE8] =
    "area10demo fire start\n\000\000"
    "area10_bom1\n\000\000\000\000"
    "area10_bom11\n\000\000\000"
    "area10_bom12\n\000\000\000"
    "area10_bom2\n\000\000\000\000"
    "area10_bom22\n\000\000\000"
    "area10_bom23\n\000\000\000"
    "area10_bom3\n\000\000\000\000"
    "area10_bom4\n\000\000\000\000"
    "area10_bom42\n\000\000\000"
    "area10_bom43\n\000\000\000"
    "area10_bom4\n\000\000\000\000"
    "area10_bom42\n\000\000\000"
    "area10_bom43\n\000\000";
/* hh-owned-pool obj152Main 8018DC68 8018DC88 */
/* hh-owned-pool obj152Burn 8018DC88 8018DCA0 */
/* hh-owned-pool obj149Init 8018DCA0 8018DCBC */
/* hh-owned-pool obj149FireTrail 8018DCC0 8018DCE0 */
/* hh-owned-pool obj149FireTrailSlow 8018DCE0 8018DCF4 */
/* hh-owned-pool obj149FireBurst 8018DCF4 8018DCFC */
