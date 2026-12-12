#define battleRobotFragmentMain battleRobotFragmentMain__merge_frozen
#include "common.h"


extern s32 gobjCreateChild();
extern u8 D_801BC3D8[];
extern u8 D_803897CC[];
extern s32 D_8038CFB0;

s32 battleRobotExplodeStep(s32 arg0) {
    if (*(u16 *)&D_801BC3D8[0x3B2] == 0) {
        gobjCreateChild(arg0, D_803897CC);
        D_8038CFB0 = arg0;
        *(u16 *)&D_801BC3D8[0x3B2] = 1;
        return 0;
    }
    if (*(u16 *)&D_801BC3D8[0x3B2] == 2) {
        return 1;
    }
    return 0;
}

#define D_8038CFB0 D_8038CFB0__battleRobotExplodeSetColor

typedef struct battleRobotExplodeSetColor_Struct {
    u8 pad[0x94];
    u8 unk94;
} battleRobotExplodeSetColor_Struct;

extern s32 gobjCollectDobjs(void *);
extern void dobjSetRGBA(void *, s32, s32, s32, s32);
extern s32 gProcDobjs[];
extern void *D_8038CFB0;

typedef struct battleRobotExplodeSetColor_D_8038CFB0 {
    u8 pad0[0x5C];
    s32 *unk5C;
} battleRobotExplodeSetColor_D_8038CFB0;
void battleRobotExplodeSetColor(battleRobotExplodeSetColor_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4)
{
  s32 *temp_s3;
  s32 *temp_v0;
  s32 *temp_s2;
  s32 var_s0;
  temp_v0 = ((battleRobotExplodeSetColor_D_8038CFB0 *)D_8038CFB0)->unk5C;
  temp_s3 = (s32 *) temp_v0[1];
 gobjCollectDobjs(D_8038CFB0); temp_s2 = (s32 *) gProcDobjs; var_s0 = 1; if (arg0->unk94 >= 2) { do {
      if (temp_s3[var_s0] >= 0)
      {
        dobjSetRGBA(temp_s2[var_s0], arg1 & 0xFF, arg2 & 0xFF, arg3 & 0xFF, arg4);
      }
      var_s0 = (var_s0 + 1) & 0xFF;
    }
    while (var_s0 < arg0->unk94);
  }
}
#undef D_8038CFB0

#define gSdataModelDobjDesc gSdataModelDobjDesc__battleRobotExplodeSpawnParticle
#define gParticleTypes gParticleTypes__battleRobotExplodeSpawnParticle
#define D_801BBC2C D_801BBC2C__battleRobotExplodeSpawnParticle
#define D_803897F4 D_803897F4__battleRobotExplodeSpawnParticle
#define dobjCreate dobjCreate__battleRobotExplodeSpawnParticle
#define gobjSetPausable gobjSetPausable__battleRobotExplodeSpawnParticle
#define objCreate objCreate__battleRobotExplodeSpawnParticle
#define objSetDobjKindModel objSetDobjKindModel__battleRobotExplodeSpawnParticle
#define kindGetSegAddr kindGetSegAddr__battleRobotExplodeSpawnParticle
#define objTexAnimStartRoot objTexAnimStartRoot__battleRobotExplodeSpawnParticle
extern void (*D_803897C0)(void *);


typedef struct battleRobotExplodeSpawnParticle_StructV { s32 w[5]; } battleRobotExplodeSpawnParticle_StructV;
typedef struct battleRobotExplodeSpawnParticle_StructQ { s32 w[4]; } battleRobotExplodeSpawnParticle_StructQ;
typedef struct battleRobotExplodeSpawnParticle_StructT { s32 w[3]; } battleRobotExplodeSpawnParticle_StructT;
typedef struct battleRobotExplodeSpawnParticle_StructC {
    u8 pad0[4]; f32 unk4, unk8, unkC; u8 pad1[8];
    f32 unk18, unk1C, unk20; s32 unk24; u8 pad2[8]; s32 unk30;
    u8 pad3[0xC];
    s32 unk40;
    u8 pad44[0x4]; u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} battleRobotExplodeSpawnParticle_StructC;
typedef struct battleRobotExplodeSpawnParticle_StructB { u8 pad[0x30]; battleRobotExplodeSpawnParticle_StructC *unk30; } battleRobotExplodeSpawnParticle_StructB;
typedef struct battleRobotExplodeSpawnParticle_StructA {
    u8 pad[0x24]; battleRobotExplodeSpawnParticle_StructB *unk24; u8 pad1[4]; s32 unk2C;
    u8 pad2[0xC]; s16 unk3C; u8 unk3E, pad3; f32 unk40, unk44, unk48;
    u8 pad4[0x44]; u8 unk90, unk91; s16 unk92;
} battleRobotExplodeSpawnParticle_StructA;
typedef struct battleRobotExplodeSpawnParticle_StructE {
    u8 pad[2]; u16 unk2, unk4, unk6, unk8, unkA, unkC; u8 padE[2]; s32 unk10, unk14, unk18;
} battleRobotExplodeSpawnParticle_StructE;
extern battleRobotExplodeSpawnParticle_StructA *objCreate(s32, battleRobotExplodeSpawnParticle_StructV, s32);
extern void *dobjCreate(s32, void *);
extern void gobjSetPausable(void *);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void objTexAnimStartRoot(void *, u32, u16, f32, s32);
extern battleRobotExplodeSpawnParticle_StructV D_803897F4;
extern battleRobotExplodeSpawnParticle_StructQ gSdataModelDobjDesc;
extern u8 gParticleTypes[];
extern s32 D_801BBC2C;

#undef gSdataModelDobjDesc
#undef gParticleTypes
#undef D_801BBC2C
#undef D_803897F4
#undef dobjCreate
#undef gobjSetPausable
#undef objCreate
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef objTexAnimStartRoot
#define gSdataModelDobjDesc gSdataModelDobjDesc__battleRobotExplodeSpawnParticle_e9e920c0
#define gParticleTypes gParticleTypes__battleRobotExplodeSpawnParticle_e9e920c0
#define D_801BBC2C D_801BBC2C__battleRobotExplodeSpawnParticle_e9e920c0
#define D_803897F4 D_803897F4__battleRobotExplodeSpawnParticle_e9e920c0
#define dobjCreate dobjCreate__battleRobotExplodeSpawnParticle_e9e920c0
#define gobjSetPausable gobjSetPausable__battleRobotExplodeSpawnParticle_e9e920c0
#define objCreate objCreate__battleRobotExplodeSpawnParticle_e9e920c0
#define objSetDobjKindModel objSetDobjKindModel__battleRobotExplodeSpawnParticle_e9e920c0
#define kindGetSegAddr kindGetSegAddr__battleRobotExplodeSpawnParticle_e9e920c0
#define objTexAnimStartRoot objTexAnimStartRoot__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeSpawnParticle_StructA battleRobotExplodeSpawnParticle_StructA__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeSpawnParticle_StructB battleRobotExplodeSpawnParticle_StructB__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeSpawnParticle_StructC battleRobotExplodeSpawnParticle_StructC__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeSpawnParticle_StructE battleRobotExplodeSpawnParticle_StructE__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeSpawnParticle_StructQ battleRobotExplodeSpawnParticle_StructQ__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeSpawnParticle_StructV battleRobotExplodeSpawnParticle_StructV__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeFlash_StructF battleRobotExplodeFlash_StructF__battleRobotExplodeSpawnParticle_e9e920c0
#define battleRobotExplodeFlash_StructO battleRobotExplodeFlash_StructO__battleRobotExplodeSpawnParticle_e9e920c0
typedef struct battleRobotExplodeFlash_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x30 - 0x24];
    u32 unk30;
} battleRobotExplodeFlash_StructF;
typedef struct battleRobotExplodeFlash_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x24 - 0x23];
    u32 unk24;
    u8 pad2[4];
    battleRobotExplodeFlash_StructF *unk2C;
    u32 unk30;
} battleRobotExplodeFlash_StructO;
extern battleRobotExplodeFlash_StructO *dobjCreate();

typedef struct battleRobotExplodeSpawnParticle_StructV { s32 w[5]; } battleRobotExplodeSpawnParticle_StructV;
typedef struct battleRobotExplodeSpawnParticle_StructQ { s32 w[4]; } battleRobotExplodeSpawnParticle_StructQ;
typedef struct battleRobotExplodeSpawnParticle_StructC {
    u8 pad0[4]; f32 unk4, unk8, unkC; u8 pad1[8];
    f32 unk18, unk1C, unk20; s32 unk24; u8 pad2[8]; s32 unk30;
    u8 pad3[0xC];
    s32 unk40;
    u8 pad44[0x4]; u8 unk48, unk49, unk4A, unk4B, unk4C, unk4D, unk4E;
} battleRobotExplodeSpawnParticle_StructC;
typedef struct battleRobotExplodeSpawnParticle_StructB { u8 pad[0x30]; battleRobotExplodeSpawnParticle_StructC *unk30; } battleRobotExplodeSpawnParticle_StructB;
typedef struct battleRobotExplodeSpawnParticle_StructA {
    u8 pad[0x24]; battleRobotExplodeSpawnParticle_StructB *unk24; u8 pad1[4]; s32 unk2C;
    u8 pad2[0xC]; s16 unk3C; u8 unk3E, pad3; f32 unk40, unk44, unk48;
    u8 pad4[0x44]; u8 unk90, unk91; s16 unk92;
} battleRobotExplodeSpawnParticle_StructA;
typedef struct battleRobotExplodeSpawnParticle_StructE {
    u8 pad[2]; u16 unk2; unsigned unk4 : 16; unsigned unk6 : 16; u16 unk8, unkA, unkC; u8 padE[2]; s32 unk10, unk14, unk18;
} battleRobotExplodeSpawnParticle_StructE;
extern battleRobotExplodeSpawnParticle_StructA *objCreate(s32, battleRobotExplodeSpawnParticle_StructV, s32);
extern void gobjSetPausable(void *);
extern void objSetDobjKindModel(void *, s32, u16, u16);
extern void kindGetSegAddr(void *, s32 *, u16, u16);
typedef enum { RESOURCE_NONE = 0 } ResourceID;
extern void objTexAnimStartRoot(void *, ResourceID, u16, f32, s32);
extern battleRobotExplodeSpawnParticle_StructV D_803897F4;
extern battleRobotExplodeSpawnParticle_StructQ gSdataModelDobjDesc;
extern battleRobotExplodeSpawnParticle_StructE gParticleTypes[];
extern s32 D_801BBC2C;

s32 battleRobotExplodeSpawnParticle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17) {
    battleRobotExplodeSpawnParticle_StructA *s0;
    battleRobotExplodeSpawnParticle_StructQ sp3C;
    battleRobotExplodeSpawnParticle_StructE *s1;

    s0 = objCreate(D_801BBC2C, D_803897F4, 4);
    if (s0 != NULL) {
        s0->unk40 = arg3;
        s0->unk44 = arg4;
        s0->unk48 = arg5;
        s0->unk3E = (u32)arg6;
        s0->unk92 = arg14;
        s0->unk91 = arg17;
        s0->unk90 = arg16;
        s0->unk3C = 0;
        s0->unk2C |= 0x60;
        sp3C = gSdataModelDobjDesc;
        s1 = &gParticleTypes[arg16];
        sp3C.w[1] = s1->unk10;
        dobjCreate(s0, &sp3C);
        gobjCollectDobjs(s0);
        s0->unk24->unk30->unk4 = arg0;
        s0->unk24->unk30->unk8 = arg1;
        s0->unk24->unk30->unkC = arg2;
        s0->unk24->unk30->unk18 = arg15;
        s0->unk24->unk30->unk1C = arg15;
        s0->unk24->unk30->unk20 = arg15;
        s0->unk24->unk30->unk48 = arg7;
        s0->unk24->unk30->unk49 = arg8;
        s0->unk24->unk30->unk4A = arg9;
        s0->unk24->unk30->unk4B = arg13;
        s0->unk24->unk30->unk4C = arg10;
        s0->unk24->unk30->unk4D = arg11;
        s0->unk24->unk30->unk4E = arg12;
        objSetDobjKindModel(s0, 0, s1->unk2, s1->unk4);
        if (s1->unk6 != RESOURCE_NONE) {
            if (arg17 & 1) {
                objTexAnimStartRoot(s0, s1->unk6, s1->unk8, 1.0f, 1);
            } else {
                objTexAnimStartRoot(s0, s1->unk6, s1->unk8, 1.0f, 0);
            }
        }
        if (s1->unkA != 0) {
            kindGetSegAddr(s0, &s0->unk24->unk30->unk40, s1->unkA, s1->unkC);
        }
        s0->unk24->unk30->unk24 = s1->unk14;
        s0->unk24->unk30->unk30 = s1->unk18 | 0x40000000;
        gobjSetPausable(s0);
        return 1;
    }
    return 0;
}
#undef gSdataModelDobjDesc
#undef gParticleTypes
#undef D_801BBC2C
#undef D_803897F4
#undef dobjCreate
#undef gobjSetPausable
#undef objCreate
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef objTexAnimStartRoot
#undef battleRobotExplodeSpawnParticle_StructA
#undef battleRobotExplodeSpawnParticle_StructB
#undef battleRobotExplodeSpawnParticle_StructC
#undef battleRobotExplodeSpawnParticle_StructE
#undef battleRobotExplodeSpawnParticle_StructQ
#undef battleRobotExplodeSpawnParticle_StructV
#undef battleRobotExplodeFlash_StructF
#undef battleRobotExplodeFlash_StructO
#define gSdataModelDobjDesc gSdataModelDobjDesc__battleRobotExplodeSpawnParticle
#define gParticleTypes gParticleTypes__battleRobotExplodeSpawnParticle
#define D_801BBC2C D_801BBC2C__battleRobotExplodeSpawnParticle
#define D_803897F4 D_803897F4__battleRobotExplodeSpawnParticle
#define dobjCreate dobjCreate__battleRobotExplodeSpawnParticle
#define gobjSetPausable gobjSetPausable__battleRobotExplodeSpawnParticle
#define objCreate objCreate__battleRobotExplodeSpawnParticle
#define objSetDobjKindModel objSetDobjKindModel__battleRobotExplodeSpawnParticle
#define kindGetSegAddr kindGetSegAddr__battleRobotExplodeSpawnParticle
#define objTexAnimStartRoot objTexAnimStartRoot__battleRobotExplodeSpawnParticle
#undef gSdataModelDobjDesc
#undef gParticleTypes
#undef D_801BBC2C
#undef D_803897F4
#undef dobjCreate
#undef gobjSetPausable
#undef objCreate
#undef objSetDobjKindModel
#undef kindGetSegAddr
#undef objTexAnimStartRoot

#define D_80389820 D_80389820__battleRobotExplodeInit
#define D_8038CFB4 D_8038CFB4__battleRobotExplodeInit
#define gobjSetMidProc gobjSetMidProc__battleRobotExplodeInit
#define sndPlay2 sndPlay2__battleRobotExplodeInit
#define battleRobotExplodeFlash battleRobotExplodeFlash__battleRobotExplodeInit
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotExplodeInit
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotExplodeInit
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
extern void sndPlay2();
void battleRobotExplodeFlash();
extern void gobjSetMidProc(void *, s32);
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern void (*D_803897C0)(void *);

typedef struct battleRobotExplodeInit_StructData {
    u8 pad0[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
} battleRobotExplodeInit_StructData;

typedef struct battleRobotExplodeInit_StructSource {
    u8 pad0[0x24];
    s32 value;
    u8 pad28[0x34];
    battleRobotExplodeInit_StructData *data;
} battleRobotExplodeInit_StructSource;

typedef struct battleRobotExplodeInit_StructState {
    u8 pad0[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
} battleRobotExplodeInit_StructState;

typedef struct battleRobotExplodeInit_StructObject {
    u8 pad0[0x2C];
    battleRobotExplodeInit_StructState *state;
} battleRobotExplodeInit_StructObject;

typedef struct battleRobotExplodeInit_StructArg {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[2];
    u8 unk94;
} battleRobotExplodeInit_StructArg;

extern u8 D_80389820[];

#undef D_80389820
#undef D_8038CFB4
#undef gobjSetMidProc
#undef sndPlay2
#undef battleRobotExplodeFlash
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB
#define D_80389820 D_80389820__battleRobotExplodeInit_09fc1351
#define D_8038CFB4 D_8038CFB4__battleRobotExplodeInit_09fc1351
#define gobjSetMidProc gobjSetMidProc__battleRobotExplodeInit_09fc1351
#define sndPlay2 sndPlay2__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeInit_StructArg battleRobotExplodeInit_StructArg__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeInit_StructData battleRobotExplodeInit_StructData__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeInit_StructObject battleRobotExplodeInit_StructObject__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeInit_StructSource battleRobotExplodeInit_StructSource__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeInit_StructState battleRobotExplodeInit_StructState__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeFlash battleRobotExplodeFlash__battleRobotExplodeInit_09fc1351
#define battleRobotExplodeFlash_StructP battleRobotExplodeFlash_StructP__battleRobotExplodeInit_09fc1351
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotExplodeInit_09fc1351
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotExplodeInit_09fc1351
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
extern void gobjSetMidProc(void *, s32);
extern void sndPlay2();
typedef struct battleRobotExplodeFlash_StructP {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad1[2];
    u8 unk94;
} battleRobotExplodeFlash_StructP;
void battleRobotExplodeFlash(battleRobotExplodeFlash_StructP *arg0, s32 arg1);


typedef struct battleRobotExplodeInit_StructData {
    u8 pad0[4];
    s32 *entries;
    u8 pad8[4];
    u16 count;
} battleRobotExplodeInit_StructData;

typedef struct battleRobotExplodeInit_StructSource {
    u8 pad0[0x24];
    s32 value;
    u8 pad28[0x34];
    battleRobotExplodeInit_StructData *data;
} battleRobotExplodeInit_StructSource;

typedef struct battleRobotExplodeInit_StructState {
    u8 pad0[0x24];
    s32 flags;
    u8 pad28[8];
    s32 callback;
    u8 pad34[0x14];
    u8 r, g, b, a;
} battleRobotExplodeInit_StructState;

typedef struct battleRobotExplodeInit_StructObject {
    u8 pad0[0x2C];
    battleRobotExplodeInit_StructState *state;
} battleRobotExplodeInit_StructObject;

typedef struct battleRobotExplodeInit_StructArg {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad92[2];
    u8 unk94;
} battleRobotExplodeInit_StructArg;

extern u8 D_80389820[];

void battleRobotExplodeInit(battleRobotExplodeInit_StructArg *arg0, s32 arg1) {
    battleRobotExplodeInit_StructObject **object;
    battleRobotExplodeInit_StructSource *src;
    battleRobotExplodeInit_StructData *data;
    s32 *entries;

    src = (battleRobotExplodeInit_StructSource *)D_8038CFB0;
    data = src->data;
    entries = data->entries;
    D_8038CFB4 = (void *)src->value;
    arg0->unk90 = 0;
    arg0->unk94 = data->count;
    gobjCollectDobjs((void *)D_8038CFB0);
    for (arg1 = 1; arg1 < arg0->unk94; arg1 = (u8)(arg1 + 1)) {
        if (entries[arg1] >= 0) {
            battleRobotExplodeInit_StructState *state;
            object = &((battleRobotExplodeInit_StructObject **)gProcDobjs)[arg1];
            state = (*object)->state;
            state->flags |= 0x100;
            (*object)->state->callback = (s32)D_80389820 | 0x40000000;
            (*object)->state->r = 0;
            (*object)->state->g = 0;
            (*object)->state->b = 0;
            (*object)->state->a = 0xFF;
        }
    }
    sndPlay2(0x138, arg1);
    gobjSetMidProc(arg0, battleRobotExplodeFlash);
}
#undef D_80389820
#undef D_8038CFB4
#undef gobjSetMidProc
#undef sndPlay2
#undef battleRobotExplodeInit_StructArg
#undef battleRobotExplodeInit_StructData
#undef battleRobotExplodeInit_StructObject
#undef battleRobotExplodeInit_StructSource
#undef battleRobotExplodeInit_StructState
#undef battleRobotExplodeFlash
#undef battleRobotExplodeFlash_StructP
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB
#define D_80389820 D_80389820__battleRobotExplodeInit
#define D_8038CFB4 D_8038CFB4__battleRobotExplodeInit
#define gobjSetMidProc gobjSetMidProc__battleRobotExplodeInit
#define sndPlay2 sndPlay2__battleRobotExplodeInit
#define battleRobotExplodeFlash battleRobotExplodeFlash__battleRobotExplodeInit
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotExplodeInit
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotExplodeInit
#undef D_80389820
#undef D_8038CFB4
#undef gobjSetMidProc
#undef sndPlay2
#undef battleRobotExplodeFlash
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB


typedef struct battleRobotExplodeFlash_StructA {
    u8 pad0[0x5C];
    struct battleRobotExplodeFlash_StructA *unk5C;
} battleRobotExplodeFlash_StructA;
typedef struct battleRobotExplodeFlash_StructP {
    u8 pad0[0x90];
    s16 unk90;
    u8 pad1[2];
    u8 unk94;
} battleRobotExplodeFlash_StructP;
typedef struct battleRobotExplodeFlash_StructF {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[8];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad2[0x30 - 0x24];
    u32 unk30;
} battleRobotExplodeFlash_StructF;
typedef struct battleRobotExplodeFlash_StructO {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x24 - 0x23];
    u32 unk24;
    u8 pad2[4];
    battleRobotExplodeFlash_StructF *unk2C;
    u32 unk30;
} battleRobotExplodeFlash_StructO;
typedef struct battleRobotExplodeFlash_StructD {
    u8 pad0[0x14];
    s32 unk14;
    u16 unk18;
    u8 pad1[2];
    s32 unk1C;
} battleRobotExplodeFlash_StructD;
typedef struct battleRobotExplodeFlash_StructE {
    u8 pad0[0x28];
    s32 unk28;
} battleRobotExplodeFlash_StructE;

extern s32 randInt();
extern battleRobotExplodeFlash_StructO *dobjCreate();
extern void sndPlay2();
extern void gobjGetJointPos(f32 *, s32, u16);
extern battleRobotExplodeFlash_StructD D_8038CF70;
extern u8 D_803897E0[];
extern u8 D_80389808[];
extern u8 D_80389880[];
#define battleRobotExplodeSparks battleRobotExplodeSparks__decl198
extern u8 battleRobotExplodeSparks[];

extern void gobjSetMidProc(void *, s32);
typedef struct battleRobotExplodeFlash_D_8038CFB0 {
    u8 pad0[0x5C];
    s32 unk5C;
} battleRobotExplodeFlash_D_8038CFB0;
void battleRobotExplodeFlash(battleRobotExplodeFlash_StructP *arg0, s32 arg1) {
    s32 a, b, c;
    s32 *sp70;
    battleRobotExplodeFlash_StructO *o;
    s32 i;
    f32 sp5C[3];
    s32 v;

    v = ((battleRobotExplodeFlash_D_8038CFB0 *)D_8038CFB0)->unk5C;
    sp70 = *(s32 **)(v + 4);
    a = randInt(0x100) & 0xFF;
    b = randInt(0x100) & 0xFF;
    c = randInt(0x100) & 0xFF;
    battleRobotExplodeSetColor((void *)arg0, a, b, c, randInt(0x100));
    if (arg0->unk90++ >= 0xB) {
        (*(battleRobotExplodeFlash_StructO **)gProcDobjs)->unk22 = 0;
        gobjCollectDobjs((void *)D_8038CFB0);
        i = 1;
        while (i < arg0->unk94) {
            if (sp70[i] < 0) {
            } else {
                v = gobjCreateChild(arg0, D_803897E0);
                D_8038CF70.unk14 = 0x301;
                D_8038CF70.unk18 = *(u16 *)((battleRobotExplodeFlash_StructO *)gProcDobjs[i])->unk2C;
                D_8038CF70.unk1C = ((battleRobotExplodeFlash_StructE *)((battleRobotExplodeFlash_StructO *)gProcDobjs[i])->unk2C)->unk28;
                o = dobjCreate(v, D_80389808);
                o->unk24 = 0x80000900;
                o->unk2C->unk18 = ((battleRobotExplodeFlash_StructO *)gProcDobjs[0])->unk2C->unk18;
                o->unk2C->unk1C = ((battleRobotExplodeFlash_StructO *)gProcDobjs[0])->unk2C->unk1C;
                o->unk2C->unk20 = ((battleRobotExplodeFlash_StructO *)gProcDobjs[0])->unk2C->unk20;
                o->unk2C->unk30 = (u32)D_80389880 | 0x40000000;
                gobjGetJointPos(sp5C, D_8038CFB0, i);
                o->unk2C->unk4 = sp5C[0];
                o->unk2C->unk8 = sp5C[1];
                o->unk2C->unkC = sp5C[2];
            }
            i = (u8)(i + 1);
        }
        sndPlay2(0x139);
        gobjSetMidProc(arg0, battleRobotExplodeSparks);
    }
}
#undef battleRobotExplodeSparks

#define gobjSetMidProc gobjSetMidProc__battleRobotExplodeSparks
#define fxSpawnParticle fxSpawnParticle__battleRobotExplodeSparks
#define battleRobotExplodeSetColor_Struct battleRobotExplodeSetColor_Struct__battleRobotExplodeSparks
#define battleRobotExplodeSmoke battleRobotExplodeSmoke__battleRobotExplodeSparks
#define battleRobotExplodeSmoke_Struct0 battleRobotExplodeSmoke_Struct0__battleRobotExplodeSparks
extern void gobjSetMidProc(void *, s32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
typedef struct battleRobotExplodeSetColor_Struct {
    u8 pad[0x94];
    u8 unk94;
} battleRobotExplodeSetColor_Struct;
typedef struct battleRobotExplodeSmoke_Struct0 { u8 pad[0x90]; s16 unk90; } battleRobotExplodeSmoke_Struct0;
void battleRobotExplodeSmoke(battleRobotExplodeSmoke_Struct0 *arg0, s32 arg1);


void battleRobotExplodeSparks(battleRobotExplodeSetColor_Struct *arg0, s32 arg1) {
    u8 i;
    u8 v;
    u8 c;
    f32 sp[3];
    for (i = 0; i < 5; i++) {
        c = randInt(arg0->unk94);
        gobjGetJointPos(sp, D_8038CFB0, c);
        v = randInt(10);
        fxSpawnParticle(sp[0], sp[1], sp[2], 0.0f, 0.10000000149011612f, 0.0f, 0.0f, 255, 255, 0, 255, 0, 0, v * 4 + 0x80, -v, (f32)((u32)v * 0.03), 1, 0);
    }
    gobjSetMidProc(arg0, battleRobotExplodeSmoke);
}
#undef gobjSetMidProc
#undef fxSpawnParticle
#undef battleRobotExplodeSetColor_Struct
#undef battleRobotExplodeSmoke
#undef battleRobotExplodeSmoke_Struct0

extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern void gobjSetMidProc(void *, s32);
extern void battleRobotExplodeFinish();
extern f64 D_8038BDF8;
extern f64 D_8038BE00;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;

typedef struct battleRobotExplodeSmoke_Struct { u8 pad[4]; f32 unk4; f32 unk8; f32 unkC; } battleRobotExplodeSmoke_Struct;
typedef struct battleRobotExplodeSmoke_D_8038CFB4 { u8 pad0[0x2C]; battleRobotExplodeSmoke_Struct *unk2C; } battleRobotExplodeSmoke_D_8038CFB4;
typedef struct battleRobotExplodeSmoke_Struct0 { u8 pad[0x90]; s16 unk90; } battleRobotExplodeSmoke_Struct0;

void battleRobotExplodeSmoke(battleRobotExplodeSmoke_Struct0 *arg0, s32 arg1) {
    f64 k0;
    s8 i;
    s8 a;
    s32 b, c;
    s32 d;
    battleRobotExplodeSmoke_Struct *v;
    for (k0 = (0.1), i = 0; i < 1; i++) {
        a = randInt(10);
        b = randInt(100);
        c = randInt(100);
        d = randInt(100);
        v = ((battleRobotExplodeSmoke_D_8038CFB4 *)D_8038CFB4)->unk2C;
        fxSpawnParticle((f32)(((f64)(f32)(b - 0x32) * k0) + (f64)v->unk4),
                      (f32)(((f64)(f32)c * k0) + (f64)v->unk8),
                      (f32)(((f64)(f32)(d - 0x32) * k0) + (f64)v->unkC),
                      0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0, 0xFF, 0, 0, a * 4 + 0x50, -2, (f32)((f64)a * 0.02), 0, 0);
    }
    if (arg0->unk90++ >= 0x1A) {
        gobjSetMidProc(arg0, battleRobotExplodeFinish);
    }
}


extern void gobjDestroy();

struct battleRobotExplodeFinish_Struct {
    u8 pad[8];
    s32 unk8;
};

void battleRobotExplodeFinish(struct battleRobotExplodeFinish_Struct *arg0, s32 arg1) {
    if (arg0->unk8 == 0) {
        gobjDestroy();
        *(s16 *)&D_801BC3D8[0x3B2] = 2;
    }
}

typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
typedef struct battleRobotFragmentInit_S { u8 pad0[0x24]; battleRobotFragmentInit_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } battleRobotFragmentInit_S;
extern void dobjSetRGBA2(void *, u8, u8, s32, s32);
extern f64 D_8038BE08;
extern f64 D_8038BE10;
extern f64 D_8038BE18;
extern u8 battleRobotFragmentMain[];

#undef battleRobotFragmentMain
#define D_8038CFB4 D_8038CFB4__battleRobotFragmentInit
#define battleRobotFragmentInit_S battleRobotFragmentInit_S__battleRobotFragmentInit
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotFragmentInit
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotFragmentInit
#define battleRobotFragmentMain battleRobotFragmentMain__battleRobotFragmentInit
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
typedef struct battleRobotFragmentInit_S { u8 pad0[0x24]; battleRobotFragmentInit_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } battleRobotFragmentInit_S;

extern struct battleRobotFragmentInit_SA *D_8038CFB4;
extern void battleRobotFragmentMain();

#undef D_8038CFB4
#undef battleRobotFragmentInit_S
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB
#undef battleRobotFragmentMain
#define D_8038CFB4 D_8038CFB4__battleRobotFragmentInit_96abd655
#define battleRobotFragmentInit_S battleRobotFragmentInit_S__battleRobotFragmentInit_96abd655
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotFragmentInit_96abd655
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotFragmentInit_96abd655
#define battleRobotFragmentMain battleRobotFragmentMain__battleRobotFragmentInit_96abd655
#define battleRobotFragmentMain_Struct0 battleRobotFragmentMain_Struct0__battleRobotFragmentInit_96abd655
#define battleRobotFragmentMain_Struct1 battleRobotFragmentMain_Struct1__battleRobotFragmentInit_96abd655
#define battleRobotFragmentMain_Struct2 battleRobotFragmentMain_Struct2__battleRobotFragmentInit_96abd655
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
typedef struct battleRobotFragmentMain_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} battleRobotFragmentMain_Struct2;
typedef struct battleRobotFragmentMain_Struct1 {
    u8 pad0[0x2C];
    battleRobotFragmentMain_Struct2 *unk2C;
} battleRobotFragmentMain_Struct1;
typedef struct battleRobotFragmentMain_Struct0 {
    u8 pad0[0x24];
    battleRobotFragmentMain_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} battleRobotFragmentMain_Struct0;
void battleRobotFragmentMain(battleRobotFragmentMain_Struct0 *arg0, s32 arg1);


typedef struct battleRobotFragmentInit_S { u8 pad0[0x24]; battleRobotFragmentInit_SA *unk24; u8 pad28[0x14]; u16 unk3C; u8 unk3E; u8 pad3F; f32 unk40; f32 unk44; f32 unk48; u8 pad4C[0x44]; s16 unk90; u8 unk92; u8 pad93; f32 unk94; f32 unk98; } battleRobotFragmentInit_S;

void battleRobotFragmentInit(battleRobotFragmentInit_S *arg0, s32 arg1)
{
  u8 c;
  f32 f;
  f64 k;
  s32 r;

  arg0->unk3E = 1;
  r = randInt(0x50);
  k = 0.1;
  f = (f32) ((((f64) ((f32) r)) * 0.01) + 1.0);
  arg0->unk98 = f;
  arg0->unk44 = f;
  arg0->unk24->unk2C->unk30 = ((u32) D_80389880) | 0x40000000;
  arg0->unk40 = (f32) (((f64) (arg0->unk24->unk2C->unk4 - D_8038CFB4->unk2C->unk4)) * k);
  arg0->unk48 = (f32) (((f64) (arg0->unk24->unk2C->unkC - D_8038CFB4->unk2C->unkC)) * k);
  arg0->unk90 = randInt(0x300) + 0x100;
  arg0->unk3C = randInt(0x3C) + 0x1E;
  arg0->unk94 = (f32) (((f64) ((f32) arg0->unk3C)) * 0.3);
  arg0->unk92 = randInt(8);
  c = randInt(0x3C) + 0x8C;
  dobjSetRGBA((s32) arg0->unk24, 0, 0, 0, 0xFF);
  dobjSetRGBA2((s32) arg0->unk24, c, c, c & 0xFF, 0xFF);
  gobjSetMidProc(arg0, battleRobotFragmentMain);
}
#undef D_8038CFB4
#undef battleRobotFragmentInit_S
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB
#undef battleRobotFragmentMain
#undef battleRobotFragmentMain_Struct0
#undef battleRobotFragmentMain_Struct1
#undef battleRobotFragmentMain_Struct2
#define D_8038CFB4 D_8038CFB4__battleRobotFragmentInit
#define battleRobotFragmentInit_S battleRobotFragmentInit_S__battleRobotFragmentInit
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotFragmentInit
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotFragmentInit
#define battleRobotFragmentMain battleRobotFragmentMain__battleRobotFragmentInit
#undef D_8038CFB4
#undef battleRobotFragmentInit_S
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB
#undef battleRobotFragmentMain
#define battleRobotFragmentMain battleRobotFragmentMain__merge_frozen


#undef battleRobotFragmentMain
#define D_80129FB8 D_80129FB8__battleRobotFragmentMain
#define D_80389818 D_80389818__battleRobotFragmentMain
#define D_8038BE20 D_8038BE20__battleRobotFragmentMain
#define D_8038BE28 D_8038BE28__battleRobotFragmentMain
#define D_8038BE30 D_8038BE30__battleRobotFragmentMain
#define D_8038BE38 D_8038BE38__battleRobotFragmentMain
#define D_8038BE40 D_8038BE40__battleRobotFragmentMain
#define D_8038BE44 D_8038BE44__battleRobotFragmentMain
#define D_8038BE48 D_8038BE48__battleRobotFragmentMain
#define battleRobotExplodeSpawnParticle battleRobotExplodeSpawnParticle__battleRobotFragmentMain

typedef struct battleRobotFragmentMain_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} battleRobotFragmentMain_Struct2;

typedef struct battleRobotFragmentMain_Struct1 {
    u8 pad0[0x2C];
    battleRobotFragmentMain_Struct2 *unk2C;
} battleRobotFragmentMain_Struct1;

typedef struct battleRobotFragmentMain_Struct0 {
    u8 pad0[0x24];
    battleRobotFragmentMain_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} battleRobotFragmentMain_Struct0;

extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern s32 battleRobotExplodeSpawnParticle(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern u8 D_80389818;
extern f64 D_8038BE20;
extern f64 D_8038BE28;
extern f64 D_8038BE30;
extern f64 D_8038BE38;
extern f32 D_8038BE40;
extern f32 D_8038BE44;
extern f32 D_8038BE48;

#undef D_80129FB8
#undef D_80389818
#undef battleRobotExplodeSpawnParticle
#define D_80129FB8 D_80129FB8__battleRobotFragmentMain_e3360390
#define D_80389818 D_80389818__battleRobotFragmentMain_e3360390
#define D_8038CFB4 D_8038CFB4__battleRobotFragmentMain_e3360390
#define battleRobotExplodeSpawnParticle battleRobotExplodeSpawnParticle__battleRobotFragmentMain_e3360390
#define battleRobotFragmentInit_SA battleRobotFragmentInit_SA__battleRobotFragmentMain_e3360390
#define battleRobotFragmentInit_SB battleRobotFragmentInit_SB__battleRobotFragmentMain_e3360390
#define battleRobotFragmentMain_Struct0 battleRobotFragmentMain_Struct0__battleRobotFragmentMain_e3360390
#define battleRobotFragmentMain_Struct1 battleRobotFragmentMain_Struct1__battleRobotFragmentMain_e3360390
#define battleRobotFragmentMain_Struct2 battleRobotFragmentMain_Struct2__battleRobotFragmentMain_e3360390
typedef struct battleRobotFragmentInit_SB { u8 pad0[4]; f32 unk4; u8 pad8[4]; f32 unkC; u8 pad10[0x20]; u32 unk30; } battleRobotFragmentInit_SB;
typedef struct battleRobotFragmentInit_SA { u8 pad[0x2C]; battleRobotFragmentInit_SB *unk2C; } battleRobotFragmentInit_SA;
extern struct battleRobotFragmentInit_SA *D_8038CFB4;
s32 battleRobotExplodeSpawnParticle(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11, u8 arg12, u8 arg13, s8 arg14, f32 arg15, u8 arg16, u8 arg17);


extern s32 D_80129FB8(f32, f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32, s32, s32, f32, s32, s32);
extern u8 D_80389818;
typedef struct battleRobotFragmentMain_Struct2 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} battleRobotFragmentMain_Struct2;
typedef struct battleRobotFragmentMain_Struct1 {
    u8 pad0[0x2C];
    battleRobotFragmentMain_Struct2 *unk2C;
} battleRobotFragmentMain_Struct1;
typedef struct battleRobotFragmentMain_Struct0 {
    u8 pad0[0x24];
    battleRobotFragmentMain_Struct1 *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 unk3E;
    u8 pad3F;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    s16 unk90;
    u8 unk92;
    u8 pad93;
    f32 unk94;
    f32 unk98;
} battleRobotFragmentMain_Struct0;
void battleRobotFragmentMain(battleRobotFragmentMain_Struct0 *arg0, s32 arg1)
{
  u8 a;
  f32 x;
  f32 y;
  f32 z;
  f64 k;
  s32 maxAlpha;
  arg0->unk44 = arg0->unk44 - (((f32) arg0->unk3E) / 25.0);
  if ((arg0->unk44 + arg0->unk24->unk2C->unk8) < ((battleRobotFragmentMain_Struct2 *)D_8038CFB4->unk2C)->unk8)
  {
    arg0->unk90 = (randInt(0x300) - arg0->unk90) + 0x100;
    arg0->unk98 = arg0->unk98 * (0.8);
    arg0->unk44 = arg0->unk98;
  }
  arg0->unk24->unk2C->unk4 += arg0->unk40;
  arg0->unk24->unk2C->unk8 += arg0->unk44;
  arg0->unk24->unk2C->unkC += arg0->unk48;
  arg0->unk90 -= 8;
  if (arg0->unk90 < 0)
  {
    arg0->unk90 = 0;
  }
  arg0->unk24->unk2C->unk10 += arg0->unk90;
  arg0->unk24->unk2C->unk12 += arg0->unk90;
  arg0->unk24->unk2C->unk14 += arg0->unk90;
  if (arg0->unk3C <= arg0->unk94)
  {
    maxAlpha = 0xFF;
    a = (maxAlpha * (arg0->unk94 - arg0->unk3C)) / arg0->unk94;
    dobjSetRGBA((s32) arg0->unk24, (u8) (a * (0.7)), 0, 0, 0xFF);
    dobjSetRGBA2((s32) arg0->unk24, a, a, a & 0xFF, 0xFF);
  }
  k = (0.6);
  x = arg0->unk40 * k;
  arg0->unk3C--;
  y = arg0->unk44 * (0.2);
  z = arg0->unk48 * k;
  if (arg0->unk92 == (arg0->unk3C % 8))
  {
    if (randInt(5) == 0)
    {
      battleRobotExplodeSpawnParticle(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, x, y, z, 1.0f, 0xC0, 0, 0, 0, 0, 0, 0x50, -1, (0.10000000149011612f), 0x13, 0);
    }
    else
    {
      fxSpawnParticle(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0, 0, 0, 0, 0xB0, -4, (0.10000000149011612f), 0, 0);
    }
  }
  if (arg0->unk3C == 0)
  {
    D_80129FB8(arg0->unk24->unk2C->unk4, arg0->unk24->unk2C->unk8, arg0->unk24->unk2C->unkC, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xA5, 0, 0xFF, 0, 0, 0xB0, -2, (0.11999999731779099f), 0, 0);
    D_80389818++;
    gobjDestroy(arg0);
  }
}
#undef D_80129FB8
#undef D_80389818
#undef D_8038CFB4
#undef battleRobotExplodeSpawnParticle
#undef battleRobotFragmentInit_SA
#undef battleRobotFragmentInit_SB
#undef battleRobotFragmentMain_Struct0
#undef battleRobotFragmentMain_Struct1
#undef battleRobotFragmentMain_Struct2
#define D_80129FB8 D_80129FB8__battleRobotFragmentMain
#define D_80389818 D_80389818__battleRobotFragmentMain
#define battleRobotExplodeSpawnParticle battleRobotExplodeSpawnParticle__battleRobotFragmentMain
#undef D_80129FB8
#undef D_80389818
#undef D_8038BE20
#undef D_8038BE28
#undef D_8038BE30
#undef D_8038BE38
#undef D_8038BE40
#undef D_8038BE44
#undef D_8038BE48
#undef battleRobotExplodeSpawnParticle
#define battleRobotFragmentMain battleRobotFragmentMain__merge_frozen


extern void (*D_803897C0)(void *);

typedef struct battleRobotSmokeMain_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[0x92 - 0x34];
    s16 unk92;
} battleRobotSmokeMain_StructA;

typedef struct battleRobotSmokeMain_StructB {
    u8 pad0[0x4B];
    u8 unk4B;
} battleRobotSmokeMain_StructB;

typedef struct battleRobotSmokeMain_StructC {
    u8 pad0[0x30];
    battleRobotSmokeMain_StructB *unk30;
} battleRobotSmokeMain_StructC;

void battleRobotSmokeMain(battleRobotSmokeMain_StructA *arg0, battleRobotSmokeMain_StructC **arg1)
{
  s32 var_v0;
  battleRobotSmokeMain_StructB *temp_v1;
  temp_v1 = (*arg1)->unk30;
  var_v0 = temp_v1->unk4B;
  var_v0 += arg0->unk92;
  if (var_v0 < 0)
  {
    var_v0 = 0;
  }
  if (var_v0 >= 0x100)
  {
    var_v0 = 0xFF;
  }
  temp_v1->unk4B = var_v0;
  if (D_803897C0 != 0)
  {
    if (((!arg1) && (!arg1)) && (!arg1))
    {
    }
    D_803897C0(arg0);
  }
  if ((arg0->unk30 & 0x20) || (var_v0 == 0))
  {
    gobjDestroy();
  }
}


struct battleRobotSmokeRise_Struct2 {
    u8 pad0[0x48];
    u8 unk48;
};

struct battleRobotSmokeRise_Struct1 {
    u8 pad0[0x30];
    struct battleRobotSmokeRise_Struct2 *unk30;
};

struct battleRobotSmokeRise_Struct0 {
    u8 pad0[0x44];
    f32 unk44;
    u8 pad1[0x94 - 0x48];
    f32 unk94;
};

void battleRobotSmokeRise(struct battleRobotSmokeRise_Struct0 *arg0, struct battleRobotSmokeRise_Struct1 **arg1) {
    s32 var_v0;

    arg0->unk44 = (f32) (arg0->unk44 + arg0->unk94);
    var_v0 = (*arg1)->unk30->unk48 - 5;
    if (var_v0 < 0) {
        var_v0 = 0;
    }
    if (var_v0 >= 0x100) {
        var_v0 = 0xFF;
    }
    (*arg1)->unk30->unk48 = (u8) var_v0;
}




#undef battleRobotFragmentMain
/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8038BC90.s. */
const u8 D_8038BC90[0x24] =
    "%m%p\243\313\243\345\243\345\243\360 \243\364\243\350\243\351\243\363 \243\343\243\357\243\355\243\342\243\357\241\251\000";

/* Readonly diagnostics, formerly D_8038BCB4.s. */
const u8 D_8038BCB4[0xC] =
    "%m%p%d.%s\000\000";

/* Readonly diagnostics, formerly D_8038BCC0.s. */
const u8 D_8038BCC0[0x14] =
    "%m%p\243\331\243\305\243\323 %m%p\243\316\243\317";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BCD4[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BCD8[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly D_8038BCDC.s. */
const u8 D_8038BCDC[0x34] =
    "%m%p\243\322\243\345\243\360\243\354\243\341\243\343\243\345 \243\367\243\351\243\364\243\350 \243\367\243\350\243\351\243\343\243\350 \243\343\243\357\243\355\243\342\243\357\241\251";

/* Readonly diagnostics, formerly D_8038BD10.s. */
const u8 D_8038BD10[0xC] =
    "\243\305\243\315\243\320\243\324\243\331\000";

/* Readonly diagnostics, formerly D_8038BD1C.s. */
const u8 D_8038BD1C[0xC] =
    "\243\303\243\317\243\315\243\302\243\317\000";

/* Readonly diagnostics, formerly D_8038BD28.s. */
const u8 D_8038BD28[0x14] =
    "%m%p\243\331\243\305\243\323 %m%p\243\316\243\317";

/* Readonly diagnostics, formerly D_8038BD3C.s. */
const u8 D_8038BD3C[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly D_8038BD44.s. */
const u8 D_8038BD44[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly D_8038BD4C.s. */
const u8 D_8038BD4C[0x8] =
    "%m%p%s\000";

/* Readonly diagnostics, formerly D_8038BD54.s. */
const u8 D_8038BD54[0xC] =
    "%m%p%s\243\261\000\000\000";

/* Readonly diagnostics, formerly D_8038BD60.s. */
const u8 D_8038BD60[0xC] =
    "%m%p%s\243\262\000\000\000";

/* Readonly diagnostics, formerly D_8038BD6C.s. */
const u8 D_8038BD6C[0xC] =
    "%m%p%s\243\263\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD78[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD7C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD80[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD84[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD88[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD8C[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD90[0x4] =
    "\000\000\000";

/* Readonly diagnostics, formerly frozen rodata_8037FFF0. */
const u8 D_8038BD94[0x58] =
    "\000\000\000\000"
    "\000\000\000\000"
    "\000\000\000\000"
    "\245\355\245\334\245\303\245\310\307\372\310\257\245\250\245\325\245\247\245\257\245\310\264\260\316\273\n\000"
    "---------------------------------\307\313\312\322\276\303\265\356 %d\n\000\000";
/* hh-owned-pool battleRobotExplodeSparks 8038BDEC 8038BDF8 */
/* hh-owned-pool battleRobotExplodeSmoke 8038BDF8 8038BE08 */
/* hh-owned-pool battleRobotFragmentInit 8038BE08 8038BE20 */
/* hh-owned-pool battleRobotFragmentMain 8038BE20 8038BE4C */
