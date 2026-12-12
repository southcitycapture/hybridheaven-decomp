#include "common.h"

extern const f64 D_80219618;
extern const f64 D_80219620;
extern const f64 D_80219628;
extern const f64 D_80219630;
extern const f64 D_80219638;
extern const f64 D_80219640;
extern f32 D_801BBF74;
extern f32 D_8021955C;
extern f32 D_80219560;
extern f32 D_80219564;
extern f32 D_80219568;
extern f32 D_8021956C;
extern f32 D_80219570;
extern f32 D_80219574;
extern f32 D_80219578;
extern f32 D_8021957C;
extern f32 D_80219580;
extern f32 D_80219584;
extern f32 D_80219588;
extern f32 D_8021958C;
extern f32 D_80219590;
extern f32 D_80219594;
extern f32 D_80219598;
extern f32 D_8021959C;
extern f32 D_802195A0;
extern f32 D_802195A4;
extern f32 D_802195A8;
extern f32 D_802195AC;
extern f32 D_802195B0;
extern f32 D_802195B4;
extern f32 D_802195B8;
extern f32 D_802195BC;
extern f32 D_802195C0;
extern f32 D_802195C4;
extern f32 D_802195C8;
extern f32 D_802195CC;
extern f32 D_802195D0;
extern f32 D_802195D4;
extern f32 D_802195D8;
extern f32 D_802195DC;
extern f32 D_802195E0;
extern f32 D_802195E4;
extern f32 D_802195E8;
extern f32 D_802195EC;
extern f32 D_802195F0;
extern f32 D_80219610;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern f32 func_8002FC20(f32);
extern f64 D_802195F8;
extern f64 D_80219600;
extern f64 D_80219608;
extern f64 D_80219648;
extern f64 D_80219650;
extern s32 D_801BBC2C;
extern s32 dobjFlagsToDisplayList(void *);
extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 battleIsActive();
extern s32 fileLoadThrottled(void *arg0, u16 arg1, s32 arg2);
extern s32 fileRelease();
extern s32 kindGetAddr(s32, s32);
extern s32 func_801C3D20(f32, f32, f32);
extern s32 func_801C3D90();
extern s32 obj054OutOfRange(f32, f32, f32);
extern u16 D_8021774C[];
extern u8 gSdataModelDobjDesc[];
extern u8 gModelSetupDlOpa[];
extern void *D_80217870[];
extern void *D_80217880[];
extern void gobjDestroy();
extern void gobjSetMidProc(void *, void *);
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void sndPlay();
extern void objSetDobjKindModel(void *, s32, s32, s32);
extern void kindGetSegAddr(void *, void *, s32, s32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
extern void itemObjLoadModel();
extern void itemObjSetup();
extern void itemObjReleaseWait();
extern void itemObjBoxMain();
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern void (*D_8021793C[])();
extern void (*D_80217948[])();
typedef struct itemObjDestroy_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} itemObjDestroy_Struct;
extern void *objCreate(s32, itemObjDestroy_Struct, s32);

extern itemObjDestroy_Struct D_80217710;

struct itemObjCreate_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 unk9F;
    u16 unkA0;
    u16 unkA2;
    s32 unkA4;
    u16 unkA8;
};

struct itemObjCreate_Struct *itemObjCreate(f32 arg0, f32 arg1, f32 arg2, s16 arg3, s32 arg4, u8 arg5, u16 arg6)
{
    struct itemObjCreate_Struct *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, D_80217710, 7);
    if (temp_v0 != NULL) {
        temp_v0->unk9E = 0;
        temp_v0->unk90 = arg0;
        temp_v0->unk94 = arg1;
        temp_v0->unk98 = arg2;
        temp_v0->unk9C = arg3;
        temp_v0->unk40 = 0.0f;
        temp_v0->unk44 = 0.0f;
        temp_v0->unk48 = 0.0f;
        temp_v0->unk9F = arg5;
        temp_v0->unkA0 = arg6;
        temp_v0->unkA4 = arg4;
        temp_v0->unkA8 = 0;
        temp_v0->unkA2 = 0;
        temp_v0->unk2C = 0;
        return temp_v0;
    }
    return NULL;
}


extern itemObjDestroy_Struct D_80217738;

struct itemObjCreateBox_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 unk9F;
    u16 unkA0;
    u16 unkA2;
    s32 unkA4;
    u16 unkA8;
};

struct itemObjCreateBox_Struct *itemObjCreateBox(f32 arg0, f32 arg1, f32 arg2, s16 arg3, s32 arg4, u8 arg5, u16 arg6)
{
  struct itemObjCreateBox_Struct *temp_v0;
  temp_v0 = objCreate(D_801BBC2C, D_80217738, 7);
  if (temp_v0 != 0)
  {
    temp_v0->unk9E = 0;
    temp_v0->unk90 = arg0;
    temp_v0->unk94 = arg1;
    temp_v0->unk98 = arg2;
    temp_v0->unk9C = arg3;
    temp_v0->unk40 = 0.0f;
    temp_v0->unk44 = 0.0f;
    temp_v0->unk48 = 0.0f;
    temp_v0->unk9F = arg5;
    temp_v0->unkA0 = arg6;
    temp_v0->unkA2 = 0;
    temp_v0->unkA4 = arg4;
    temp_v0->unkA8 = 2;
    temp_v0->unkA2 = 0;
    temp_v0->unk2C = 0;
    return temp_v0;
  }
  return 0;
}



struct itemObjBoxStartOpen_Struct {
    u8 pad0[0x9E];
    u8 unk9E;
    u8 pad9F;
    u16 unkA0;
    u16 unkA2;
    u8 *unkA4;
    u16 unkA8;
};


s32 itemObjBoxStartOpen(struct itemObjBoxStartOpen_Struct *arg0) {
    void (*temp_v1)();
    u8 *temp_v0;

    if (!(arg0->unkA8 & 2)) {
        return 0;
    }
    if (arg0->unk9E != 0) {
        return 0;
    }
    arg0->unk9E = 1;
    temp_v0 = arg0->unkA4;
    arg0->unkA2 = 0;
    *temp_v0 |= 0xC;
    temp_v1 = D_80217948[arg0->unkA0];
    if (temp_v1 != NULL) {
        temp_v1();
    }
    return 1;
}


struct itemObjBoxStartClose_Struct {
    u8 pad0[0x9E];
    u8 unk9E;
    u8 pad9F;
    u16 unkA0;
    u16 unkA2;
    u8 *unkA4;
    u16 unkA8;
};

s32 itemObjBoxStartClose(struct itemObjBoxStartClose_Struct *arg0) {
    u8 *temp_v1;

    if (!(arg0->unkA8 & 2)) {
        return 0;
    }
    if (arg0->unk9E != 2) {
        return 0;
    }
    arg0->unk9E = 3;
    arg0->unkA2 = 0;
    temp_v1 = arg0->unkA4;
    *temp_v1 |= 4;
    temp_v1 = arg0->unkA4;
    *temp_v1 &= 0xFFF7;
    return 1;
}



extern itemObjDestroy_Struct D_80217724;

#define D_80217724 D_80217724__itemObjDestroy
#define objCreate objCreate__itemObjDestroy
#define itemObjCreate_Struct itemObjCreate_Struct__itemObjDestroy
#define itemObjDestroy_Struct itemObjDestroy_Struct__itemObjDestroy
typedef struct itemObjDestroy_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} itemObjDestroy_Struct;
extern void *objCreate(s32, itemObjDestroy_Struct, s32);
struct itemObjCreate_Struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x40 - 0x30];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 unk9F;
    u16 unkA0;
    u16 unkA2;
    s32 unkA4;
    u16 unkA8;
};
extern itemObjDestroy_Struct D_80217724;

s32 itemObjDestroy(u8 *arg0, s32 arg1) {
    struct itemObjCreate_Struct *replacement;
    u16 saved;

    if (arg0 != NULL) {
        saved = arg0[0x9F];
        gobjDestroy();
        replacement = objCreate(D_801BBC2C, D_80217724, 3);
        replacement->unk9F = saved;
        return 1;
    }
    return 0;
}
#undef D_80217724
#undef objCreate
#undef itemObjCreate_Struct
#undef itemObjDestroy_Struct

#define gobjSetMidProc gobjSetMidProc__itemObjProcInit
#define itemObjLoadModel itemObjLoadModel__itemObjProcInit
#define itemObjSetup itemObjSetup__itemObjProcInit

typedef struct itemObjProcInit_Struct {
    u8 pad0[0x9F];
    u8 unk9F;
    u8 pad1[0xA8 - 0xA0];
    u16 unkA8;
} itemObjProcInit_Struct;

extern void itemObjLoadModel();
extern void itemObjSetup();
void gobjSetMidProc(void *self, void *fn);

void itemObjProcInit(itemObjProcInit_Struct *arg0, s32 arg1) {
    if (D_8021774C[arg0->unk9F] == 0) {
        gobjSetMidProc(arg0, itemObjSetup);
        return;
    }
    arg0->unkA8 = arg0->unkA8 | 4;
    gobjSetMidProc(arg0, itemObjLoadModel);
}
#undef gobjSetMidProc
#undef itemObjLoadModel
#undef itemObjSetup



typedef struct itemObjLoadModel_Arg0 {
    u8 pad0[0xA8];
    u16 unkA8;
} itemObjLoadModel_Arg0;
void itemObjLoadModel(itemObjLoadModel_Arg0 *arg0, s32 arg1) {
    if (fileLoadThrottled(arg0, D_8021774C[((u8 *) arg0)[0x9F]], 0) != 0) {
        arg0->unkA8 = arg0->unkA8 & 0xFFFB;
        gobjSetMidProc(arg0, &itemObjSetup);
    }
}


struct itemObjSetup_Struct {
    u8 pad0[0x9F];
    u8 unk9F;
    u16 unkA0;
    u8 padA2[0xA8 - 0xA2];
    u16 unkA8;
};

void itemObjSetup(struct itemObjSetup_Struct *arg0, s32 arg1) {
    extern void (*D_802177A8[])();
    extern void (*D_802177B8[])();
    extern void itemObjMain();
    extern void itemObjIdle(s32, s32);
    void (*temp_v0)();
    void (*temp_v0_2)(void *, s32);

    temp_v0 = D_802177A8[arg0->unkA0];
    if (temp_v0 != NULL) {
        temp_v0();
    }
    temp_v0_2 = D_802177B8[arg0->unk9F];
    if (temp_v0_2 != NULL) {
        temp_v0_2(arg0, arg1);
    }
    if (arg0->unkA8 & 1) {
        gobjSetMidProc(arg0, itemObjIdle);
        return;
    }
    gobjSetMidProc(arg0, itemObjMain);
}


typedef struct itemObjMain_StructQ {
    u8 pad0[8];
    f32 unk8;
} itemObjMain_StructQ;

typedef struct itemObjMain_StructP {
    u8 pad0[0x2C];
    itemObjMain_StructQ *unk2C;
} itemObjMain_StructP;

typedef struct itemObjMain_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 unk9F;
    u16 unkA0;
    u8 padA2[6];
    u16 unkA8;
} itemObjMain_StructA;

extern itemObjMain_StructP *D_801BBCD0;

void itemObjMain(itemObjMain_StructA *arg0, s32 arg1)
{
  void *temp_v0;
  void *temp_v0_2;
  f32 temp_fv0;
  f32 temp_fv1;
  temp_v0 = D_80217870[arg0->unkA0];
  if (temp_v0 != 0)
  {
    ((void (*)(void)) temp_v0)();
  }
  if (!(arg0->unkA8 & 2))
  {
    temp_v0_2 = D_80217880[arg0->unk9F];
    if (temp_v0_2 != 0)
    {
      ((void (*)(itemObjMain_StructA *, s32)) temp_v0_2)(arg0, arg1);
    }
  }
  if (arg0->unk74 != 0)
  {
 if (func_801C3D20(arg0->unk90, arg0->unk98, 20.0f) != 0) { temp_fv1 = D_801BBCD0->unk2C->unk8; temp_fv0 = arg0->unk94; if (((temp_fv0 - 5.0f) <= temp_fv1) && (temp_fv1 < (temp_fv0 + 40.0f))) { arg0->unk2C = arg0->unk2C | 0x800; return; } }
    arg0->unk2C = arg0->unk2C & (~0x800);
  }
}


void itemObjIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

#define itemObjReleaseWait itemObjReleaseWait__itemObjReleaseInit

extern void itemObjReleaseWait();

typedef struct itemObjReleaseInit_Struct {
    u8 pad0[0xA2];
    s16 unkA2;
} itemObjReleaseInit_Struct;

void itemObjReleaseInit(itemObjReleaseInit_Struct *arg0, s32 arg1) {
    arg0->unkA2 = 0;
    gobjSetMidProc(arg0, itemObjReleaseWait);
}
#undef itemObjReleaseWait


struct itemObjReleaseWait_Struct {
    u8 pad0[0x9F];
    u8 unk9F;
    u8 pad1[2];
    s16 unkA2;
};

void itemObjReleaseWait(struct itemObjReleaseWait_Struct *arg0, s32 arg1) {
    if (arg0->unkA2++ >= 4 && fileRelease(D_8021774C[arg0->unk9F], arg0) != 0) {
        gobjDestroy(arg0);
    }
}

#define itemObjBoxMain itemObjBoxMain__itemObjBoxInit

typedef struct itemObjBoxInit_Struct {
    u8 pad[0xA0];
    u16 unkA0;
} itemObjBoxInit_Struct;

extern void itemObjBoxMain();

void itemObjBoxInit(itemObjBoxInit_Struct *arg0, s32 arg1) {
    void (*temp_v0)(void *, s32);

    if (func_801C3D90(arg0, arg1) != 0) {
        temp_v0 = (void (*)(void *, s32)) D_8021793C[arg0->unkA0];
        if (temp_v0 != NULL) {
            temp_v0(arg0, arg1);
        }
        gobjSetMidProc(arg0, itemObjBoxMain);
    }
}
#undef itemObjBoxMain


typedef struct itemObjBoxMain_StructQ {
    u8 pad[0x30];
    f32 unk30;
    f32 unk34;
    f32 unk38;
} itemObjBoxMain_StructQ;
typedef struct itemObjBoxMain_StructP {
    u8 pad[0x2C];
    itemObjBoxMain_StructQ *unk2C;
} itemObjBoxMain_StructP;
extern itemObjBoxMain_StructP *D_801BBCD8;

void itemObjBoxMain(itemObjMain_StructA *arg0) {
    extern void (*D_80217954[])();
    void (*temp_v0)();
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    itemObjBoxMain_StructQ *temp_v0_2;

    temp_v0 = D_80217954[arg0->unkA0];
    if (temp_v0 != NULL) {
        temp_v0();
    }
    if (arg0->unk74 != 0) {
        if ((((func_801C3D20(arg0->unk90, arg0->unk98, 50.0f) != 0) && (temp_fv0 = arg0->unk94, temp_fv1 = D_801BBCD0->unk2C->unk8, ((temp_fv0 - 5.0f) <= temp_fv1)) && (temp_fv1 < (temp_fv0 + 40.0f))) || ((temp_v0_2 = D_801BBCD8->unk2C, temp_fv0_2 = temp_v0_2->unk38 - arg0->unk98, temp_fv1_2 = temp_v0_2->unk30 - arg0->unk90, (func_8002FC20((temp_fv0_2 * temp_fv0_2) + (temp_fv1_2 * temp_fv1_2)) <= 20.0f)) && (temp_fv0_3 = arg0->unk94, temp_fv1_3 = D_801BBCD8->unk2C->unk34, ((temp_fv0_3 - 2.0f) <= temp_fv1_3)) && (temp_fv1_3 < (temp_fv0_3 + 30.0f)))) && (battleIsActive() == 0)) {
            arg0->unk2C |= 0x800;
            return;
        }
        arg0->unk2C &= ~0x800;
    }
}

/* Readonly diagnostics, formerly D_80219360.s. */
const u8 D_80219360[0x1FC] =
    "\245\242\245\244\245\306\245\340\245\252\245\326\245\270\245\247\245\257\245\310\275\320\270\275\n\000\000\000"
    "X : %f  Y : %f Z : %f  RY : %xh  KIND : %d  PAT : %d  ITBL : %xh\n\000\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\245\252\245\326\245\270\245\247\245\257\245\310\275\320\270\275\n\000"
    "X : %f  Y : %f Z : %f  RY : %xh  KIND : %d  PAT : %d  ITBL : %xh\n\000\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\244\307\244\317\244\242\244\352\244\336\244\273\244\363\n\000\000\000"
    "\264\373\244\313\263\253\244\244\244\306\244\244\244\336\244\271\n\000\000\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\244\307\244\317\244\242\244\352\244\336\244\273\244\363\n\000\000\000"
    "\264\373\244\313\312\304\244\270\244\306\244\244\244\336\244\271\n\000\000\000"
    "\241\343Rom No[%d]\244\362\263\253\312\374\241\344\n\000\000\000"
    "\241\343Rom No[%d]\244\362\305\270\263\253\241\344\n\000\000\000"
    "\241\343Rom No[%d]\244\362\305\270\263\253\275\252\316\273\241\344\n\000\000\000"
    "\241\343Rom No[%d]\244\316\263\253\312\374\275\252\316\273\241\344\n\000\000\000"
    "\245\242\245\244\245\306\245\340\244\254\272\302\311\270\244\316\310\317\260\317\263\260\244\313\244\242\244\353\244\316\244\307\245\271\245\310\245\303\245\327\244\267\244\336\244\271\n\000"
    "\245\242\245\244\245\306\245\340\243\302\243\317\243\330\276\256\244\254\272\302\311\270\244\316\310\317\260\317\263\260\244\313\244\242\244\353\244\316\244\307\245\271\245\310\245\303\245\327\244\267\244\336\244\271\n";

struct itemObjKind01Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind01Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind01Model_StructX *unk30;
};

struct itemObjKind01Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind01Model(struct itemObjKind01Model_StructA *arg0, struct itemObjKind01Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind01Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x20F, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind02Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind02Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind02Model_StructX *unk30;
};

struct itemObjKind02Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind02Model(struct itemObjKind02Model_StructA *arg0, struct itemObjKind02Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind02Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x20F, 1);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind03Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind03Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind03Model_StructX *unk30;
};

struct itemObjKind03Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind03Model(struct itemObjKind03Model_StructA *arg0, struct itemObjKind03Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind03Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x20F, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind04Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind04Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind04Model_StructX *unk30;
};

struct itemObjKind04Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind04Model(struct itemObjKind04Model_StructA *arg0, struct itemObjKind04Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind04Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x20F, 3);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind05Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind05Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind05Model_StructX *unk30;
};

struct itemObjKind05Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind05Model(struct itemObjKind05Model_StructA *arg0, struct itemObjKind05Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind05Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x210, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind06Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind06Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind06Model_StructX *unk30;
};

struct itemObjKind06Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind06Model(struct itemObjKind06Model_StructA *arg0, struct itemObjKind06Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind06Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x210, 1);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind07Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind07Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind07Model_StructX *unk30;
};

struct itemObjKind07Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind07Model(struct itemObjKind07Model_StructA *arg0, struct itemObjKind07Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind07Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x210, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind08Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind08Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind08Model_StructX *unk30;
};

struct itemObjKind08Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind08Model(struct itemObjKind08Model_StructA *arg0, struct itemObjKind08Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind08Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x210, 3);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind09Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind09Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind09Model_StructX *unk30;
};

struct itemObjKind09Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind09Model(struct itemObjKind09Model_StructA *arg0, struct itemObjKind09Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind09Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x211, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind10Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind10Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind10Model_StructX *unk30;
};

struct itemObjKind10Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind10Model(struct itemObjKind10Model_StructA *arg0, struct itemObjKind10Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind10Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x211, 1);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind11Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind11Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind11Model_StructX *unk30;
};

struct itemObjKind11Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind11Model(struct itemObjKind11Model_StructA *arg0, struct itemObjKind11Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind11Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x211, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind12Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind12Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind12Model_StructX *unk30;
};

struct itemObjKind12Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind12Model(struct itemObjKind12Model_StructA *arg0, struct itemObjKind12Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind12Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x211, 3);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind13Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind13Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind13Model_StructX *unk30;
};

struct itemObjKind13Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind13Model(struct itemObjKind13Model_StructA *arg0, struct itemObjKind13Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind13Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x212, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind14Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind14Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind14Model_StructX *unk30;
};

struct itemObjKind14Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind14Model(struct itemObjKind14Model_StructA *arg0, struct itemObjKind14Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind14Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x212, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind15Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind15Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind15Model_StructX *unk30;
};

struct itemObjKind15Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind15Model(struct itemObjKind15Model_StructA *arg0, struct itemObjKind15Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind15Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x212, 4);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind16Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind16Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind16Model_StructX *unk30;
};

struct itemObjKind16Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind16Model(struct itemObjKind16Model_StructA *arg0, struct itemObjKind16Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind16Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x213, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind17Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind17Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind17Model_StructX *unk30;
};

struct itemObjKind17Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind17Model(struct itemObjKind17Model_StructA *arg0, struct itemObjKind17Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind17Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x213, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind18Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind18Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind18Model_StructX *unk30;
};

struct itemObjKind18Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind18Model(struct itemObjKind18Model_StructA *arg0, struct itemObjKind18Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind18Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x213, 4);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind19Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind19Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind19Model_StructX *unk30;
};

struct itemObjKind19Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind19Model(struct itemObjKind19Model_StructA *arg0, struct itemObjKind19Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind19Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x213, 6);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind20Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind20Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind20Model_StructX *unk30;
};

struct itemObjKind20Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind20Model(struct itemObjKind20Model_StructA *arg0, struct itemObjKind20Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind20Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x214, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind21Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind21Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind21Model_StructX *unk30;
};

struct itemObjKind21Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind21Model(struct itemObjKind21Model_StructA *arg0, struct itemObjKind21Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind21Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x215, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind22Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind22Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind22Model_StructX *unk30;
};

struct itemObjKind22Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind22Model(struct itemObjKind22Model_StructA *arg0, struct itemObjKind22Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind22Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x214, 1);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind23Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind23Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind23Model_StructX *unk30;
};

struct itemObjKind23Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind23Model(struct itemObjKind23Model_StructA *arg0, struct itemObjKind23Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind23Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x215, 1);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind24Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind24Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind24Model_StructX *unk30;
};

struct itemObjKind24Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind24Model(struct itemObjKind24Model_StructA *arg0, struct itemObjKind24Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind24Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x214, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind25Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind25Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind25Model_StructX *unk30;
};

struct itemObjKind25Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind25Model(struct itemObjKind25Model_StructA *arg0, struct itemObjKind25Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind25Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x215, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind26Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind26Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind26Model_StructX *unk30;
};

struct itemObjKind26Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind26Model(struct itemObjKind26Model_StructA *arg0, struct itemObjKind26Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind26Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x214, 3);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind27Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind27Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind27Model_StructX *unk30;
};

struct itemObjKind27Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind27Model(struct itemObjKind27Model_StructA *arg0, struct itemObjKind27Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind27Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x215, 3);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind28Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind28Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind28Model_StructX *unk30;
};

struct itemObjKind28Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind28Model(struct itemObjKind28Model_StructA *arg0, struct itemObjKind28Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind28Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x214, 4);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind29Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind29Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind29Model_StructX *unk30;
};

struct itemObjKind29Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind29Model(struct itemObjKind29Model_StructA *arg0, struct itemObjKind29Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind29Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x215, 4);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind30Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind30Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind30Model_StructX *unk30;
};

struct itemObjKind30Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind30Model(struct itemObjKind30Model_StructA *arg0, struct itemObjKind30Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind30Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x216, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind31Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind31Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind31Model_StructX *unk30;
};

struct itemObjKind31Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind31Model(struct itemObjKind31Model_StructA *arg0, struct itemObjKind31Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind31Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x216, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind32Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind32Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind32Model_StructX *unk30;
};

struct itemObjKind32Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind32Model(struct itemObjKind32Model_StructA *arg0, struct itemObjKind32Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind32Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x216, 4);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind33Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind33Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind33Model_StructX *unk30;
};

struct itemObjKind33Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind33Model(struct itemObjKind33Model_StructA *arg0, struct itemObjKind33Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind33Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x217, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind34Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind34Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind34Model_StructX *unk30;
};

struct itemObjKind34Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind34Model(struct itemObjKind34Model_StructA *arg0, struct itemObjKind34Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind34Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x217, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind35Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind35Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind35Model_StructX *unk30;
};

struct itemObjKind35Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind35Model(struct itemObjKind35Model_StructA *arg0, struct itemObjKind35Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind35Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x218, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind36Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind36Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind36Model_StructX *unk30;
};

struct itemObjKind36Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind36Model(struct itemObjKind36Model_StructA *arg0, struct itemObjKind36Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind36Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x218, 1);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind37Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[12];
    void *unk30;
};

struct itemObjKind37Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind37Model_StructX *unk30;
};

struct itemObjKind37Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind37Model(struct itemObjKind37Model_StructA *arg0, struct itemObjKind37Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind37Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x218, 2);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}


struct itemObjKind38Model_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    u8 pad24[0xC];
    void *unk30;
};

struct itemObjKind38Model_StructO {
    u8 pad0[0x30];
    struct itemObjKind38Model_StructX *unk30;
};

struct itemObjKind38Model_StructA {
    u8 pad0[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 padA0[10];
    u16 unkA8;
};


void itemObjKind38Model(struct itemObjKind38Model_StructA *arg0, struct itemObjKind38Model_StructO **arg1) {
    f32 temp_fv0;
    struct itemObjKind38Model_StructX *temp_v0;

    if (!(arg0->unkA8 & 1)) {
        dobjCreate(arg0, gSdataModelDobjDesc);
        gobjCollectDobjs(arg0);
        objSetDobjKindModel(arg0, 0, 0x21B, 0);
        (*arg1)->unk30->unk30 = gModelSetupDlOpa;
        (*arg1)->unk30->unk20 = 0.00999999978f;
        temp_v0 = (*arg1)->unk30;
        temp_fv0 = temp_v0->unk20;
        temp_v0->unk1C = temp_fv0;
        (*arg1)->unk30->unk18 = temp_fv0;
        (*arg1)->unk30->unk4 = arg0->unk90;
        (*arg1)->unk30->unk8 = arg0->unk94 + 2.0f;
        (*arg1)->unk30->unkC = arg0->unk98;
        (*arg1)->unk30->unk12 = arg0->unk9C;
    }
}



typedef struct itemObjStyle1Ground_Struct {
    u8 pad[0x90];
    f32 unk90;
    f32 unk94;
    f32 unk98;
} itemObjStyle1Ground_Struct;

void itemObjStyle1Ground(itemObjStyle1Ground_Struct *arg0, s32 arg1) {
    if (colLineTest(arg0->unk90, arg0->unk94, arg0->unk98, arg0->unk90, arg0->unk94 - 1000.0f, arg0->unk98) != 0) {
        arg0->unk94 = D_801BBF74;
    }
}


void itemObjStyle2Hide(u8 *arg0, s32 arg1) {
    *(u16 *)(arg0 + 0xA8) = *(u16 *)(arg0 + 0xA8) | 1;
}


typedef struct itemObjStyle3Drop_Arg0 {
    u8 pad0[0xA8];
    u16 unkA8;
} itemObjStyle3Drop_Arg0;
void itemObjStyle3Drop(itemObjStyle3Drop_Arg0 *arg0, s32 arg1) {
    u16 *flags = &arg0->unkA8;

    *flags = *flags | 8;
}


struct itemObjSyncModel_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
};

struct itemObjSyncModel_StructC {
    u8 pad0[0x30];
    struct itemObjSyncModel_StructB *unk30;
};

struct itemObjSyncModel_StructA {
    u8 pad0[0x24];
    struct itemObjSyncModel_StructC *unk24;
    u8 pad28[0x90 - 0x28];
    f32 unk90;
    f32 unk94;
    f32 unk98;
};

void itemObjSyncModel(struct itemObjSyncModel_StructA *arg0, s32 arg1) {
    arg0->unk24->unk30->unk4 = arg0->unk90;
    arg0->unk24->unk30->unk8 = (f32) ((f64) arg0->unk94 + 1.5);
    arg0->unk24->unk30->unkC = arg0->unk98;
}


void itemObjStyleStepNone(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

typedef struct itemObjBox2Build_StructD {
    u8 pad0[0xF32];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} itemObjBox2Build_StructD;
extern itemObjBox2Build_StructD gGameWork;

typedef struct itemObjStyle3Fall_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad9C[0xA8 - 0x9C];
    u16 unkA8;
} itemObjStyle3Fall_Struct;


#define gGameWork gGameWork__itemObjStyle3Fall
#define itemObjStyle3Fall_Struct itemObjStyle3Fall_Struct__itemObjStyle3Fall
#define itemObjBox0Main_StructD itemObjBox0Main_StructD__itemObjStyle3Fall
extern u8 gGameWork[];
typedef struct itemObjBox0Main_StructD {
    u8 pad0[0x35A];
    u8 unk35A;
    u8 pad35B[0x29];
    f32 unk384;
} itemObjBox0Main_StructD;


typedef struct itemObjStyle3Fall_Struct {
    u8 pad0[0x40];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    u8 pad9C[0xA8 - 0x9C];
    u16 unkA8;
} itemObjStyle3Fall_Struct;

void itemObjStyle3Fall(itemObjStyle3Fall_Struct *arg0, s32 arg1)
{
    if (obj054OutOfRange(arg0->unk90, arg0->unk94, arg0->unk98) != 0) {
        arg0->unk40 = 0.0f;
        arg0->unk44 = 0.0f;
        arg0->unk48 = 0.0f;
        return;
    }
    if (arg0->unkA8 & 8) {
        arg0->unk94 = arg0->unk94 + arg0->unk44;
        arg0->unk44 = ((f64) arg0->unk44) - 0.2;
        if ((colLineTest(arg0->unk90, arg0->unk94 - (2.0 * arg0->unk44), arg0->unk98, arg0->unk90, arg0->unk94 - 0.6, arg0->unk98) != 0) && (((itemObjBox0Main_StructD *) gGameWork)->unk35A != 0x16)) {
            arg0->unk94 = ((itemObjBox0Main_StructD *) gGameWork)->unk384;
            arg0->unk44 = 0.0f;
        }
    }
    if (obj054OutOfRange(arg0->unk90, arg0->unk94, arg0->unk98) != 0) {
        arg0->unkA8 = arg0->unkA8 & 0xFFF7;
        arg0->unk44 = 0.0f;
    }
}
#undef gGameWork
#undef itemObjStyle3Fall_Struct
#undef itemObjBox0Main_StructD


struct itemObjBox0Build_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct itemObjBox0Build_StructO {
    u8 pad0[0x30];
    struct itemObjBox0Build_StructX *unk30;
};
struct itemObjBox0Build_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F;
    u8 padA0[4];
    u8 *unkA4;
};




struct itemObjBox0Build_StructModel {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
};
struct itemObjBox0Build_StructObj {
    u8 pad0[0x30];
    struct itemObjBox0Build_StructModel *unk30;
};
struct itemObjBox0Build_StructActor {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F;
    u8 padA0[4];
    u8 *unkA4;
};

void itemObjBox0Build(struct itemObjBox0Build_StructActor *arg0, struct itemObjBox0Build_StructObj **arg1) {
    struct itemObjBox0Build_StructModel *v;

    dobjCreate(arg0, gSdataModelDobjDesc);
    dobjCreate(arg0, gSdataModelDobjDesc);
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCD, 0);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = 1.0f;
    v = arg1[0]->unk30;
    v->unk1C = v->unk20;
    arg1[0]->unk30->unk18 = v->unk20;
    arg1[0]->unk30->unk4 = arg0->unk90;
    arg1[0]->unk30->unk8 = arg0->unk94;
    arg1[0]->unk30->unkC = arg0->unk98;
    arg1[0]->unk30->unk12 = arg0->unk9C;
    v = arg1[0]->unk30;
    v->unk24 = v->unk24 | 0x400;
    arg1[0]->unk30->unk4C = gGameWork.unkF32;
    arg1[0]->unk30->unk4D = gGameWork.unkF33;
    arg1[0]->unk30->unk4E = gGameWork.unkF34;
    arg1[0]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 1, 0xCD, 1);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = 1.0f;
    v = arg1[1]->unk30;
    v->unk1C = v->unk20;
    arg1[1]->unk30->unk18 = v->unk20;
    arg1[1]->unk30->unk4 = mathSinTbl13(arg0->unk9C + 0x800) * 3.0f + arg0->unk90;
    arg1[1]->unk30->unk8 = arg0->unk94 + 3.0f;
    arg1[1]->unk30->unkC = mathCosTbl13(arg0->unk9C + 0x800) * 3.0f + arg0->unk98;
    arg1[1]->unk30->unk12 = (s16)(arg0->unk9C + 0x800) & 0x1FFF;
    v = arg1[1]->unk30;
    v->unk24 = v->unk24 | 0x400;
    arg1[1]->unk30->unk4C = gGameWork.unkF32;
    arg1[1]->unk30->unk4D = gGameWork.unkF33;
    arg1[1]->unk30->unk4E = gGameWork.unkF34;
    arg1[1]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 2, 0xCD, 1);
    arg1[2]->unk30->unk24 = 0x13;
    arg1[2]->unk30->unk30 = dobjFlagsToDisplayList(arg1[2]);
    arg1[2]->unk30->unk20 = 1.0f;
    v = arg1[2]->unk30;
    v->unk1C = v->unk20;
    arg1[2]->unk30->unk18 = v->unk20;
    arg1[2]->unk30->unk4 = mathSinTbl13(arg0->unk9C - 0x800) * 3.0f + arg0->unk90;
    arg1[2]->unk30->unk8 = arg0->unk94 + 3.0f;
    arg1[2]->unk30->unkC = mathCosTbl13(arg0->unk9C - 0x800) * 3.0f + arg0->unk98;
    arg1[2]->unk30->unk12 = (s16)(arg0->unk9C - 0x800) & 0x1FFF;
    v = arg1[2]->unk30;
    v->unk24 = v->unk24 | 0x400;
    arg1[2]->unk30->unk4C = gGameWork.unkF32;
    arg1[2]->unk30->unk4D = gGameWork.unkF33;
    arg1[2]->unk30->unk4E = gGameWork.unkF34;
    arg1[2]->unk30->unk4F = gGameWork.unkF35;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xCD, 2);
    if (*arg0->unkA4 & 8) {
        f64 d = 1.3;
        arg0->unk9E = 2;
        arg1[1]->unk30->unk8 = (f64)(arg0->unk94 + 3.0f) + d;
        arg1[1]->unk30->unk10 = 0xE38;
        arg1[2]->unk30->unk8 = (f64)(arg0->unk94 + 3.0f) + d;
        arg1[2]->unk30->unk10 = 0xE38;
    }
}


typedef struct itemObjBox1Build_B {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x4C - 0x34];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} itemObjBox1Build_B;

typedef struct itemObjBox1Build_A {
    u8 pad0[0x30];
    itemObjBox1Build_B *unk30;
} itemObjBox1Build_A;

typedef struct itemObjBox1Build_C {
    itemObjBox1Build_A *unk0;
    itemObjBox1Build_A *unk4;
} itemObjBox1Build_C;

typedef struct itemObjBox1Build_P {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x90 - 0x78];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F;
    u8 padA0[4];
    u8 *unkA4;
} itemObjBox1Build_P;

void itemObjBox1Build(itemObjBox1Build_P *arg0, itemObjBox1Build_C *arg1) {
    itemObjBox1Build_B *v;
    f32 f;
    dobjCreate(arg0, gSdataModelDobjDesc);
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCD, 3);
    arg1->unk0->unk30->unk24 = 0x13;
    arg1->unk0->unk30->unk30 = dobjFlagsToDisplayList(arg1->unk0);
    arg1->unk0->unk30->unk20 = 1.0f;
    v = arg1->unk0->unk30;
    f = v->unk20;
    v->unk1C = f;
    arg1->unk0->unk30->unk18 = f;
    arg1->unk0->unk30->unk4 = arg0->unk90;
    arg1->unk0->unk30->unk8 = arg0->unk94;
    arg1->unk0->unk30->unkC = arg0->unk98;
    arg1->unk0->unk30->unk12 = arg0->unk9C;
    v = arg1->unk0->unk30;
    v->unk24 |= 0x400;
    arg1->unk0->unk30->unk4C = gGameWork.unkF32;
    arg1->unk0->unk30->unk4D = gGameWork.unkF33;
    arg1->unk0->unk30->unk4E = gGameWork.unkF34;
    arg1->unk0->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 1, 0xCD, 4);
    arg1->unk4->unk30->unk24 = 0x13;
    arg1->unk4->unk30->unk30 = dobjFlagsToDisplayList(arg1->unk4);
    arg1->unk4->unk30->unk20 = 1.0f;
    v = arg1->unk4->unk30;
    f = v->unk20;
    v->unk1C = f;
    arg1->unk4->unk30->unk18 = f;
    arg1->unk4->unk30->unk4 = arg0->unk90;
    arg1->unk4->unk30->unk8 = arg0->unk94;
    arg1->unk4->unk30->unkC = arg0->unk98;
    arg1->unk4->unk30->unk12 = arg0->unk9C;
    v = arg1->unk4->unk30;
    v->unk24 |= 0x400;
    arg1->unk4->unk30->unk4C = gGameWork.unkF32;
    arg1->unk4->unk30->unk4D = gGameWork.unkF33;
    arg1->unk4->unk30->unk4E = gGameWork.unkF34;
    arg1->unk4->unk30->unk4F = gGameWork.unkF35;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xCD, 5);
    if (*arg0->unkA4 & 8) {
        arg0->unk9E = 2;
        arg1->unk4->unk30->unk8 = arg0->unk94 + 8.0f;
        arg0->unk74 = kindGetAddr(0xCD, 6);
    }
}


typedef struct itemObjBox2Build_StructX {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
    u8 pad14[4];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[8];
    s32 unk30;
    u8 pad34[0x18];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} itemObjBox2Build_StructX;

typedef struct itemObjBox2Build_StructO {
    u8 pad0[0x30];
    itemObjBox2Build_StructX *unk30;
} itemObjBox2Build_StructO;

typedef struct itemObjBox2Build_StructA {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x44];
    s32 unk74;
    u8 pad78[0x18];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
} itemObjBox2Build_StructA;

typedef struct itemObjBox2Build_StructS {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} itemObjBox2Build_StructS;



void itemObjBox2Build(itemObjBox2Build_StructA *arg0, itemObjBox2Build_StructO **arg1) {
    itemObjBox2Build_StructS s;

    s = *(itemObjBox2Build_StructS *)gSdataModelDobjDesc;
    s.unk4 = 0x80000C00;
    dobjCreate(arg0, &s);
    dobjCreate(arg0, &s);
    dobjCreate(arg0, &s);
    dobjCreate(arg0, &s);
    gobjCollectDobjs(arg0);
    objSetDobjKindModel(arg0, 0, 0xCE, 4);
    arg1[0]->unk30->unk24 = 0x13;
    arg1[0]->unk30->unk30 = dobjFlagsToDisplayList(arg1[0]);
    arg1[0]->unk30->unk20 = 1.0f;
    arg1[0]->unk30->unk18 = arg1[0]->unk30->unk1C = arg1[0]->unk30->unk20;
    arg1[0]->unk30->unk4 = arg0->unk90;
    arg1[0]->unk30->unk8 = arg0->unk94;
    arg1[0]->unk30->unkC = arg0->unk98;
    arg1[0]->unk30->unk12 = arg0->unk9C;
    arg1[0]->unk30->unk24 |= 0x400;
    arg1[0]->unk30->unk4C = gGameWork.unkF32;
    arg1[0]->unk30->unk4D = gGameWork.unkF33;
    arg1[0]->unk30->unk4E = gGameWork.unkF34;
    arg1[0]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 1, 0xCE, 5);
    arg1[1]->unk30->unk24 = 0x13;
    arg1[1]->unk30->unk30 = dobjFlagsToDisplayList(arg1[1]);
    arg1[1]->unk30->unk20 = 1.0f;
    arg1[1]->unk30->unk18 = arg1[1]->unk30->unk1C = arg1[1]->unk30->unk20;
    arg1[1]->unk30->unk4 = arg0->unk90;
    arg1[1]->unk30->unk8 = arg0->unk94;
    arg1[1]->unk30->unkC = arg0->unk98;
    arg1[1]->unk30->unk12 = arg0->unk9C;
    arg1[1]->unk30->unk24 |= 0x400;
    arg1[1]->unk30->unk4C = gGameWork.unkF32;
    arg1[1]->unk30->unk4D = gGameWork.unkF33;
    arg1[1]->unk30->unk4E = gGameWork.unkF34;
    arg1[1]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 2, 0xCE, 6);
    kindGetSegAddr(arg0, (u8 *)arg1[2]->unk30 + 0x40, 0xCE, 9);
    arg1[2]->unk30->unk24 = 0x13;
    arg1[2]->unk30->unk30 = dobjFlagsToDisplayList(arg1[2]);
    arg1[2]->unk30->unk20 = 1.0f;
    arg1[2]->unk30->unk18 = arg1[2]->unk30->unk1C = arg1[2]->unk30->unk20;
    arg1[2]->unk30->unk4 = arg0->unk90 - 2.0 * mathSinTbl13(arg0->unk9C);
    arg1[2]->unk30->unk8 = arg0->unk94;
    arg1[2]->unk30->unkC = arg0->unk98 - 2.0 * mathCosTbl13(arg0->unk9C);
    arg1[2]->unk30->unk12 = arg0->unk9C;
    arg1[2]->unk30->unk24 |= 0x400;
    arg1[2]->unk30->unk4C = gGameWork.unkF32;
    arg1[2]->unk30->unk4D = gGameWork.unkF33;
    arg1[2]->unk30->unk4E = gGameWork.unkF34;
    arg1[2]->unk30->unk4F = gGameWork.unkF35;
    objSetDobjKindModel(arg0, 3, 0xCE, 7);
    arg1[3]->unk30->unk24 = 0x13;
    arg1[3]->unk30->unk30 = dobjFlagsToDisplayList(arg1[3]);
    arg1[3]->unk30->unk20 = 1.0f;
    arg1[3]->unk30->unk18 = arg1[3]->unk30->unk1C = arg1[3]->unk30->unk20;
    arg1[3]->unk30->unk4 = arg0->unk90;
    arg1[3]->unk30->unk8 = arg0->unk94;
    arg1[3]->unk30->unkC = arg0->unk98;
    arg1[3]->unk30->unk12 = arg0->unk9C;
    arg1[3]->unk30->unk24 |= 0x400;
    arg1[3]->unk30->unk4C = gGameWork.unkF32;
    arg1[3]->unk30->unk4D = gGameWork.unkF33;
    arg1[3]->unk30->unk4E = gGameWork.unkF34;
    arg1[3]->unk30->unk4F = gGameWork.unkF35;
    arg0->unk2C |= 0x800;
    arg0->unk74 = kindGetAddr(0xCE, 8);
}


struct itemObjBox0OpenStart_Struct {
    u8 pad0[0xA2];
    u16 unkA2;
    u8 pad1[0xAC - 0xA4];
    f32 unkAC;
};

void itemObjBox0OpenStart(struct itemObjBox0OpenStart_Struct *arg0) {
    arg0->unkAC = 0.400000006f;
    arg0->unkA2 = 0;
}


struct itemObjBox1OpenStart_Struct {
    u8 pad0[0xA2];
    u16 unkA2;
};

void itemObjBox1OpenStart(struct itemObjBox1OpenStart_Struct *arg0) {
    arg0->unkA2 = 0;
}


struct itemObjBox2OpenStart_Struct {
    u8 pad0[0xA2];
    u16 unkA2;
};

void itemObjBox2OpenStart(struct itemObjBox2OpenStart_Struct *arg0) {
    arg0->unkA2 = 0;
}

#define itemObjBox2Build_StructD itemObjBox2Build_StructD__itemObjBox0Main
typedef struct itemObjBox2Build_StructD {
    u8 pad0[0xF32];
    u8 unkF32;
    u8 unkF33;
    u8 unkF34;
    u8 unkF35;
} itemObjBox2Build_StructD;


typedef struct itemObjBox0Main_StructA {
    u8 pad0[0x40];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x2C];
    f32 unk78, unk7C, unk80;
    s16 unk84, unk86, unk88;
    u8 pad8A[6];
    f32 unk90, unk94, unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F[3];
    s16 unkA2;
    u8 *unkA4;
    u8 padA8[4];
    f32 unkAC;
} itemObjBox0Main_StructA;
typedef struct itemObjBox0Main_StructM {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    s16 unk10;
} itemObjBox0Main_StructM;
typedef struct itemObjBox0Main_StructO {
    u8 pad0[0x30];
    itemObjBox0Main_StructM *unk30;
} itemObjBox0Main_StructO;
typedef struct itemObjBox0Main_StructD {
    u8 pad0[0x35A];
    u8 unk35A;
    u8 pad35B[0x29];
    f32 unk384;
} itemObjBox0Main_StructD;

#define WORLD ((itemObjBox0Main_StructD *) &gGameWork)

void itemObjBox0Main(itemObjBox0Main_StructA *arg0, itemObjBox0Main_StructO **arg1) {
    u8 *sp34;
    f32 mag, input, y, vel;
    f64 dy;
    s32 first;
    s32 v0;
    itemObjBox0Main_StructM *p, *left, *right;
    s16 angle;

    sp34 = arg0->unkA4;
    switch (arg0->unk9E) {
case 1:
    first = (arg0->unkA2++ == 0);
    if (first) sndPlay(0x112);
    left = arg1[1]->unk30;
    left->unk8 += arg0->unkAC;
    right = arg1[2]->unk30;
    right->unk8 += arg0->unkAC;
    arg0->unkAC *= 0.7;
    mag = arg0->unkAC < 0.0f ? -(arg0->unkAC *= 0.7) : (arg0->unkAC *= 0.7);
    if (mag < 0.01) {
        arg0->unk9E = 4;
        arg0->unkA2 = 0;
    }
    goto done;
case 4:
    left = arg1[1]->unk30;
    angle = left->unk10;
    if (angle < 0x471) {
        arg0->unkA2 += 0x10;
        left = arg1[1]->unk30;
        angle = left->unk10;
    }
    if (angle >= 0x9C8) {
        arg0->unkA2 -= 0x10;
        left = arg1[1]->unk30;
        angle = left->unk10;
    }
    left->unk10 = angle + arg0->unkA2;
    arg1[2]->unk30->unk10 += arg0->unkA2;
    if (arg0->unkA2 == 0) {
        arg1[1]->unk30->unk10 = 0xE38;
        arg1[2]->unk30->unk10 = 0xE38;
        arg0->unk9E = 2;
        *arg0->unkA4 |= 8;
        *arg0->unkA4 &= 0xFFFB;
    }
    goto done;
case 3:
    if (arg0->unkA2 == 0) sndPlay(0x113);
    left = arg1[1]->unk30;
    angle = left->unk10;
    if (angle < 0x471) {
        arg0->unkA2 += 0x10;
        left = arg1[1]->unk30;
        angle = left->unk10;
    }
    if (angle >= 0x9C8) {
        arg0->unkA2 -= 0x10;
        left = arg1[1]->unk30;
        angle = left->unk10;
    }
    left->unk10 = angle + arg0->unkA2;
    arg1[2]->unk30->unk10 += arg0->unkA2;
    if (arg0->unkA2 == 0) {
        arg0->unk9E = 5;
        arg1[1]->unk30->unk10 = 0;
        arg1[2]->unk30->unk10 = 0;
    }
    goto done;
case 5:
    arg1[1]->unk30->unk8 -= 0.2;
    arg1[2]->unk30->unk8 -= 0.2;
    y = arg0->unk94 + 3.0f;
    if (arg1[1]->unk30->unk8 <= y) {
        arg1[1]->unk30->unk8 = y;
        arg1[2]->unk30->unk8 = arg0->unk94 + 3.0f;
        arg0->unk9E = 0;
        *arg0->unkA4 &= 0xFFF3;
    }
done:
        break;
    }
    if (sp34 != NULL && (*sp34 & 0x20) && battleIsActive() == 0) {
                dy = arg0->unk94;
                v0 = colLineTest(arg0->unk90, dy - 2.0 * (f64)arg0->unk44, arg0->unk98, arg0->unk90, dy - 0.6, arg0->unk98);
                if (v0 != 0 && WORLD->unk35A != 0x16) {
                arg1[0]->unk30->unk8 += WORLD->unk384 - arg0->unk94;
                arg1[1]->unk30->unk8 += WORLD->unk384 - arg0->unk94;
                arg1[2]->unk30->unk8 += WORLD->unk384 - arg0->unk94;
                if (arg0->unk44 <= (-3.8)) {
                    sndPlayAtRange(arg0->unk90, arg0->unk94, arg0->unk98, 400.0f, 0x1FE);
                    fxPoolSpawn(arg0->unk90, arg0->unk94, arg0->unk98, 0.0f, 0.0f, 0.0f, 0x1F);
                }
                arg0->unk94 += WORLD->unk384 - arg0->unk94;
                arg0->unk44 = 0.0f;
            } else {
                if (arg0->unk44 > -4.0) arg0->unk44 -= 0.15;
                if (obj054OutOfRange(arg0->unk90, arg0->unk94, arg0->unk98)) {
                    *sp34 &= 0xFFDF;
                    arg0->unk44 = 0.0f;
                }
            }
    }
    vel = arg0->unk40;
    arg0->unk90 += vel;
    arg0->unk94 += arg0->unk44;
    arg0->unk98 += arg0->unk48;
    arg1[0]->unk30->unk4 += vel;
    arg1[0]->unk30->unk8 += arg0->unk44;
    arg1[0]->unk30->unkC += arg0->unk48;
    arg1[1]->unk30->unk4 += arg0->unk40;
    arg1[1]->unk30->unk8 += arg0->unk44;
    arg1[1]->unk30->unkC += arg0->unk48;
    arg1[2]->unk30->unk4 += arg0->unk40;
    arg1[2]->unk30->unk8 += arg0->unk44;
    arg1[2]->unk30->unkC += arg0->unk48;
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk90;
    arg0->unk7C = arg0->unk94;
    arg0->unk80 = arg0->unk98;
    arg0->unk86 = arg0->unk9C;
}
#undef itemObjBox2Build_StructD


struct itemObjBox1Main_StructM { u8 pad0[8]; f32 unk8; };
struct itemObjBox1Main_StructO { u8 pad0[0x30]; struct itemObjBox1Main_StructM *unk30; };
struct itemObjBox1Main_StructP { u8 pad0[4]; struct itemObjBox1Main_StructO *unk4; };
struct itemObjBox1Main_Struct {
    u8 pad0[0x74];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[6];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F_;
    u16 padA0;
    s16 unkA2;
    u8 *unkA4;
};

#define itemObjBox1Main_Struct itemObjBox1Main_Struct__itemObjBox1Main
#define itemObjBox1Main_StructM itemObjBox1Main_StructM__itemObjBox1Main
#define itemObjBox1Main_StructO itemObjBox1Main_StructO__itemObjBox1Main
#define itemObjBox1Main_StructP itemObjBox1Main_StructP__itemObjBox1Main

struct itemObjBox1Main_StructM { u8 pad0[8]; f32 unk8; };
struct itemObjBox1Main_StructO { u8 pad0[0x30]; struct itemObjBox1Main_StructM *unk30; };
struct itemObjBox1Main_StructP { u8 pad0[4]; struct itemObjBox1Main_StructO *unk4; };
struct itemObjBox1Main_Struct {
    u8 pad0[0x74];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[6];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F_;
    u16 padA0;
    s16 unkA2;
    u8 *unkA4;
};

void itemObjBox1Main(struct itemObjBox1Main_Struct *arg0, struct itemObjBox1Main_StructP *arg1)
{
  f32 fv;
  struct itemObjBox1Main_StructM *m;
  switch (arg0->unk9E) {
  case 1:
    if ((arg0->unkA2++) == 0) {
      sndPlay(0x114);
    }
    m = arg1->unk4->unk30;
    fv = m->unk8 + 0.4;
    m->unk8 = fv;
    if ((arg0->unk94 + 8.0f) <= fv) {
      arg0->unk9E = 2;
      arg0->unk74 = kindGetAddr(0xCD, 6);
      *arg0->unkA4 |= 8;
      *arg0->unkA4 &= 0xFFFB;
    }
    break;
  case 3:
    if ((arg0->unkA2++) == 0) {
      sndPlay(0x115);
    }
    m = arg1->unk4->unk30;
    fv = m->unk8 - 0.4;
    m->unk8 = fv;
    if (fv <= arg0->unk94) {
      arg1->unk4->unk30->unk8 = arg0->unk94;
      arg0->unk9E = 0;
      arg0->unk74 = kindGetAddr(0xCD, 5);
      *arg0->unkA4 &= 0xFFF3;
    }
    break;
  }
  arg0->unk7C = arg0->unk94;
  arg0->unk84 = 0;
  arg0->unk88 = 0;
  arg0->unk78 = arg0->unk90;
  arg0->unk80 = arg0->unk98;
  arg0->unk86 = arg0->unk9C;
}
#undef itemObjBox1Main_Struct
#undef itemObjBox1Main_StructM
#undef itemObjBox1Main_StructO
#undef itemObjBox1Main_StructP


typedef struct itemObjBox2Main_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} itemObjBox2Main_StructB;

typedef struct itemObjBox2Main_StructA {
    u8 pad0[0x30];
    itemObjBox2Main_StructB *unk30;
} itemObjBox2Main_StructA;

typedef struct itemObjBox2Main_StructC {
    u8 pad0[4];
    itemObjBox2Main_StructA *unk4;
    itemObjBox2Main_StructA *unk8;
    itemObjBox2Main_StructA *unkC;
} itemObjBox2Main_StructC;

typedef struct itemObjBox2Main_Struct {
    u8 pad0[0x74];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    s16 unk84;
    s16 unk86;
    s16 unk88;
    u8 pad8A[6];
    f32 unk90;
    f32 unk94;
    f32 unk98;
    s16 unk9C;
    u8 unk9E;
    u8 pad9F;
    u8 padA0[2];
    s16 unkA2;
    u8 *unkA4;
} itemObjBox2Main_Struct;


void itemObjBox2Main(itemObjBox2Main_Struct *arg0, itemObjBox2Main_StructC *arg1) {
    s32 v;
    f64 d;

    if (arg0->unk9E != 1) {
        if (arg0->unk9E != 3) goto end;
        goto c3;
    }
    {
        v = arg0->unkA2++;
        if (v == 0) {
            sndPlay(0x1C2);
        }
        if (v < 2) {
            d = mathSinTbl13(arg0->unk9C);
            arg1->unk8->unk30->unk4 = (f64)arg1->unk8->unk30->unk4 + d;
            d = mathCosTbl13(arg0->unk9C);
            arg1->unk8->unk30->unkC = (f64)arg1->unk8->unk30->unkC + d;
        } else if (v >= 4) {
            if (v < 8) {
                arg1->unk4->unk30->unk8 += 0.5;
                arg1->unk8->unk30->unk8 += 0.5;
                arg1->unkC->unk30->unk8 += 0.5;
            } else if (v >= 0xA) {
                if (v < 0x1E) {
                    arg1->unk4->unk30->unk12 -= 0xCC;
                    arg1->unk8->unk30->unk12 -= 0xCC;
                    arg1->unkC->unk30->unk12 += 0xCC;
                } else if (v == 0x1E) {
                    arg0->unk9E = 2;
                    arg0->unk74 = 0;
                    *arg0->unkA4 |= 8;
                    *arg0->unkA4 &= 0xFFFB;
                }
            }
        }
    }
    goto end;
c3:
    {
        v = arg0->unkA2++;
        if (v == 0) {
            sndPlay(0x1C1);
            arg0->unk74 = kindGetAddr(0xCE, 8);
        }
        if (v < 0x14) {
            arg1->unk4->unk30->unk12 += 0xCC;
            arg1->unk8->unk30->unk12 += 0xCC;
            arg1->unkC->unk30->unk12 -= 0xCC;
        } else if (v >= 0x16) {
            if (v < 0x1A) {
                arg1->unk4->unk30->unk8 -= 0.5;
                arg1->unk8->unk30->unk8 -= 0.5;
                arg1->unkC->unk30->unk8 -= 0.5;
            } else if (v >= 0x1C) {
                if (v < 0x1E) {
                    arg1->unk8->unk30->unk4 = (f64)arg1->unk8->unk30->unk4 - (f64)mathSinTbl13(arg0->unk9C);
                    arg1->unk8->unk30->unkC = (f64)arg1->unk8->unk30->unkC - (f64)mathCosTbl13(arg0->unk9C);
                } else if (v == 0x1E) {
                    arg1->unk4->unk30->unk12 = arg0->unk9C;
                    arg1->unk8->unk30->unk12 = arg0->unk9C;
                    arg1->unkC->unk30->unk12 = arg0->unk9C;
                    arg1->unk4->unk30->unk8 = arg0->unk94;
                    arg1->unk8->unk30->unk8 = arg0->unk94;
                    arg1->unkC->unk30->unk8 = arg0->unk94;
                    arg1->unk8->unk30->unk4 = arg0->unk90 - 2.0 * mathSinTbl13(arg0->unk9C);
                    arg1->unk8->unk30->unkC = arg0->unk98 - 2.0 * mathCosTbl13(arg0->unk9C);
                    arg0->unk9E = 0;
                    *arg0->unkA4 &= 0xFFF3;
                }
            }
        }
    }
end:
    arg0->unk84 = 0;
    arg0->unk88 = 0;
    arg0->unk78 = arg0->unk90;
    arg0->unk7C = arg0->unk94;
    arg0->unk80 = arg0->unk98;
    arg0->unk86 = arg0->unk9C;
}

