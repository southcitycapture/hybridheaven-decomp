#include "common.h"

/* hh-data-storage begin (tools/hh/data_splits.json) */
/* The file's .data: nine handler records (the third names two handlers), then battleActionBannerText's `tab` image. */
extern u8 D_80000000[];
extern void battleHitTimingMarkInit();
extern void battleDownMarkInit();
extern void battleLowPowerMarkInit();
extern void battleVsBlinkMarkInit();
extern void battleStatusPopupInit();
extern void battlePartLevelUpInit();
extern void battleBodyStatusInit();
extern void battleActionBannerCheckEnd();
extern void battleActionBannerInit();
extern void battleVsWinnerInit();
u32 D_803896A0[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battlePartLevelUpInit,
    0x00000000,
};

u32 D_803896B4[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleBodyStatusInit,
    0x00000000,
};

u32 D_803896C8[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleActionBannerInit,
    (u32)battleActionBannerCheckEnd,
};

u32 gBattleStatusPopupDesc[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleStatusPopupInit,
    0x00000000,
};

u32 D_803896F0[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleVsBlinkMarkInit,
    0x00000000,
};

u32 D_80389704[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleLowPowerMarkInit,
    0x00000000,
};

u32 D_80389718[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleDownMarkInit,
    0x00000000,
};

u32 D_8038972C[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleHitTimingMarkInit,
    0x00000000,
};

u32 D_80389740[0x5] = {
    0x00000000, (u32)D_80000000, 0x00000000, (u32)battleVsWinnerInit,
    0x00000000,
};
/* hh-data-storage end */

#undef battleHitTimingMarkAddSprite
#define D_80172574 D_80172574__battleHitTimingMarkAddSprite
#define gSpriteDobjDesc gSpriteDobjDesc__battleHitTimingMarkAddSprite
#define dobjCreateCount dobjCreateCount__battleHitTimingMarkAddSprite
#define battleVsBlinkMarkAddSprite_Struct0 battleVsBlinkMarkAddSprite_Struct0__battleHitTimingMarkAddSprite
#define battleVsBlinkMarkAddSprite_Struct1 battleVsBlinkMarkAddSprite_Struct1__battleHitTimingMarkAddSprite
#define battleVsBlinkMarkAddSprite_Struct2 battleVsBlinkMarkAddSprite_Struct2__battleHitTimingMarkAddSprite
struct battleVsBlinkMarkAddSprite_Struct1 {
    u8 pad[0x44];
    s32 unk44;
};
struct battleVsBlinkMarkAddSprite_Struct0 {
    u16 *unk0;
    struct battleVsBlinkMarkAddSprite_Struct1 *unk4;
};
extern struct battleVsBlinkMarkAddSprite_Struct0 *D_80172574;
struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;
void dobjCreateCount(void *a0, void *a1, s32 a2);


struct battleHitTimingMarkAddSprite_Struct {
    s16 unk0, unk2, unk4, unk6;
    u8 unk8, unk9, unkA, unkB, unkC, unkD, unkE, unkF;
    s16 unk10;
    u8 pad12[6];
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 pad20[8];
    s16 unk28, unk2A, unk2C, unk2E, unk30, unk32;
    u8 pad34[8];
};

struct battleHitTimingMarkAddSprite_Struct0 {
    u16 *unk0;
    s32 *unk4;
};

void battleHitTimingMarkAddSprite(void *arg0, s16 arg1, s16 arg2, u8 arg3, u8 *arg4)
{
  struct battleHitTimingMarkAddSprite_Struct data;
  struct battleVsBlinkMarkAddSprite_Struct0 **new_var;
  u16 idx;
  new_var = &D_80172574;
  idx = arg3;
  data.unk0 = (s16) arg1;
  data.unk2 = (s16) arg2;
  if (!idx)
  {
    data.unk30 = (data.unk4 = (data.unk28 = 0x48));
    data.unk32 = (data.unk6 = (data.unk2A = 0x10));
    data.unk9 = (data.unk8 = 0xFF);
    data.unkA = 0;
  }
  else
    if (idx == 1)
  {
    data.unk30 = (data.unk4 = (data.unk28 = 0x30));
    data.unk32 = (data.unk6 = (data.unk2A = 0x10));
    data.unk8 = 0xFF;
    data.unkA = (data.unk9 = 0);
  }
  else
  {
    data.unk30 = (data.unk4 = (data.unk28 = 0x40));
    data.unk32 = (data.unk6 = (data.unk2A = 0x10));
    data.unk8 = 0xFF, data.unk9 = 0x80;
    data.unkA = 0;
  }
  data.unkB = 0xFF;
  data.unkC = (data.unkD = (data.unkE = 0));
  data.unkF = 0xFF;
  data.unk10 = 0x66;
  data.unk18 = *D_80172574->unk0;
  data.unk1C = ((struct battleHitTimingMarkAddSprite_Struct0 *) (*new_var))->unk4[(u16) (arg3 + 0x14)];
  data.unk2E = (data.unk2C = 0);
  gSpriteDobjDesc.unkC = &data.unk0;
  dobjCreateCount(arg0, &gSpriteDobjDesc, (s32) arg4);
}
#undef D_80172574
#undef gSpriteDobjDesc
#undef dobjCreateCount
#undef battleVsBlinkMarkAddSprite_Struct0
#undef battleVsBlinkMarkAddSprite_Struct1
#undef battleVsBlinkMarkAddSprite_Struct2
#define battleHitTimingMarkAddSprite battleHitTimingMarkAddSprite__decl

#define battleHitTimingMarkWait battleHitTimingMarkWait__battleHitTimingMarkInit
extern void gobjSetMidProc(void *, s32);
void battleHitTimingMarkWait(void *arg0, s32 arg1);

struct battleHitTimingMarkInit_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0xB0 - 0x91];
    s16 unkB0;
};

#define battleHitTimingMarkAddSprite battleHitTimingMarkAddSprite__decl
extern void battleHitTimingMarkAddSprite(void *, s32, s32, u8, u8 *);

void battleHitTimingMarkInit(struct battleHitTimingMarkInit_Struct *arg0, s32 arg1) {
    u8 sp27;
    u8 temp_a3;

    temp_a3 = arg0->unk90;
    if (temp_a3 == 0) {
        battleHitTimingMarkAddSprite(arg0, 0x7C, 0x6E, 0, &sp27);
    } else {
        battleHitTimingMarkAddSprite(arg0, 0x88, 0x6E, temp_a3, &sp27);
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, &battleHitTimingMarkWait);
}
#undef battleHitTimingMarkWait


extern void gobjDestroy();

void battleHitTimingMarkWait(void *arg0, s32 arg1) {
    if (((s16 *)arg0)[0x58]++ >= 0x1F) {
        gobjDestroy();
    }
}


struct battleDownMarkAddSprite_Struct {
    u8 pad0[8];
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    s16 unk10;
    u8 pad12[6];
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 pad20[8];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 pad34[8];
};
struct battleDownMarkAddSprite_Struct0 {
    u16 *unk0;
    s32 *unk4;
};
struct battleDownMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
void dobjCreateCount(void *a0, void *a1, s32 a2);
extern struct battleVsBlinkMarkAddSprite_Struct0 *D_80172574;
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;

void battleDownMarkAddSprite(arg0, arg1, arg2, arg3, arg4)
    void *arg0; s16 arg1; s16 arg2; s32 arg3; s8 *arg4;
{
    struct battleDownMarkAddSprite_Struct s;

    s.unk0 = arg1;
    s.unk2 = arg2;
    *(s32 *)((u8 *)&s + 0x50) = arg3;
    s.unk30 = s.unk4 = s.unk28 = 8;
    s.unk32 = s.unk6 = s.unk2A = 8;
    s.unk9 = s.unk8 = 0xFF;
    s.unkA = 0;
    s.unkB = 0xFF;
    s.unkC = s.unkD = s.unkE = 0;
    s.unkF = 0xFF;
    s.unk10 = 0x66;
    s.unk18 = *((struct battleDownMarkAddSprite_Struct0 *)D_80172574)->unk0;
    arg3 &= 0xFF;
    s.unk1C = ((struct battleDownMarkAddSprite_Struct0 *)D_80172574)->unk4[(u16)(arg3 + 0x12)];
    s.unk2E = s.unk2C = 0;
    ((struct battleDownMarkAddSprite_Struct2 *)&gSpriteDobjDesc)->unkC = &s.unk0;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg4);
}

#define battleDownMarkAddSprite battleDownMarkAddSprite__battleDownMarkInit
#define battleDownMarkMain battleDownMarkMain__battleDownMarkInit
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct battleDownMarkInit_Struct {
    u8 pad[0xA4];
    s16 unkA4;
    s16 unkA6;
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
} battleDownMarkInit_Struct;

extern void battleDownMarkAddSprite(void *, s16, s16, s32, s8 *);
extern void battleDownMarkMain();

#undef battleDownMarkAddSprite
#undef battleDownMarkMain
#define gobjCollectDobjs gobjCollectDobjs__battleDownMarkInit_042a0fed
#define battleDownMarkAddSprite battleDownMarkAddSprite__battleDownMarkInit_042a0fed
#define battleDownMarkInit_Struct battleDownMarkInit_Struct__battleDownMarkInit_042a0fed
#define battleDownMarkMain battleDownMarkMain__battleDownMarkInit_042a0fed
extern s32 gobjCollectDobjs(void *);


typedef struct battleDownMarkInit_Struct {
    u8 pad[0xA4];
    s16 unkA4;
    s16 unkA6;
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
} battleDownMarkInit_Struct;
extern void battleDownMarkAddSprite(void *, s16, s16, s32, s8 *);
extern void battleDownMarkMain();

void battleDownMarkInit(battleDownMarkInit_Struct *arg0, s32 arg1) {
    s8 sp2C[4];
    u8 *var_v0;

    sp2C[1] = 0;
    if (arg0->unkA8 == 0) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    if (((u32) (*(u32 *)(var_v0 + 0x30) << 11) >> 30) != 0) {
        if (var_v0 == gGameWork + 0x44C) {
            arg0->unkA4 = 0xDC, arg0->unkA6 = 0xE;
        } else if ((*(u16 *)(gGameWork + 0x2C) == 0xA) ||
                   (*(u16 *)(gGameWork + 0x2C) == 0xB)) {
            arg0->unkA4 = 0x50;
            arg0->unkA6 = 0xAC;
        } else {
            arg0->unkA4 = 0x10E, arg0->unkA6 = 0xB6;
        }
        battleDownMarkAddSprite(arg0, arg0->unkA4, arg0->unkA6, 0, &sp2C[1]);
        gobjCollectDobjs(arg0);
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleDownMarkMain);
    }
}
#undef gobjCollectDobjs
#undef battleDownMarkAddSprite
#undef battleDownMarkInit_Struct
#undef battleDownMarkMain
#define battleDownMarkAddSprite battleDownMarkAddSprite__battleDownMarkInit
#define battleDownMarkMain battleDownMarkMain__battleDownMarkInit
#undef battleDownMarkAddSprite
#undef battleDownMarkMain


extern s32 battleRand();
extern u8 *gProcDobjs;

struct battleDownMarkMain_Ent {
    s16 unk0;
    s16 unk2;
    u8 pad4[7];
    u8 unkB;
};
struct battleDownMarkMain_Tab {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct battleDownMarkMain_Ent *unk30;
};
struct battleDownMarkMain_Obj {
    u8 pad[0xA4];
    s16 unkA4;
    s16 unkA6;
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};

void battleDownMarkMain(struct battleDownMarkMain_Obj *arg0, s32 arg1) {
    u8 *v1;
    extern s32 battleIsOutsideItemScreen();

    v1 = arg0->unkA8 == 0 ? D_801BC03C : D_801BC3D8;
    if (((u32)(*(s32 *)(v1 + 0x30) << 11) >> 30) != 0) {
        ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk22 = 1;
        if (!(arg0->unkB0 % 16)) {
            ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk30->unk0 = battleRand(8, arg0) + arg0->unkA4;
            ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk30->unk2 = battleRand(4, arg0) + arg0->unkA6;
        }
    } else {
        ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk22 = 0;
    }
    if ((v1[0x2D0] & 0x10) || (battleIsOutsideItemScreen() == 0)) {
        ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk22 = 0;
    }
    ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk30->unkB = ((15 - (arg0->unkB0 % 16)) * 255) / 15;
    arg0->unkB0 = arg0->unkB0 + 1;
    if ((gGameWork[0x1031] >= 10 && gGameWork[0x1031] != 15) ||
        (v1 == gGameWork + 0x7E8 && ((u32)(*(s32 *)(v1 + 0x30) << 1) >> 30) == 3)) {
        gobjDestroy(arg0);
    }
}


void battleLowPowerMarkAddSprite(void *arg0, s16 arg1, s16 arg2, s8 *arg3) {
    struct battleDownMarkAddSprite_Struct s;

    s.unk0 = arg1;
    s.unk2 = arg2;
    s.unk30 = s.unk4 = s.unk28 = 0x40;
    s.unk32 = s.unk6 = s.unk2A = 0x10;
    s.unk9 = (s.unk8 = 0xFF, 0x40);
    s.unkA = 0;
    s.unkB = 0xFF;
    s.unkC = 0;
    s.unkD = 0;
    s.unkE = 0;
    s.unkF = 0xFF;
    s.unk10 = 0x66;
    s.unk18 = *((struct battleDownMarkAddSprite_Struct0 *)D_80172574)->unk0;
    s.unk1C = ((struct battleDownMarkAddSprite_Struct0 *)D_80172574)->unk4[0x10];
    s.unk2E = s.unk2C = 0;
    ((struct battleDownMarkAddSprite_Struct2 *)&gSpriteDobjDesc)->unkC = &s.unk0;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg3);
}

#define battleLowPowerMarkAddSprite battleLowPowerMarkAddSprite__battleLowPowerMarkInit
#define battleLowPowerMarkMain battleLowPowerMarkMain__battleLowPowerMarkInit
extern void battleLowPowerMarkMain();
struct battleVsWinnerAddSideMark_Struct {
    u8 pad[0xA8];
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};
extern s32 gobjCollectDobjs(void *);

extern void battleLowPowerMarkAddSprite(void *, s16, s16, s8 *);

void battleLowPowerMarkInit(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    s8 sp25[4];
    u8 *var_t0;
    s32 var_v0;
    s32 var_v1;

    sp25[1] = 0;
    var_v0 = arg0->unkA8;
    if (var_v0 == 0) {
        var_t0 = D_801BC03C;
    } else {
        var_t0 = D_801BC3D8;
    }
    var_v1 = 0xBA;
    if (var_v0 == 0) {
        var_v0 = 0xA0;
        var_v1 = 0x28;
    } else {
        var_v0 = 0x64;
    }
    battleLowPowerMarkAddSprite(arg0, (s16)var_v0, (s16)var_v1, &sp25[1]);
    gobjCollectDobjs(arg0);
    if (*(s16 *)(var_t0 + 6) >= 0x1E) {
        ((struct battleDownMarkMain_Tab *)gProcDobjs)->unk30->unkB = 0;
    }
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleLowPowerMarkMain);
}
#undef battleLowPowerMarkAddSprite
#undef battleLowPowerMarkMain

#define battleLowPowerMarkFadeOut battleLowPowerMarkFadeOut__battleLowPowerMarkMain
void battleLowPowerMarkFadeOut(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1);
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern u8 D_801BCC21;

struct battleLowPowerMarkMain_StructC {
    u8 pad[9];
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
};
struct battleLowPowerMarkMain_StructB {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct battleLowPowerMarkMain_StructC *unk30;
};

#undef battleLowPowerMarkFadeOut
#define battleDownMarkMain_Obj battleDownMarkMain_Obj__battleLowPowerMarkMain_e1a3ddc9
#define battleLowPowerMarkMain_StructB battleLowPowerMarkMain_StructB__battleLowPowerMarkMain_e1a3ddc9
#define battleLowPowerMarkMain_StructC battleLowPowerMarkMain_StructC__battleLowPowerMarkMain_e1a3ddc9
#define battleLowPowerMarkFadeOut battleLowPowerMarkFadeOut__battleLowPowerMarkMain_e1a3ddc9
#define battleVsWinnerAddSideMark_Struct battleVsWinnerAddSideMark_Struct__battleLowPowerMarkMain_e1a3ddc9
struct battleDownMarkMain_Obj {
    u8 pad[0xA4];
    s16 unkA4;
    s16 unkA6;
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};
struct battleVsWinnerAddSideMark_Struct {
    u8 pad[0xA8];
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};

void battleLowPowerMarkFadeOut(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1);

struct battleLowPowerMarkMain_StructC {
    u8 pad[9];
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
};
struct battleLowPowerMarkMain_StructB {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct battleLowPowerMarkMain_StructC *unk30;
};

#define DPRINT(args) ((void)(args))

void battleLowPowerMarkMain(struct battleDownMarkMain_Obj *arg0, s32 arg1)
{
  u8 *tab;
  f32 f;
  f32 g;
  s16 n;
  if (arg0->unkA8 == 0)
  {
    tab = D_801BC03C;
    if (tab != NULL)
    {
      DPRINT((tab));
    }
  }
  else
  {
    tab = D_801BC3D8;
  }
  if (D_801BCC21 >= 6)
  {
    ((struct battleLowPowerMarkMain_StructB *) gProcDobjs)->unk22 = 0;
    return;
  }
  ((struct battleLowPowerMarkMain_StructB *) gProcDobjs)->unk22 = 1;
  n = *((s16 *) (tab + 6));
  if (n < 0x1E)
  {
    if (mathSinTbl13((arg0->unkB0 << 7) + 0x800) < 0.0f)
    {
      f = -mathSinTbl13((arg0->unkB0 << 7) + 0x800);
    }
    else
    {
      f = mathSinTbl13((arg0->unkB0 << 7) + 0x800);
    }
    ((struct battleLowPowerMarkMain_StructB *) gProcDobjs)->unk30->unk9 = (u32) (f * 255.0f);
    ((struct battleLowPowerMarkMain_StructB *) gProcDobjs)->unk30->unkA = (u32) (f * 255.0f);
    if (mathCosTbl13((arg0->unkB0 << 7) + 0x1000) < 0.0f)
    {
      g = -mathCosTbl13((arg0->unkB0 << 7) + 0x1000);
    }
    else
    {
      g = mathCosTbl13((arg0->unkB0 << 7) + 0x1000);
    }
    ((struct battleLowPowerMarkMain_StructB *) gProcDobjs)->unk30->unkC = (u32) (g * 255.0f);
    ((struct battleLowPowerMarkMain_StructB *) gProcDobjs)->unk30->unkB = 0xFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    return;
  }
  if (n == 0x1E)
  {
    arg0->unkB0 = 0x14;
    gobjSetMidProc(arg0, battleLowPowerMarkFadeOut);
  }
}
#undef DPRINT
#undef battleDownMarkMain_Obj
#undef battleLowPowerMarkMain_StructB
#undef battleLowPowerMarkMain_StructC
#undef battleLowPowerMarkFadeOut
#undef battleVsWinnerAddSideMark_Struct
#define battleLowPowerMarkFadeOut battleLowPowerMarkFadeOut__battleLowPowerMarkMain
#undef battleLowPowerMarkFadeOut

#define battleLowPowerMarkMain battleLowPowerMarkMain__battleLowPowerMarkFadeOut

extern void battleLowPowerMarkMain();

void battleLowPowerMarkFadeOut(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    if ((arg0->unkB0)-- == 0) {
        gobjSetMidProc(arg0, battleLowPowerMarkMain);
        return;
    }
    (*(u8 **) (gProcDobjs + 0x30))[0xB] = (s8) ((s32) (arg0->unkB0 * 0xFF) / 20);
}
#undef battleLowPowerMarkMain


struct battleVsBlinkMarkAddSprite_Struct1 {
    u8 pad[0x44];
    s32 unk44;
};

struct battleVsBlinkMarkAddSprite_Struct0 {
    u16 *unk0;
    struct battleVsBlinkMarkAddSprite_Struct1 *unk4;
};

struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};

struct battleVsBlinkMarkAddSprite_Struct3 {
    u8 pad0[8];
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    s16 unk10;
    u8 pad12[6];
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 pad20[8];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 pad34[8];
};



void battleVsBlinkMarkAddSprite(void *arg0, s16 arg1, s16 arg2, s32 arg3)
{
  struct battleVsBlinkMarkAddSprite_Struct3 sp24;
  sp24.unk0 = arg1;
  sp24.unk2 = arg2;
  sp24.unk30 = sp24.unk4 = sp24.unk28 = 0x28;
  sp24.unk32 = sp24.unk6 = sp24.unk2A = 8;
  sp24.unk8 = 0xFF;
  sp24.unk9 = 0xFF;
  sp24.unkA = 0xFF;
  sp24.unkB = 0xFF;
  sp24.unkC = 0xFF;
  sp24.unkD = 0;
  sp24.unkE = 0;
  sp24.unkF = 0xFF;
  sp24.unk10 = 0x66;
  sp24.unk18 = *D_80172574->unk0;
  sp24.unk1C = D_80172574->unk4->unk44;
  sp24.unk2E = 0;
  sp24.unk2C = 0;
  gSpriteDobjDesc.unkC = &sp24.unk0;
  dobjCreateCount(arg0, &gSpriteDobjDesc, arg3);
}

#define battleVsBlinkMarkMain battleVsBlinkMarkMain__battleVsBlinkMarkInit
extern u16 D_801BBC1C;
struct battleHitTimingMarkInit_Struct;
void battleVsBlinkMarkMain(struct battleHitTimingMarkInit_Struct *arg0, s32 arg1);

void battleVsBlinkMarkInit(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    u8 a;
    u8 b;
    s8 sp1D;

    sp1D = 0;
    if (D_801BBC1C != 0xA && D_801BBC1C != 0xB && arg0->unkA8 != 0) {
        gobjDestroy();
        return;
    }
    if (arg0->unkA8 == 0) {
        a = 0x92;
        b = 0x20;
    } else {
        a = 0x8B;
        b = 0xC9;
    }
    battleVsBlinkMarkAddSprite(arg0, a, b, (s32)&sp1D);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsBlinkMarkMain);
}
#undef battleVsBlinkMarkMain


void battleVsBlinkMarkMain(struct battleHitTimingMarkInit_Struct *arg0, s32 arg1) {
    f32 v;
    if (arg0->unkB0++ >= 0x41) {
        gobjDestroy();
        return;
    }
    if (mathSinTbl13((s16)((arg0->unkB0 << 8) + 0x800)) < 0.0f) {
        v = -mathSinTbl13((s16)((arg0->unkB0 << 8) + 0x800));
    } else {
        v = mathSinTbl13((s16)((arg0->unkB0 << 8) + 0x800));
    }
    (*(u8 **)(gProcDobjs + 0x30))[0xA] = (u32)(v * 255.0f);
    (*(u8 **)(gProcDobjs + 0x30))[9] = (u32)(v * 255.0f);
    if (mathCosTbl13((s16)((arg0->unkB0 << 8) + 0x1000)) < 0.0f) {
        v = -mathCosTbl13((s16)((arg0->unkB0 << 8) + 0x1000));
    } else {
        v = mathCosTbl13((s16)((arg0->unkB0 << 8) + 0x1000));
    }
    (*(u8 **)(gProcDobjs + 0x30))[0xC] = (u32)(v * 255.0f);
}


void battleStatusPopupAddSprite(void *arg0, u8 arg1, s16 arg2, s16 arg3, s32 arg4)
{
    struct battleVsBlinkMarkAddSprite_Struct3 data;

    data.unk0 = arg2;
    data.unk2 = arg3;
    data.unk30 = data.unk4 = data.unk28 = 0x20;
    data.unk32 = data.unk6 = data.unk2A = 0x10;
    data.unkB = 0x80;
    data.unk10 = 4;
    data.unk18 = *D_80172574->unk0;
    data.unk1C = ((s32 *)D_80172574->unk4)[(u16)(arg1 + 7)];
    data.unk2E = 0;
    data.unk2C = 0;
    gSpriteDobjDesc.unkC = &data.unk0;
    dobjCreateCount(arg0, &gSpriteDobjDesc, arg4);
}

#define battleStatusPopupAddSprite battleStatusPopupAddSprite__battleStatusPopupInit
#define battleStatusPopupMain battleStatusPopupMain__battleStatusPopupInit

struct battleStatusPopupInit_StructObj {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xA4 - 0x91];
    void *unkA4;
};

extern void battleStatusPopupAddSprite(void *, u8, s16, s16, s8 *);
extern void battleStatusPopupMain(u8 *, u8 *);

void battleStatusPopupInit(struct battleStatusPopupInit_StructObj *arg0, s32 arg1) {
    s32 var_v0;
    s8 sp2B;
    s32 var_v1;

    sp2B = 0;
    if (gGameWork[0x1030] == 0) {
        if ((*(u16 *)(gGameWork + 0x2C) == 0xA) ||
            (var_v1 = 0xB4, (*(u16 *)(gGameWork + 0x2C) == 0xB))) {
            var_v0 = 0x46;
            var_v1 = 0xA0;
        } else {
            var_v0 = 0x104;
        }
        arg0->unkA4 = D_801BC3D8;
    } else {
        var_v0 = 0xD6;
        var_v1 = 0x38;
        arg0->unkA4 = D_801BC03C;
    }
    battleStatusPopupAddSprite(arg0, arg0->unk90, (s16)var_v0, (s16)var_v1, &sp2B);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, battleStatusPopupMain);
}
#undef battleStatusPopupAddSprite
#undef battleStatusPopupMain


extern s32 battleIsOutsideItemScreen();


void battleStatusPopupMain(u8 *arg0, u8 *arg1) {
    u8 *var_v0;
    u8 *temp_v0;
    s32 temp_a0;

    arg1 = arg0;
    if (arg0[0x90] == 0) {
        var_v0 = *(u8 **)(arg0 + 0xA4) + 0x9E;
    } else {
        var_v0 = *(u8 **)(arg1 + 0xA4) + 0xA0;
    }
    if ((*(u16 *)var_v0 == 0) || (temp_v0 = *(u8 **)(gProcDobjs + 0x30), temp_a0 = temp_v0[0xB]-- == 0, temp_a0 != 0) || (((s32) D_801BCC21 >= 0xA) && (D_801BCC21 != 0xF)) || (battleIsOutsideItemScreen(temp_a0, arg1) == 0)) {
        gobjDestroy(arg1);
    }
}

#define D_80172574 D_80172574__battlePartLevelUpAddSprite
#define gSpriteDobjDesc gSpriteDobjDesc__battlePartLevelUpAddSprite
#define D_801BCC20 D_801BCC20__battlePartLevelUpAddSprite
#define battleDownMarkAddSprite_Struct2 battleDownMarkAddSprite_Struct2__battlePartLevelUpAddSprite
#define battleVsBlinkMarkAddSprite_Struct0 battleVsBlinkMarkAddSprite_Struct0__battlePartLevelUpAddSprite
#define battleVsBlinkMarkAddSprite_Struct1 battleVsBlinkMarkAddSprite_Struct1__battlePartLevelUpAddSprite
#define battleVsBlinkMarkAddSprite_Struct2 battleVsBlinkMarkAddSprite_Struct2__battlePartLevelUpAddSprite
struct battleVsBlinkMarkAddSprite_Struct1 {
    u8 pad[0x44];
    s32 unk44;
};
struct battleVsBlinkMarkAddSprite_Struct0 {
    u16 *unk0;
    struct battleVsBlinkMarkAddSprite_Struct1 *unk4;
};
extern struct battleVsBlinkMarkAddSprite_Struct0 *D_80172574;
struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;
extern u8 D_801BCC20;
struct battleDownMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};


struct battlePartLevelUpAddSprite_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u16 unk10;
    u16 unk12;
    u8 pad14[4];
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 pad20[8];
    s16 unk28;
    s16 unk2A;
    s16 unk2C;
    s16 unk2E;
    s16 unk30;
    s16 unk32;
    u8 pad34[8];
};

s32 battlePartLevelUpAddSprite(arg0, arg1, arg2, arg3, arg4, arg5)
    void *arg0;
    s16 arg1;
    s16 arg2;
    u16 arg3;
    u8 arg4;
    s8 *arg5;
{
    struct battlePartLevelUpAddSprite_Struct s;
    s32 idx;
    struct battleVsBlinkMarkAddSprite_Struct0 **tex = &D_80172574;

    if (arg4 == 6) {
        idx = 9;
    } else {
        idx = (u16)(arg4 + 10);
    }
    s.unk0 = arg1;
    s.unk30 = s.unk4 = 0x40;
    if (arg4 == 6) {
        s.unk2 = arg2;
        s.unk32 = s.unk6 = 0x18;
    } else {
        s.unk2 = arg2 + 6;
        s.unk32 = s.unk6 = 0x10;
    }
    if (arg4 < 6) {
        s.unk8 = 0xFF;
        s.unk9 = 0xFF;
        s.unkA = 0xFF;
        s.unkB = 0xFF;
    } else if (D_801BCC20 == 0) {
        s.unk8 = 0xFF;
        s.unk9 = 0x80;
        s.unkA = 0;
        s.unkB = 0xFF;
    } else {
        s.unk8 = 0;
        s.unk9 = 0xA0;
        s.unkA = 0xFF;
        s.unkB = 0xFF;
    }
    s.unkC = 0;
    s.unkD = 0;
    s.unkE = 0;
    s.unkF = 0xFF;
    s.unk10 = (arg3 & 0xFFFF) | 0x46;
    s.unk12 = 0;
    s.unk18 = *(*tex)->unk0;
    s.unk1C = ((s32 *)(*tex)->unk4)[idx];
    s.unk28 = 0x40;
    if (arg4 == 6) {
        s.unk2A = 0x18;
    } else {
        s.unk2A = 0x10;
    }
    s.unk2C = 0;
    s.unk2E = 0;
    ((struct battleDownMarkAddSprite_Struct2 *)&gSpriteDobjDesc)->unkC = &s.unk0;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg5);
}
#undef D_80172574
#undef gSpriteDobjDesc
#undef D_801BCC20
#undef battleDownMarkAddSprite_Struct2
#undef battleVsBlinkMarkAddSprite_Struct0
#undef battleVsBlinkMarkAddSprite_Struct1
#undef battleVsBlinkMarkAddSprite_Struct2

#define battlePartLevelUpMain battlePartLevelUpMain__battlePartLevelUpInit

struct battlePartLevelUpInit_StructInner {
    u8 pad[0x95];
    u8 unk95;
    u8 pad96[0xAF - 0x96];
    u8 unkAF;
};
struct battlePartLevelUpInit_Struct {
    u8 pad[0xC];
    struct battlePartLevelUpInit_StructInner *unkC;
    u8 pad10[0xAB - 0x10];
    u8 unkAB;
    u8 unkAC;
    u8 unkAD;
    u8 padAE[2];
    s16 unkB0;
};
#define battlePartLevelUpAddSprite battlePartLevelUpAddSprite__decl694
extern s32 battlePartLevelUpAddSprite(void *, s32, s16, s32, u8, s8 *);
void battlePartLevelUpMain(void *arg0, void *arg1);

void battlePartLevelUpInit(struct battlePartLevelUpInit_Struct *arg0, s32 arg1) {
    s8 sp3F;
    u8 var_s1;
    u8 var_s4;

    var_s4 = 0;
    sp3F = 0;
    var_s1 = 0;
    do {
        if (arg0->unkAC & (1 << var_s1)) {
            battlePartLevelUpAddSprite(arg0, 0x28, (s16) ((arg0->unkC->unk95 * 0x18) + 0x4C), 0x20, 6, &sp3F);
            battlePartLevelUpAddSprite(arg0, 0x28, (s16) ((arg0->unkC->unk95 * 0x18) + 0x4C), 0x20, var_s1, &sp3F);
            var_s4++;
            arg0->unkC->unk95++;
        }
        var_s1++;
    } while (var_s1 < 6);
    arg0->unkAB = gobjCollectDobjs(arg0);
    arg0->unkAD = var_s4;
    arg0->unkC->unkAF = 1;
    arg0->unkB0 = 0x3C;
    gobjSetMidProc(arg0, battlePartLevelUpMain);
}
#undef battlePartLevelUpAddSprite
#undef battlePartLevelUpMain


typedef struct battlePartLevelUpMain_Struct {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0xAD - 0x10];
    u8 unkAD;
    u8 padAE[0xB0 - 0xAE];
    s16 unkB0;
} battlePartLevelUpMain_Struct;

typedef struct battlePartLevelUpMain_Outer {
    u8 pad[0x30];
    u8 *unk30;
} battlePartLevelUpMain_Outer;

typedef struct battlePartLevelUpMain_Entry {
    battlePartLevelUpMain_Outer *unk0;
    battlePartLevelUpMain_Outer *unk4;
} battlePartLevelUpMain_Entry;

void battlePartLevelUpMain(void *arg0, void *arg1) {
    battlePartLevelUpMain_Struct *self;
    battlePartLevelUpMain_Entry *tbl;
    s32 count;
    s32 idx;
    s32 off;
    s32 val;
    s16 hp;

    void *t = arg1;
    void **pp = &arg1;
    self = arg0;
    hp = self->unkB0;
    self->unkB0 = hp - 1;
    if (hp <= 0 || battleIsOutsideItemScreen((s32) arg0, t) == 0) {
        self->unkC[0xAF] = 0;
        gobjDestroy(arg0);
        return;
    }
    if (self->unkB0 < 0x28) {
        count = 0;
        idx = 0;
        if (self->unkAD > 0) {
            do {
                off = idx << 1;
                off = off << 2;
                count = (count + 1) & 0xFF;
                val = ((s32) (self->unkB0 * 0xFF) / 40) & 0xFF;
                tbl = (battlePartLevelUpMain_Entry *) ((u8 *) &gProcDobjs + off);
                tbl->unk4->unk30[0xB] = val;
                tbl->unk0->unk30[0xB] = val;
                idx = count;
            } while (count < self->unkAD);
        }
    }
}

#define D_80172574 D_80172574__battleBodyStatusAddPiece
#define gSpriteDobjDesc gSpriteDobjDesc__battleBodyStatusAddPiece
#define D_801BBC20 D_801BBC20__battleBodyStatusAddPiece
#define battleVsBlinkMarkAddSprite_Struct0 battleVsBlinkMarkAddSprite_Struct0__battleBodyStatusAddPiece
#define battleVsBlinkMarkAddSprite_Struct1 battleVsBlinkMarkAddSprite_Struct1__battleBodyStatusAddPiece
#define battleVsBlinkMarkAddSprite_Struct2 battleVsBlinkMarkAddSprite_Struct2__battleBodyStatusAddPiece
struct battleVsBlinkMarkAddSprite_Struct1 {
    u8 pad[0x44];
    s32 unk44;
};
struct battleVsBlinkMarkAddSprite_Struct0 {
    u16 *unk0;
    struct battleVsBlinkMarkAddSprite_Struct1 *unk4;
};
extern struct battleVsBlinkMarkAddSprite_Struct0 *D_80172574;
struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;

extern u16 D_801BBC20;
struct battleBodyStatusAddPiece_Struct {
    s16 x, y, w, h;
    u8 r, g, b, a, r2, g2, b2, a2;
    s16 mode, flags;
    u8 pad14[4];
    u16 texture;
    u8 pad1A[2];
    s32 image;
    u8 pad20[8];
    s16 w2, h2, u, v, w3, h3;
    u8 pad34[4];
};
enum battleBodyStatusAddPiece_StructPiece { CAP, CENTER, LEFT, RIGHT, LOWER_LEFT, LOWER_RIGHT };
#define PULSE (mathSinTbl13(D_801BBC20 << 7) * 255.0f)
void battleBodyStatusAddPiece(arg0, arg1, arg2, arg3, arg4, arg5)
    void *arg0; s16 arg1; s16 arg2; u8 arg3; s32 arg4; u8 *arg5;
{
    struct battleVsBlinkMarkAddSprite_Struct0 **tex = &D_80172574;
    struct battleBodyStatusAddPiece_Struct sp;
    s32 index = arg3;
    switch (index) {
    case CAP: sp.x = arg1; sp.y = arg2; break;
    case CENTER: sp.x = arg1 + 4; sp.y = arg2 + 8; break;
    case LEFT: sp.x = arg1; sp.y = arg2 + 8; break;
    case RIGHT: sp.x = arg1 + 8; sp.y = arg2 + 8; break;
    case LOWER_LEFT: sp.x = arg1; sp.y = arg2 + 16; break;
    case LOWER_RIGHT: sp.x = arg1 + 8; sp.y = arg2 + 16; break;
    }
    if ((u32)arg3 < CENTER) {
        sp.w3 = sp.w = sp.w2 = 16;
        sp.h3 = sp.h = sp.h2 = 8;
    } else {
        sp.w3 = sp.w = sp.w2 = 8;
        sp.h3 = sp.h = sp.h2 = 16;
    }
    switch ((u8)arg4) {
    case 0: sp.r = 255; sp.g = 255; sp.b = 255; break;
    case 1:
        sp.r = 255;
        if (PULSE < 0.0f) sp.g = (u32)-PULSE;
        else sp.g = (u32)PULSE;
        if (PULSE < 0.0f) sp.b = (u32)-PULSE;
        else sp.b = (u32)PULSE;
        break;
    case 2:
        sp.r = 128;
        sp.g = 0;
        sp.b = 255;
        break;
    case 3: sp.r = 0; sp.g = 0; sp.b = 255; break;
    }
    sp.a = 255;
    sp.r2 = 0; sp.g2 = 0; sp.b2 = 0;
    sp.a2 = 255;
    sp.mode = 38; sp.flags = 0;
    sp.texture = *(*tex)->unk0;
    sp.image = ((s32 *)(*tex)->unk4)[(u16)index];
    sp.v = sp.u = 0;
    gSpriteDobjDesc.unkC = (s16 *)&sp;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg5);
}
#undef PULSE
#undef D_80172574
#undef gSpriteDobjDesc
#undef D_801BBC20
#undef battleVsBlinkMarkAddSprite_Struct0
#undef battleVsBlinkMarkAddSprite_Struct1
#undef battleVsBlinkMarkAddSprite_Struct2



void battleHideStatusMarks(void) {
    u8 *p = gGameWork;

    p[0x71C] |= 0x10;
    p[0xAB8] |= 0x10;
}



void battleShowStatusMarks(void) {
    gGameWork[0x71C] = gGameWork[0x71C] & 0xEF;
    gGameWork[0xAB8] = gGameWork[0xAB8] & 0xEF;
}


struct battleBodyStatusInit_Struct1 {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x9E - 0x34];
    u16 unk9E;
    u16 unkA0;
    u8 padA2[4];
    u8 unkA6;
    u8 padA7[0x2B8 - 0xA7];
    s16 unk2B8[6];
};
struct battleBodyStatusInit_StructA {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x84];
    struct battleBodyStatusInit_Struct1 *unk94;
    u8 pad98;
    u8 unk99;
    u8 pad9A[0xAB - 0x9A];
    u8 unkAB;
};
extern void battleBodyStatusAddPiece(void *, s16, s16, u8, s32, u8 *);
#define battleBodyStatusMain battleBodyStatusMain__decl707
extern u8 battleBodyStatusMain[];

void battleBodyStatusInit(struct battleBodyStatusInit_StructA *arg0, s32 arg1) {
    struct battleBodyStatusInit_Struct1 *s2;
    u8 sp5B;
    u8 var_a0;
    u8 *temp_v1;

    s2 = arg0->unk94;
    sp5B = 0;
    temp_v1 = (u8 *)s2 - 0x44C;
    if ((s2->unk2B8[0] < 0) || (s2->unk2B8[1] < 0) || (s2->unk2B8[2] < 0) || (s2->unk2B8[3] < 0) || (s2->unk2B8[4] < 0) || (s2->unk2B8[5] < 0) || (s2->unk9E != 0) || (s2->unkA0 != 0) || (s2->unkA6 & 0x20) || (((s2->unk30 << 0xB) >> 0x1E) != 0)) {
        u16 var_v0;
        u16 var_v1;
#define var_s0 arg1

        var_s0 = 0;
        if (temp_v1 == gGameWork) {
            var_a0 = 1;
        } else {
            var_a0 = 2;
        }
        arg0->unkC[0x9B] |= var_a0;
        if (temp_v1 == gGameWork) {
            var_v0 = 0xDC;
            var_v1 = 0x16;
        } else {
            var_v1 = 0xB4;
            if ((*(u16 *)(gGameWork + 0x2C) == 0xA) || (*(u16 *)(gGameWork + 0x2C) == 0xB)) {
                var_v0 = 0x50;
            } else {
                var_v0 = 0x10E;
                var_v1 = 0xBE;
            }
        }
        do {
            if (s2->unk9E != 0) {
                arg0->unk99 = 2;
            } else if ((s2->unkA0 != 0) || (s2->unkA6 & 0x20)) {
                arg0->unk99 = 3;
            } else if (s2->unk2B8[var_s0] < 0) {
                arg0->unk99 = 1;
            } else {
                arg0->unk99 = 0;
            }
            battleBodyStatusAddPiece(arg0, var_v0, var_v1, var_s0, arg0->unk99, &sp5B);
            var_s0 = (var_s0 + 1) & 0xFFFF;
        } while (var_s0 < 6);
        arg0->unkAB = gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, battleBodyStatusMain);
    }
}
#undef battleBodyStatusMain

#define battleBodyStatusClose battleBodyStatusClose__battleBodyStatusMain
#define battleBodyStatusClose_StructA battleBodyStatusClose_StructA__battleBodyStatusMain
struct battleBodyStatusClose_StructA {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x94 - 0x10];
    u8 *unk94;
    u8 pad98[0xB0 - 0x98];
    s16 unkB0;
};
void battleBodyStatusClose(struct battleBodyStatusClose_StructA *arg0, s32 arg1);


struct battleBodyStatusMain_StructC { u8 pad[8]; u8 unk8; u8 unk9; u8 unkA; };
struct battleBodyStatusMain_StructB { u8 pad[0x22]; u8 unk22; u8 pad23[0xD]; struct battleBodyStatusMain_StructC *unk30; };
struct battleBodyStatusMain_StructP {
    u8 pad[0x30]; u32 unk30; u8 pad34[0x9E - 0x34]; u16 unk9E; u16 unkA0; u8 padA2[4]; u8 unkA6;
    u8 padA7[0x2B8 - 0xA7]; s16 unk2B8[6]; u8 pad2C4[0x2D0 - 0x2C4]; u8 unk2D0;
};
struct battleBodyStatusMain_StructA { u8 pad[0x94]; struct battleBodyStatusMain_StructP *unk94; u8 pad98[0xB0 - 0x98]; s16 unkB0; };
struct battleBodyStatusMain_StructD { u8 pad[0x30]; u16 unk30; u8 pad32[0x7E8 - 0x32]; struct battleBodyStatusMain_StructP unk7E8; u8 padX[0x1031 - 0x7E8 - sizeof(struct battleBodyStatusMain_StructP)]; u8 unk1031; };

#define T ((struct battleBodyStatusMain_StructB **)&gProcDobjs)
#define D ((struct battleBodyStatusMain_StructD *)gGameWork)
#define S(x) (mathSinTbl13((s16)(D->unk30 << 7)) * (x))

void battleBodyStatusMain(struct battleBodyStatusMain_StructA *arg0, s32 arg1) {
    struct battleBodyStatusMain_StructP *p;
    u8 i;
    f32 v;
    u32 c;
extern s32 battleIsOutsideItemScreen();
    p = arg0->unk94;
    if ((p->unk2D0 & 0x10) || battleIsOutsideItemScreen() == 0) {
        for (i = 0; i < 6;) {
            T[i++]->unk22 = 0;
        }
        return;
    }
    for (i = 0; i < 6;) {
        T[i++]->unk22 = 1;
    }
    if ((p->unk2B8[0] >= 0 && p->unk2B8[1] >= 0 && p->unk2B8[2] >= 0 && p->unk2B8[3] >= 0 &&
         p->unk2B8[4] >= 0 && p->unk2B8[5] >= 0 && p->unk9E == 0 && p->unkA0 == 0 &&
         !(p->unkA6 & 0x20) && ((p->unk30 << 11) >> 30) == 0) ||
        (D->unk1031 >= 0xA && D->unk1031 != 0xF) ||
        (i = 0, (p == &D->unk7E8) && (((p->unk30 << 1) >> 30) == 3))) {
        arg0->unkB0 = 8;
        gobjSetMidProc(arg0, (void *)battleBodyStatusClose);
        return;
    }
    do {
        if (p->unk2B8[i] < 0) {
            if (p->unk9E != 0) {
                if (S(128.0f) < 0.0f) v = -S(128.0f); else v = S(128.0f);
                T[i]->unk30->unk8 = (u32)(255.0f - v);
                T[i]->unk30->unk9 = 0;
                if (S(255.0f) < 0.0f) T[i]->unk30->unkA = (u32)-S(255.0f);
                else T[i]->unk30->unkA = (u32)S(255.0f);
            } else if (p->unkA0 != 0 || (p->unkA6 & 0x20) != 0) {
                if (S(255.0f) < 0.0f) v = -S(255.0f); else v = S(255.0f);
                T[i]->unk30->unk8 = (u32)(255.0f - v);
                T[i]->unk30->unk9 = 0;
                if (S(255.0f) < 0.0f) T[i]->unk30->unkA = (u32)-S(255.0f);
                else T[i]->unk30->unkA = (u32)S(255.0f);
            } else {
                T[i]->unk30->unk8 = 0xFF;
                if (S(255.0f) < 0.0f) v = -S(255.0f); else v = S(255.0f);
                c = (u32)v;
                T[i]->unk30->unkA = c;
                T[i]->unk30->unk9 = c;
            }
        } else if (p->unk9E != 0) {
            T[i]->unk30->unk8 = 0x80;
            T[i]->unk30->unk9 = 0;
            T[i]->unk30->unkA = 0xFF;
        } else if (p->unkA0 != 0 || (p->unkA6 & 0x20) != 0) {
            T[i]->unk30->unk8 = 0;
            T[i]->unk30->unk9 = 0;
            T[i]->unk30->unkA = 0xFF;
        } else {
            T[i]->unk30->unkA = 0xFF;
            T[i]->unk30->unk8 = T[i]->unk30->unk9 = T[i]->unk30->unkA;
        }
        i++;
    } while (i < 6);
}
#undef T
#undef D
#undef S
#undef battleBodyStatusClose
#undef battleBodyStatusClose_StructA

#define battleBodyStatusInit battleBodyStatusInit__battleBodyStatusClose

struct battleBodyStatusClose_StructC {
    u8 pad[0xB];
    s8 unkB;
};
struct battleBodyStatusClose_StructB {
    u8 pad[0x30];
    struct battleBodyStatusClose_StructC *unk30;
};
struct battleBodyStatusClose_StructA {
    u8 pad[0xC];
    u8 *unkC;
    u8 pad10[0x94 - 0x10];
    u8 *unk94;
    u8 pad98[0xB0 - 0x98];
    s16 unkB0;
};
extern void dobjDestroy(s32);
extern void battleBodyStatusInit();

void battleBodyStatusClose(struct battleBodyStatusClose_StructA *arg0, s32 arg1) {
    u8 *temp_v1;
    u8 i;
    s32 v;
    struct battleBodyStatusClose_StructB **tbl;

    temp_v1 = arg0->unk94;
    i = 0;
    if (arg0->unkB0 < 0) {
        if ((gGameWork[0x1031] >= 0xA && gGameWork[0x1031] != 0xF) ||
            (temp_v1 == gGameWork + 0x7E8 && ((*(u32 *)(temp_v1 + 0x30) << 1) >> 30) == 3)) {
            v = (temp_v1 == gGameWork + 0x44C) ? 1 : 2;
            arg0->unkC[0x9B] ^= v;
            gobjDestroy(arg0, gGameWork);
            return;
        }
        dobjDestroy(((s32 *)&gProcDobjs)[5]);
        dobjDestroy(((s32 *)&gProcDobjs)[4]);
        dobjDestroy(((s32 *)&gProcDobjs)[3]);
        dobjDestroy(((s32 *)&gProcDobjs)[2]);
        dobjDestroy(((s32 *)&gProcDobjs)[1]);
        dobjDestroy(((s32 *)&gProcDobjs)[0]);
        v = (temp_v1 == gGameWork + 0x44C) ? 1 : 2;
        arg0->unkC[0x9B] ^= v;
        gobjSetMidProc(arg0, battleBodyStatusInit);
        return;
    }
    tbl = (struct battleBodyStatusClose_StructB **)&gProcDobjs;
    do {
        tbl[i]->unk30->unkB = (arg0->unkB0 * 0xFF) / 8;
        i++;
    } while (i < 6);
    arg0->unkB0 -= 1;
}
#undef battleBodyStatusInit

#define D_80172574 D_80172574__battleActionBannerAddBar
#define gSpriteDobjDesc gSpriteDobjDesc__battleActionBannerAddBar
#define battleDownMarkAddSprite_Struct0 battleDownMarkAddSprite_Struct0__battleActionBannerAddBar
#define battleVsBlinkMarkAddSprite_Struct0 battleVsBlinkMarkAddSprite_Struct0__battleActionBannerAddBar
#define battleVsBlinkMarkAddSprite_Struct1 battleVsBlinkMarkAddSprite_Struct1__battleActionBannerAddBar
#define battleVsBlinkMarkAddSprite_Struct2 battleVsBlinkMarkAddSprite_Struct2__battleActionBannerAddBar
struct battleVsBlinkMarkAddSprite_Struct1 {
    u8 pad[0x44];
    s32 unk44;
};
struct battleVsBlinkMarkAddSprite_Struct0 {
    u16 *unk0;
    struct battleVsBlinkMarkAddSprite_Struct1 *unk4;
};
extern struct battleVsBlinkMarkAddSprite_Struct0 *D_80172574;
struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;
struct battleDownMarkAddSprite_Struct0 {
    u16 *unk0;
    s32 *unk4;
};


struct battleActionBannerAddBar_Struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    u8 c0[4];
    u8 c1[4];
    s16 a;
    s16 b;
    u8 pad2[4];
    u16 f34;
    u8 pad36[2];
    s32 f38;
    u8 pad3C[8];
    s16 s44;
    s16 s46;
    s16 s48;
    s16 s4A;
    s16 s4C;
    s16 s4E;
    u8 pad50[8];
};

void battleActionBannerAddBar(void *arg0, s16 arg1, s16 arg2, u8 arg3, u8 *arg4) {
    struct battleActionBannerAddBar_Struct s;
    struct battleVsBlinkMarkAddSprite_Struct0 **tex;

    tex = &D_80172574;
    s.x = arg1;
    s.y = arg2;
    s.w = 0x100;
    s.h = 0x10;
    s.s4C = s.s44 = 0x80;
    s.s4E = s.s46 = 0x10;
    if (arg3 == 0) {
        s.c0[0] = 0;
        s.c0[1] = 0xA0;
        s.c0[2] = 0;
        s.c0[3] = 0xFF;
    } else {
        s.c0[0] = 0xA0;
        s.c0[1] = 0;
        s.c0[2] = 0;
        s.c0[3] = 0xFF;
    }
    s.c1[0] = 0;
    s.c1[1] = 0;
    s.c1[2] = 0;
    s.c1[3] = 0xFF;
    s.a = 0xE6;
    s.b = 0;
    s.f34 = *D_80172574->unk0;
    s.f38 = ((struct battleDownMarkAddSprite_Struct0 *)*tex)->unk4[6];
    s.s4A = s.s48 = 0;
    gSpriteDobjDesc.unkC = &s;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg4);
}
#undef D_80172574
#undef gSpriteDobjDesc
#undef battleDownMarkAddSprite_Struct0
#undef battleVsBlinkMarkAddSprite_Struct0
#undef battleVsBlinkMarkAddSprite_Struct1
#undef battleVsBlinkMarkAddSprite_Struct2

#define gTechNames gTechNames__battleActionBannerText
#define itemGetName itemGetName__battleActionBannerText
extern u8 *itemGetName(u8);
extern u8 *gTechNames[];

struct battleActionBannerText_Struct {
    u8 pad91[0x91];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 pad96[0xAC - 0x96];
    u8 unkAC;
    u8 unkAD;
};


#define A ((struct battleActionBannerText_Struct *)arg0)

s32 battleActionBannerText(void *arg0, u8 arg1)
{
    u8 buf[0x22] = "";
    u8 i;
    u8 *tab[10] = { "ITEM", "WEAPON ITEM", "GUARD", "STEP", "COUNTER", "REVERSAL", "ESCAPE", "TAKE FALL", "SPECIAL", "NOTHING" };
    u8 nm[8] = " FAILED";
    u8 *result;
    u8 n;

    if (arg1 == 0) {
        if (A->unk93 == 0xB || A->unk93 == 0xC) {
            result = itemGetName(A->unk94);
        } else if (A->unk93 == 0x13) {
            result = tab[A->unk93 - 0xB];
        } else {
            result = gTechNames[A->unk94];
        }
    } else if (A->unk95 != 0 || A->unk91 == 0 || A->unk91 == 1 || A->unk91 == 2 || A->unk91 == 0xA || A->unk91 == 9) {
        if (A->unk91 == 0x13) {
            result = "\243\323\243\320\243\305\243\303\243\311\243\301\243\314";
        } else {
            result = gTechNames[A->unk92];
        }
    } else if (A->unkAC != 0 || A->unk91 - 0xB == 9) {
        if (A->unkAD != 0 && A->unk91 == 0xE) {
            result = "\243\322\243\317\243\314\243\314";
        } else {
            result = tab[A->unk91 - 0xB];
        }
    } else {
        if (A->unkAD != 0 && A->unk91 == 0xE) {
            return (s32)"\243\322\243\317\243\314\243\314 \243\306\243\301\243\311\243\314\243\305\243\304";
        }
        for (i = 0; tab[A->unk91 - 0xB][i] != 0; i++) {
            buf[i] = tab[A->unk91 - 0xB][i];
        }
        n = i;
        for (i = 0; nm[i] != 0; i++) {
            buf[n + i] = nm[i];
        }
        return (s32)buf;
    }
    return (s32)result;
}
#undef A
#undef gTechNames
#undef itemGetName




struct battleActionBannerResetLines_StructSide {
    u8 *state;
    u8 *timer;
};

void battleActionBannerResetLines(arg0, arg1)
    u8 *arg0;
    u8 arg1;
{
    struct battleActionBannerResetLines_StructSide selected, other;
    u8 t;

    selected.state = !arg1 ? arg0 + 0x98 : arg0 + 0x99;
    selected.timer = !arg1 ? arg0 + 0x9A : arg0 + 0x9B;
    other.state = arg1 ? arg0 + 0x98 : arg0 + 0x99;
    other.timer = arg1 ? arg0 + 0x9A : arg0 + 0x9B;
    if (arg0[0x93] == 0x13) {
        *selected.state = 4;
        *selected.timer = 0;
    } else {
        *selected.state = 4;
        *selected.timer = 0;
    }
    if (arg0[0x95] != 0 || (t = arg0[0x91]) == 0 || t == 1 || t == 2 || t == 0xA || t == 9) {
        if (arg0[0x91] != 0x13) {
            *other.state = 4;
            *other.timer = 0;
            return;
        }
    }
    *other.state = 4;
    *other.timer = 0;
}


extern s32 msgPrintf(u8, s16, s16, u8 *, ...);
extern u8 D_8038BC0C[];
extern u8 D_8038BC10[];

void battleActionBannerCheckEnd(s32 arg0, s32 arg1)
{
extern s32 battleIsOutsideItemScreen();

  if ((gGameWork[0x1031] == 0xB) || (gGameWork[0x1035] > 0) || (battleIsOutsideItemScreen(arg0) == 0))
  {
    *((u8 *) ((*((s32 *) (arg0 + 0xC))) + 0xAE)) = 1;
    msgPrintf(0xD, 0, 0x64, "");
    msgPrintf(0xE, 0, 0x64, "");
    gobjDestroy((void *) arg0);
  }
}

#define battleActionBannerAddBar battleActionBannerAddBar__battleActionBannerInit
#define battleActionBannerFadeIn battleActionBannerFadeIn__battleActionBannerInit

struct battleActionBannerInit_StructC {
    u8 pad[0x98];
    u8 unk98;
    u8 pad99[0xAE - 0x99];
    u8 unkAE;
};
struct battleActionBannerInit_Struct {
    u8 pad0[0xC];
    struct battleActionBannerInit_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 pad96;
    u8 unk97;
    u8 pad98[0xA9 - 0x98];
    u8 unkA9;
    u8 unkAA;
    u8 unkAB;
    u8 unkAC;
    u8 unkAD;
    u8 padAE[2];
    s16 unkB0;
};
struct battleActionBannerInit_StructT {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC;
    u8 unk2DD;
    u8 pad2DE[0x375 - 0x2DE];
    u8 unk375;
};
extern void battleActionBannerAddBar(void *, s16, s16, u8, u8 *);
void battleActionBannerFadeIn(void *arg0, s32 arg1);

#undef battleActionBannerAddBar
#undef battleActionBannerFadeIn
#define battleActionBannerAddBar battleActionBannerAddBar__battleActionBannerInit_ed9857c5
#define battleActionBannerInit_Struct battleActionBannerInit_Struct__battleActionBannerInit_ed9857c5
#define battleActionBannerInit_StructC battleActionBannerInit_StructC__battleActionBannerInit_ed9857c5
#define battleActionBannerInit_StructT battleActionBannerInit_StructT__battleActionBannerInit_ed9857c5
#define battleActionBannerFadeIn battleActionBannerFadeIn__battleActionBannerInit_ed9857c5


struct battleActionBannerInit_StructC {
    u8 pad[0x98];
    u8 unk98;
    u8 pad99[0xAE - 0x99];
    u8 unkAE;
};
struct battleActionBannerInit_Struct {
    u8 pad0[0xC];
    struct battleActionBannerInit_StructC *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 unk94;
    u8 unk95;
    u8 pad96;
    u8 unk97;
    u8 pad98[0xA9 - 0x98];
    u8 unkA9;
    u8 unkAA;
    u8 unkAB;
    u8 unkAC;
    u8 unkAD;
    u8 padAE[2];
    s16 unkB0;
};
struct battleActionBannerInit_StructT {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2DA;
    u8 unk2DB;
    u8 pad2DC;
    u8 unk2DD;
    u8 pad2DE[0x375 - 0x2DE];
    u8 unk375;
};
extern void battleActionBannerAddBar(void *, s16, s16, u8, u8 *);
void battleActionBannerFadeIn(void *arg0, s32 arg1);

void battleActionBannerInit(struct battleActionBannerInit_Struct *arg0, s32 arg1) {
    struct battleActionBannerInit_StructT *a;
    struct battleActionBannerInit_StructT *b;
    u8 sp37;
    s16 sp34;
    s16 sp32;
    s16 var_a2;
    s16 sp2E;
    u8 v;
    u8 t;
    s32 side;

    side = gGameWork[0x1030];
    if (side == 0) {
        a = (struct battleActionBannerInit_StructT *)D_801BC3D8;
    } else {
        a = (struct battleActionBannerInit_StructT *)D_801BC03C;
    }
    if (side == 0) {
        b = (struct battleActionBannerInit_StructT *)D_801BC03C;
    } else {
        b = (struct battleActionBannerInit_StructT *)D_801BC3D8;
    }
    sp37 = 0;
    arg0->unk90 = side;
    arg0->unk91 = a->unk2D8;
    arg0->unk92 = a->unk2D9;
    arg0->unk93 = b->unk2D8;
    arg0->unk94 = b->unk2D9;
    arg0->unk95 = b->unk2DD;
    arg0->unkC->unkAE = 0;
    arg0->unkAC = a->unk2DB;
    arg0->unkAD = arg0->unkC->unk98;
    arg0->unkB0 = 0;
    if (*(u16 *)(gGameWork + 0x2C) != 0xA && *(u16 *)(gGameWork + 0x2C) != 0xB) {
        sp2E = 0xC6;
    } else {
        sp2E = 0xAA;
    }
    if (b->unk2D8 == 0xA) {
        if ((s32)b == (s32)gGameWork + 0x44C) {
            t = b->unk375;
            sp34 = t * 8 - 0x14;
            sp32 = 0x3C;
            var_a2 = t * 4 + 0x3C;
        } else {
            sp34 = -0x14;
            t = b->unk375;
            sp32 = 0x3C - t * 8;
            var_a2 = 0x3C;
            sp2E -= t * 4;
        }
        arg0->unk97 = t;
        if (arg0->unk90 == 0) {
            if (arg0->unk97 == 0) {
                arg0->unkA9 = 0xD;
            } else {
                arg0->unkA9 = arg0->unk97;
            }
            arg0->unkAA = 0xE;
        } else {
            v = arg0->unk97;
            arg0->unkA9 = 0xD;
            if (v == 0) {
                arg0->unkAA = 0xE;
            } else {
                arg0->unkAA = v;
            }
        }
    } else {
        sp34 = -0x14;
        sp32 = 0x3C;
        var_a2 = 0x3C;
        arg0->unk97 = 0;
        arg0->unkA9 = 0xD;
        arg0->unkAA = 0xE;
    }
    battleActionBannerAddBar(arg0, sp34, var_a2, arg0->unk90, &sp37);
    battleActionBannerAddBar(arg0, sp32, sp2E, arg0->unk90 ^ 1, &sp37);
    arg0->unkAB = gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, battleActionBannerFadeIn);
}
#undef battleActionBannerAddBar
#undef battleActionBannerInit_Struct
#undef battleActionBannerInit_StructC
#undef battleActionBannerInit_StructT
#undef battleActionBannerFadeIn
#define battleActionBannerAddBar battleActionBannerAddBar__battleActionBannerInit
#define battleActionBannerFadeIn battleActionBannerFadeIn__battleActionBannerInit
#undef battleActionBannerAddBar
#undef battleActionBannerFadeIn

#define battleActionBannerResetLines battleActionBannerResetLines__battleActionBannerFadeIn
#define battleActionBannerHold battleActionBannerHold__battleActionBannerFadeIn

struct battleActionBannerFadeIn_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x93 - 0x91];
    u8 unk93;
    u8 pad94[0x98 - 0x94];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA0 - 0x9C];
    u16 unkA0;
    u16 unkA2;
    u8 padA4[0xA9 - 0xA4];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[0xB0 - 0xAB];
    s16 unkB0;
};

struct battleActionBannerFadeIn_Entry {
    s16 unk0;
    s16 unk2;
};

struct battleActionBannerFadeIn_Table {
    u8 pad[0x30];
    struct battleActionBannerFadeIn_Entry *unk30;
};

extern void battleActionBannerResetLines();
extern s32 battleActionBannerText(void *, u8);
extern void battleActionBannerComboWait();
extern void battleActionBannerHold();
extern u8 D_8038BC14[];
extern u8 D_8038BC1C[];

#undef battleActionBannerResetLines
#undef battleActionBannerHold
#define battleActionBannerResetLines battleActionBannerResetLines__battleActionBannerFadeIn_ea56289d
#define battleActionBannerFadeIn_Entry battleActionBannerFadeIn_Entry__battleActionBannerFadeIn_ea56289d
#define battleActionBannerFadeIn_Struct battleActionBannerFadeIn_Struct__battleActionBannerFadeIn_ea56289d
#define battleActionBannerFadeIn_Table battleActionBannerFadeIn_Table__battleActionBannerFadeIn_ea56289d
#define battleActionBannerHold battleActionBannerHold__battleActionBannerFadeIn_ea56289d
#define battleActionBannerComboWait battleActionBannerComboWait__battleActionBannerFadeIn_ea56289d

struct battleActionBannerFadeIn_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x93 - 0x91];
    u8 unk93;
    u8 pad94[0x98 - 0x94];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA0 - 0x9C];
    u16 unkA0;
    u16 unkA2;
    u8 padA4[0xA9 - 0xA4];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[0xB0 - 0xAB];
    s16 unkB0;
};

struct battleActionBannerFadeIn_Entry {
    s16 unk0;
    s16 unk2;
};

struct battleActionBannerFadeIn_Table {
    u8 pad[0x30];
    struct battleActionBannerFadeIn_Entry *unk30;
};
extern void battleActionBannerResetLines();
extern void battleActionBannerComboWait();
extern void battleActionBannerHold();

void battleActionBannerFadeIn(void *arg0, s32 arg1) {
    struct battleActionBannerFadeIn_Struct *obj = arg0;
    struct battleActionBannerFadeIn_Entry *entry;
    s32 temp;

    battleActionBannerResetLines(obj, obj->unk90);
    temp = battleActionBannerText(obj, obj->unk90);

    entry = ((struct battleActionBannerFadeIn_Table *) *(u8 **) &gProcDobjs)->unk30;
    msgPrintf(obj->unkA9, (s16) (entry->unk0 + 0x468), (s16) (entry->unk2 - obj->unk9A + 3), "%a%m%s",
        (obj->unkB0 * 0xFF) / 4, obj->unk98, temp);

    temp = battleActionBannerText(obj, (obj->unk90 ^ 1) & 0xFF);

    entry = ((struct battleActionBannerFadeIn_Table *) ((u8 **) &gProcDobjs)[1])->unk30;
    msgPrintf(obj->unkAA, (s16) (entry->unk0 + 0x468), (s16) (entry->unk2 - obj->unk9B + 3), "%a%m%s",
        (obj->unkB0 * 0xFF) / 4, obj->unk99, temp);

    obj->unkB0 = obj->unkB0 + 1;
    if (obj->unkB0 >= 5) {
        obj->unkA0 = *(u16 *) &gGameWork[0x4E6];
        obj->unkA2 = *(u16 *) &gGameWork[0x882];
        if (obj->unk93 == 0xA) {
            obj->unkB0 = 0xA;
            gobjSetMidProc(obj, battleActionBannerComboWait);
            return;
        }
        obj->unkB0 = 0x20;
        gobjSetMidProc(obj, battleActionBannerHold);
    }
}
#undef battleActionBannerResetLines
#undef battleActionBannerFadeIn_Entry
#undef battleActionBannerFadeIn_Struct
#undef battleActionBannerFadeIn_Table
#undef battleActionBannerHold
#undef battleActionBannerComboWait
#define battleActionBannerResetLines battleActionBannerResetLines__battleActionBannerFadeIn
#define battleActionBannerHold battleActionBannerHold__battleActionBannerFadeIn
#undef battleActionBannerResetLines
#undef battleActionBannerHold

#define battleActionBannerFlash battleActionBannerFlash__battleActionBannerHold

struct battleActionBannerHold_Ent { s16 unk0; s16 unk2; };
struct battleActionBannerHold_Tab { u8 pad[0x30]; struct battleActionBannerHold_Ent *unk30; };
struct battleActionBannerHold_G { struct battleActionBannerHold_Tab *unk0; struct battleActionBannerHold_Tab *unk4; };
struct battleActionBannerHold_Arg {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[7];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[4];
    u16 unkA0;
    u16 unkA2;
    u8 padA4[5];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[5];
    s16 unkB0;
};
extern u8 D_8038BC24[];
extern u8 D_8038BC2C[];
extern s32 D_8037D320(void *, u8, s32);
struct battleActionBannerFlash_Arg;
void battleActionBannerFlash(struct battleActionBannerFlash_Arg *arg0, s32 arg1);

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define GT ((struct battleActionBannerHold_G *)&gProcDobjs)

#undef ABS
#undef GT
#undef battleActionBannerFlash
#define battleActionBannerHold_Arg battleActionBannerHold_Arg__battleActionBannerHold_e38ab801
#define battleActionBannerHold_Ent battleActionBannerHold_Ent__battleActionBannerHold_e38ab801
#define battleActionBannerHold_G battleActionBannerHold_G__battleActionBannerHold_e38ab801
#define battleActionBannerHold_Tab battleActionBannerHold_Tab__battleActionBannerHold_e38ab801
#define battleActionBannerFlash battleActionBannerFlash__battleActionBannerHold_e38ab801
#define battleActionBannerFlash_Arg battleActionBannerFlash_Arg__battleActionBannerHold_e38ab801
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define GT ((struct battleActionBannerHold_G *)&gProcDobjs)
struct battleActionBannerFlash_Arg { u8 pad[0x90]; u8 unk90; u8 pad91[5]; u8 unk96; u8 pad97[0xA4-0x97]; s16 unkA4; s16 unkA6; u8 padA8[8]; s16 unkB0; };

struct battleActionBannerHold_Ent { s16 unk0; s16 unk2; };
struct battleActionBannerHold_Tab { u8 pad[0x30]; struct battleActionBannerHold_Ent *unk30; };
struct battleActionBannerHold_G { struct battleActionBannerHold_Tab *unk0; struct battleActionBannerHold_Tab *unk4; };
struct battleActionBannerHold_Arg {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[7];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[4];
    u16 unkA0;
    u16 unkA2;
    u8 padA4[5];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[5];
    s16 unkB0;
};
struct battleActionBannerFlash_Arg;
void battleActionBannerFlash(struct battleActionBannerFlash_Arg *arg0, s32 arg1);

#define ABS(x) ((x) < 0 ? -(x) : (x))
#define GT ((struct battleActionBannerHold_G *)&gProcDobjs)

void battleActionBannerHold(struct battleActionBannerHold_Arg *arg0, s32 arg1) {
    s32 x;
    s32 v;

    if (arg0->unkB0-- < 0) {
        gobjSetMidProc(arg0, (void *)battleActionBannerFlash);
        return;
    }
    arg1 = arg0->unk90;
    if (arg1 != 0 && arg0->unkA0 != 0) {
        x = (arg0->unkB0 << 4) - 0x101;
        v = ABS(x);
        msgPrintf(arg0->unkA9, (s16)(GT->unk0->unk30->unk0 + 0x468), (s16)(GT->unk0->unk30->unk2 - arg0->unk9A + 3), "%a%m%s", v, arg0->unk98, D_8037D320(arg0, arg1, arg1));
        arg1 = arg0->unk90;
    }
    if (arg1 == 0 && arg0->unkA2 != 0) {
        x = (arg0->unkB0 << 4) - 0x101;
        v = ABS(x);
        msgPrintf(arg0->unkAA, (s16)(GT->unk4->unk30->unk0 + 0x468), (s16)(GT->unk4->unk30->unk2 - arg0->unk9B + 3), "%a%m%s", v, arg0->unk99, D_8037D320(arg0, arg1 ^ 1, arg1));
    }
}
#undef ABS
#undef GT
#undef battleActionBannerHold_Arg
#undef battleActionBannerHold_Ent
#undef battleActionBannerHold_G
#undef battleActionBannerHold_Tab
#undef battleActionBannerFlash
#undef battleActionBannerFlash_Arg
#define ABS(x) ((x) < 0 ? -(x) : (x))
#define GT ((struct battleActionBannerHold_G *)&gProcDobjs)
#define battleActionBannerFlash battleActionBannerFlash__battleActionBannerHold
#undef battleActionBannerFlash

#define D_801BCC20 D_801BCC20__battleActionBannerComboWait
#define battleActionBannerFadeOut battleActionBannerFadeOut__battleActionBannerComboWait

extern u8 D_801BCC20;
extern void battleActionBannerFadeOut();

struct battleActionBannerComboWait_Struct {
    u8 pad[0x97];
    u8 unk97;
    u8 pad98[0xA4 - 0x98];
    u8 unkA4;
    u8 padA5[0xB0 - 0xA5];
    s16 unkB0;
};

struct battleActionBannerComboWait_Tbl {
    u8 pad[0x376];
    u8 unk376;
};

void battleActionBannerComboWait(struct battleActionBannerComboWait_Struct *arg0, s32 arg1) {
    struct battleActionBannerComboWait_Tbl *p;

    if (D_801BCC20 == 0) {
        p = (struct battleActionBannerComboWait_Tbl *)D_801BC03C;
    } else {
        p = (struct battleActionBannerComboWait_Tbl *)D_801BC3D8;
    }
    if (arg0->unkB0-- < 0) {
        if (arg0->unk97 == (u8)p->unk376) {
            arg0->unkB0 = arg0->unkA4 = 0x14;
        } else {
            arg0->unkB0 = arg0->unkA4 = 0x10;
        }
        gobjSetMidProc(arg0, battleActionBannerFadeOut);
    }
}
#undef D_801BCC20
#undef battleActionBannerFadeOut


typedef struct battleActionBannerSetBarColor_Inner {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 unkC;
    u8 unkD;
    u8 unkE;
} battleActionBannerSetBarColor_Inner;

typedef struct battleActionBannerSetBarColor_Outer {
    u8 pad[0x30];
    battleActionBannerSetBarColor_Inner *unk30;
} battleActionBannerSetBarColor_Outer;

void battleActionBannerSetBarColor(s32 arg0, battleActionBannerSetBarColor_Outer *arg1, u8 arg2) {
    u8 temp_v1;
    battleActionBannerSetBarColor_Inner *temp_v0;

    arg1->unk30->unkE = arg2;
    temp_v0 = arg1->unk30;
    temp_v1 = temp_v0->unkE;
    temp_v0->unkD = temp_v1;
    arg1->unk30->unkC = temp_v1;
    arg1->unk30->unk9 = temp_v1;
    arg1->unk30->unkA = temp_v1;
    arg1->unk30->unk8 = temp_v1;
}

#define battleActionBannerFadeOut battleActionBannerFadeOut__battleActionBannerFlash

struct battleActionBannerFlash_Struct1 { s16 unk0; s16 unk2; u8 pad[0x1E]; u8 unk22; u8 pad2[0xD]; battleActionBannerSetBarColor_Inner *unk30; };
struct battleActionBannerFlash_Struct0 { struct battleActionBannerFlash_Struct1 *unk0; struct battleActionBannerFlash_Struct1 *unk4; };
struct battleActionBannerFlash_Arg { u8 pad[0x90]; u8 unk90; u8 pad91[5]; u8 unk96; u8 pad97[0xA4-0x97]; s16 unkA4; s16 unkA6; u8 padA8[8]; s16 unkB0; };
extern void battleActionBannerFadeOut();
#define battleActionBannerFlyAway battleActionBannerFlyAway__decl1207
extern u8 battleActionBannerFlyAway[];
#define G ((struct battleActionBannerFlash_Struct0 *)&gProcDobjs)

#undef G
#undef battleActionBannerFlyAway
#undef battleActionBannerFadeOut
#define battleActionBannerFlash_Arg battleActionBannerFlash_Arg__battleActionBannerFlash_2190596c
#define battleActionBannerFlash_Struct0 battleActionBannerFlash_Struct0__battleActionBannerFlash_2190596c
#define battleActionBannerFlash_Struct1 battleActionBannerFlash_Struct1__battleActionBannerFlash_2190596c
#define battleActionBannerFlyAway battleActionBannerFlyAway__battleActionBannerFlash_2190596c
#define battleActionBannerFadeOut battleActionBannerFadeOut__battleActionBannerFlash_2190596c
#define G ((struct battleActionBannerFlash_Struct0 *)&gProcDobjs)

struct battleActionBannerFlash_Struct1 { s16 unk0; s16 unk2; u8 pad[0x1E]; u8 unk22; u8 pad2[0xD]; battleActionBannerSetBarColor_Inner *unk30; };
struct battleActionBannerFlash_Struct0 { struct battleActionBannerFlash_Struct1 *unk0; struct battleActionBannerFlash_Struct1 *unk4; };
struct battleActionBannerFlash_Arg { u8 pad[0x90]; u8 unk90; u8 pad91[5]; u8 unk96; u8 pad97[0xA4-0x97]; s16 unkA4; s16 unkA6; u8 padA8[8]; s16 unkB0; };
extern void battleActionBannerFadeOut();
extern u8 battleActionBannerFlyAway[];
#define G ((struct battleActionBannerFlash_Struct0 *)&gProcDobjs)

void battleActionBannerFlash(struct battleActionBannerFlash_Arg *arg0, s32 arg1) {
    battleActionBannerSetBarColor((s32)arg0, (void *)G->unk0, 0xFF);
    if (arg0->unk96 == 0) {
        battleActionBannerSetBarColor((s32)arg0, (void *)G->unk4, 0xFF);
    }
    if (arg0->unkB0++ > 0) {
        arg0->unkB0 = 0;
        if (arg0->unk96 == 0) {
            if (arg0->unk90 == 0) {
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk0, 0);
                G->unk0->unk30->unk9 = 0xFF;
                G->unk0->unk30->unkD = 0xFF;
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk4, 0);
                G->unk4->unk30->unk8 = 0xFF;
                G->unk4->unk30->unkC = 0xFF;
            } else {
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk0, 0);
                G->unk0->unk30->unk8 = 0xFF;
                G->unk0->unk30->unkC = 0xFF;
                battleActionBannerSetBarColor((s32)arg0, (void *)G->unk4, 0);
                G->unk4->unk30->unk9 = 0xFF;
                G->unk4->unk30->unkD = 0xFF;
            }
            arg0->unkB0 = *(u8 *)&arg0->unkA4 = 8;
            gobjSetMidProc(arg0, (void *)battleActionBannerFadeOut);
            return;
        }
        msgPrintf(0xD, 0, 0x64, "");
        G->unk0->unk22 = 0;
        arg0->unkA4 = ((s16 *)G->unk4->unk30)[0];
        arg0->unkA6 = ((s16 *)G->unk4->unk30)[1];
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleActionBannerFlyAway);
    }
}
#undef G
#undef battleActionBannerFlash_Arg
#undef battleActionBannerFlash_Struct0
#undef battleActionBannerFlash_Struct1
#undef battleActionBannerFlyAway
#undef battleActionBannerFadeOut
#define G ((struct battleActionBannerFlash_Struct0 *)&gProcDobjs)
#define battleActionBannerFlyAway battleActionBannerFlyAway__decl1207
#define battleActionBannerFadeOut battleActionBannerFadeOut__battleActionBannerFlash
#undef battleActionBannerFlyAway
#undef battleActionBannerFadeOut

#define D_8038BC38 D_8038BC38__battleActionBannerFlyAway
#define battleActionBannerFlyAwayFade battleActionBannerFlyAwayFade__battleActionBannerFlyAway


struct battleActionBannerFlyAway_Arg {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x99 - 0x91];
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA4 - 0x9C];
    s16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    s16 unkB0;
};

struct battleActionBannerFlyAway_Ent {
    s16 unk0;
    s16 unk2;
};
struct battleActionBannerFlyAway_Tab {
    u8 pad[0x30];
    struct battleActionBannerFlyAway_Ent *unk30;
};
struct battleActionBannerFlyAway_Glob {
    u8 pad[4];
    struct battleActionBannerFlyAway_Tab *unk4;
};

extern u8 D_8038BC38[];
extern void battleActionBannerFlyAwayFade();

#define GG ((struct battleActionBannerFlyAway_Glob *)&gProcDobjs)

#undef D_8038BC38
#undef GG
#undef battleActionBannerFlyAwayFade
#define D_8038BC38 D_8038BC38__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Arg battleActionBannerFlyAway_Arg__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Ent battleActionBannerFlyAway_Ent__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Glob battleActionBannerFlyAway_Glob__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Tab battleActionBannerFlyAway_Tab__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAwayFade battleActionBannerFlyAwayFade__battleActionBannerFlyAway_12da8cc6


struct battleActionBannerFlyAway_Arg {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x99 - 0x91];
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA4 - 0x9C];
    s16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    s16 unkB0;
};

struct battleActionBannerFlyAway_Ent {
    s16 unk0;
    s16 unk2;
};
struct battleActionBannerFlyAway_Tab {
    u8 pad[0x30];
    struct battleActionBannerFlyAway_Ent *unk30;
};
struct battleActionBannerFlyAway_Glob {
    u8 pad[4];
    struct battleActionBannerFlyAway_Tab *unk4;
};

extern u8 D_8038BC38[];
extern void battleActionBannerFlyAwayFade();

#define GG ((struct battleActionBannerFlyAway_Glob *)&gProcDobjs)

#undef GG
#undef battleActionBannerFlyAway_Arg
#undef battleActionBannerFlyAway_Ent
#undef battleActionBannerFlyAway_Glob
#undef battleActionBannerFlyAway_Tab
#undef battleActionBannerFlyAwayFade
#define battleActionBannerFlyAway_Arg battleActionBannerFlyAway_Arg__battleActionBannerFlyAway_d104b168
#define battleActionBannerFlyAway_Ent battleActionBannerFlyAway_Ent__battleActionBannerFlyAway_d104b168
#define battleActionBannerFlyAway_Glob battleActionBannerFlyAway_Glob__battleActionBannerFlyAway_d104b168
#define battleActionBannerFlyAway_Tab battleActionBannerFlyAway_Tab__battleActionBannerFlyAway_d104b168
#define battleActionBannerFlyAwayFade battleActionBannerFlyAwayFade__battleActionBannerFlyAway_d104b168


struct battleActionBannerFlyAway_Arg {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x99 - 0x91];
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xA4 - 0x9C];
    s16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    s16 unkB0;
};

struct battleActionBannerFlyAway_Ent {
    s16 unk0;
    s16 unk2;
};
struct battleActionBannerFlyAway_Tab {
    u8 pad[0x30];
    struct battleActionBannerFlyAway_Ent *unk30;
};
struct battleActionBannerFlyAway_Glob {
    u8 pad[4];
    struct battleActionBannerFlyAway_Tab *unk4;
};
extern void battleActionBannerFlyAwayFade();

#define GG ((struct battleActionBannerFlyAway_Glob *)&gProcDobjs)

void battleActionBannerFlyAway(struct battleActionBannerFlyAway_Arg *arg0, s32 arg1) {
    f32 var_fv1;
    struct battleActionBannerFlyAway_Ent *temp_v1;
    s32 var_a0;
    s32 var_v1;

    if ((D_801BBC1C == 0xA) || (var_v1 = 0x11, (D_801BBC1C == 0xB))) {
        var_fv1 = (-0.9f);
        var_v1 = 0x10;
        var_a0 = 0x1E;
    } else {
        var_fv1 = (-0.96f);
        var_a0 = 0x20;
    }
    if (var_a0 < arg0->unkB0) {
        arg0->unkB0 = 8;
        gobjSetMidProc(arg0, battleActionBannerFlyAwayFade);
        return;
    }
    if (var_v1 < arg0->unkB0) {
        arg0->unkB0++;
        return;
    }
    GG->unk4->unk30->unk0 = (((f32)arg0->unkB0 * ((1.1f) * (f32)arg0->unkB0)) / 2) + (f32) (arg0->unkA4 + (arg0->unkB0 * -0xE));
    GG->unk4->unk30->unk2 = (((f32)arg0->unkB0 * (var_fv1 * (f32)arg0->unkB0)) / 2) + (f32) arg0->unkA6;
    var_a0 = battleActionBannerText(arg0, arg0->unk90 ^ 1);
    temp_v1 = GG->unk4->unk30;
    msgPrintf(0xE, (s16) (temp_v1->unk0 + 0x468), (s16) ((temp_v1->unk2 - arg0->unk9B) + 3), "%m%s", arg0->unk99, var_a0);
    arg0->unkB0++;
}
#undef GG
#undef battleActionBannerFlyAway_Arg
#undef battleActionBannerFlyAway_Ent
#undef battleActionBannerFlyAway_Glob
#undef battleActionBannerFlyAway_Tab
#undef battleActionBannerFlyAwayFade
#define GG ((struct battleActionBannerFlyAway_Glob *)&gProcDobjs)
#define battleActionBannerFlyAway_Arg battleActionBannerFlyAway_Arg__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Ent battleActionBannerFlyAway_Ent__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Glob battleActionBannerFlyAway_Glob__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAway_Tab battleActionBannerFlyAway_Tab__battleActionBannerFlyAway_12da8cc6
#define battleActionBannerFlyAwayFade battleActionBannerFlyAwayFade__battleActionBannerFlyAway_12da8cc6
#undef GG
#undef D_8038BC38
#undef battleActionBannerFlyAway_Arg
#undef battleActionBannerFlyAway_Ent
#undef battleActionBannerFlyAway_Glob
#undef battleActionBannerFlyAway_Tab
#undef battleActionBannerFlyAwayFade
#define D_8038BC38 D_8038BC38__battleActionBannerFlyAway
#define GG ((struct battleActionBannerFlyAway_Glob *)&gProcDobjs)
#define battleActionBannerFlyAwayFade battleActionBannerFlyAwayFade__battleActionBannerFlyAway
#undef GG
#undef D_8038BC38
#undef battleActionBannerFlyAwayFade


struct battleActionBannerFlyAwayFade_Obj {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 pad91[0x99 - 0x91];
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xB0 - 0x9C];
    s16 unkB0;
};

struct battleActionBannerFlyAwayFade_Ent {
    s16 unk0;
    s16 unk2;
    u8 pad4[7];
    u8 unkB;
};

struct battleActionBannerFlyAwayFade_Tab {
    u8 pad[0x30];
    struct battleActionBannerFlyAwayFade_Ent *unk30;
};

struct battleActionBannerFlyAwayFade_Glob {
    u8 pad[4];
    struct battleActionBannerFlyAwayFade_Tab *unk4;
};

extern u8 D_8038BC40[];
extern u8 D_8038BC44[];

#define battleActionBannerFlyAwayFade_Ent battleActionBannerFlyAwayFade_Ent__battleActionBannerFlyAwayFade
#define battleActionBannerFlyAwayFade_Glob battleActionBannerFlyAwayFade_Glob__battleActionBannerFlyAwayFade
#define battleActionBannerFlyAwayFade_Obj battleActionBannerFlyAwayFade_Obj__battleActionBannerFlyAwayFade
#define battleActionBannerFlyAwayFade_Tab battleActionBannerFlyAwayFade_Tab__battleActionBannerFlyAwayFade

struct battleActionBannerFlyAwayFade_Obj {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x90 - 0x10];
    u8 unk90;
    u8 pad91[0x99 - 0x91];
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[0xB0 - 0x9C];
    s16 unkB0;
};

struct battleActionBannerFlyAwayFade_Ent {
    s16 unk0;
    s16 unk2;
    u8 pad4[7];
    u8 unkB;
};

struct battleActionBannerFlyAwayFade_Tab {
    u8 pad[0x30];
    struct battleActionBannerFlyAwayFade_Ent *unk30;
};

struct battleActionBannerFlyAwayFade_Glob {
    u8 pad[4];
    struct battleActionBannerFlyAwayFade_Tab *unk4;
};
void battleActionBannerFlyAwayFade(struct battleActionBannerFlyAwayFade_Obj *arg0, s32 arg1) {
    arg0->unkB0 = arg0->unkB0 - 1;
    if (arg0->unkB0 < 0) {
        msgPrintf(0xE, 0, 0x64, "");
        arg0->unkC[0xAE] = 1;
        gobjDestroy(arg0);
        return;
    }
    msgPrintf(0xE, (s16) (((struct battleActionBannerFlyAwayFade_Glob *) &gProcDobjs)->unk4->unk30->unk0 + 0x468), (s16) ((((struct battleActionBannerFlyAwayFade_Glob *) &gProcDobjs)->unk4->unk30->unk2 - arg0->unk9B) + 3), "%a%m%s", (s32) (arg0->unkB0 * 0xFF) / 8, arg0->unk99, battleActionBannerText(arg0, (arg0->unk90 ^ 1) & 0xFF));
    ((struct battleActionBannerFlyAwayFade_Glob *) &gProcDobjs)->unk4->unk30->unkB = (s8) ((s32) (arg0->unkB0 * 0xFF) / 8);
}
#undef battleActionBannerFlyAwayFade_Ent
#undef battleActionBannerFlyAwayFade_Glob
#undef battleActionBannerFlyAwayFade_Obj
#undef battleActionBannerFlyAwayFade_Tab


struct battleActionBannerFadeOut_Entry {
    s16 unk0;
    s16 unk2;
    u8 pad4[7];
    u8 unkB;
};

struct battleActionBannerFadeOut_Table {
    u8 pad[0x30];
    struct battleActionBannerFadeOut_Entry *unk30;
};

struct battleActionBannerFadeOut_Obj {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 pad91[7];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[8];
    u8 unkA4;
    u8 padA5[4];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[5];
    s16 unkB0;
};

extern u8 D_8038BC4C[];
extern u8 D_8038BC54[];
extern u8 D_8038BC5C[];
extern u8 D_8038BC60[];

#define battleActionBannerFadeOut_Entry battleActionBannerFadeOut_Entry__battleActionBannerFadeOut
#define battleActionBannerFadeOut_Obj battleActionBannerFadeOut_Obj__battleActionBannerFadeOut
#define battleActionBannerFadeOut_Table battleActionBannerFadeOut_Table__battleActionBannerFadeOut

struct battleActionBannerFadeOut_Entry {
    s16 unk0;
    s16 unk2;
    u8 pad4[7];
    u8 unkB;
};

struct battleActionBannerFadeOut_Table {
    u8 pad[0x30];
    struct battleActionBannerFadeOut_Entry *unk30;
};

struct battleActionBannerFadeOut_Obj {
    u8 pad0[0xC];
    u8 *unkC;
    u8 pad10[0x80];
    u8 unk90;
    u8 pad91[7];
    u8 unk98;
    u8 unk99;
    u8 unk9A;
    u8 unk9B;
    u8 pad9C[8];
    u8 unkA4;
    u8 padA5[4];
    u8 unkA9;
    u8 unkAA;
    u8 padAB[5];
    s16 unkB0;
};
void battleActionBannerFadeOut(struct battleActionBannerFadeOut_Obj *arg0, s32 arg1) {

    ((struct battleActionBannerFadeOut_Table **)&gProcDobjs)[0]->unk30->unkB = (s8)((s32)(arg0->unkB0 * 0xFF) / (s32)arg0->unkA4);
    ((struct battleActionBannerFadeOut_Table **)&gProcDobjs)[1]->unk30->unkB = (s8)((s32)(arg0->unkB0 * 0xFF) / (s32)arg0->unkA4);

    msgPrintf(arg0->unkA9, (s16)(((struct battleActionBannerFadeOut_Table **)&gProcDobjs)[0]->unk30->unk0 + 0x468),
        (s16)((((struct battleActionBannerFadeOut_Table **)&gProcDobjs)[0]->unk30->unk2 - arg0->unk9A) + 3), "%a%m%s",
        (s32)(arg0->unkB0 * 0xFF) / (s32)arg0->unkA4, arg0->unk98, battleActionBannerText(arg0, arg0->unk90));

    msgPrintf(arg0->unkAA, (s16)(((struct battleActionBannerFadeOut_Table **)&gProcDobjs)[1]->unk30->unk0 + 0x468),
        (s16)((((struct battleActionBannerFadeOut_Table **)&gProcDobjs)[1]->unk30->unk2 - arg0->unk9B) + 3), "%a%m%s",
        (s32)(arg0->unkB0 * 0xFF) / (s32)arg0->unkA4, arg0->unk99, battleActionBannerText(arg0, (arg0->unk90 ^ 1) & 0xFF));

    arg0->unkB0 = (s16)(arg0->unkB0 - 1);
    if (arg0->unkB0 < 0) {
        msgPrintf(arg0->unkA9, 0, 0x64, "");
        msgPrintf(arg0->unkAA, 0, 0x64, "");
        arg0->unkC[0xAE] = 1;
        gobjDestroy(arg0);
    }
}
#undef battleActionBannerFadeOut_Entry
#undef battleActionBannerFadeOut_Obj
#undef battleActionBannerFadeOut_Table

#define D_8017251C D_8017251C__battleVsWinnerAddSprite
#define gSpriteDobjDesc gSpriteDobjDesc__battleVsWinnerAddSprite
#define battleDownMarkAddSprite_Struct0 battleDownMarkAddSprite_Struct0__battleVsWinnerAddSprite
#define battleVsBlinkMarkAddSprite_Struct2 battleVsBlinkMarkAddSprite_Struct2__battleVsWinnerAddSprite
struct battleVsBlinkMarkAddSprite_Struct2 {
    u8 pad[0xC];
    void *unkC;
};
extern struct battleVsBlinkMarkAddSprite_Struct2 gSpriteDobjDesc;
struct battleDownMarkAddSprite_Struct0 {
    u16 *unk0;
    s32 *unk4;
};


extern struct battleDownMarkAddSprite_Struct0 *D_8017251C[];
struct battleVsWinnerAddSprite_StructL {
    s16 x24, x26, x28, x2A;
    u8 c2C, c2D, c2E, c2F, c30, c31, c32, c33;
    s16 x34, x36;
    u8 pad38[4];
    u16 x3C;
    u8 pad3E[2];
    s32 x40;
    u8 pad44[8];
    s16 x4C, x4E, x50, x52, x54, x56;
    u8 pad58[4];
};

s32 battleVsWinnerAddSprite(arg0, arg1, arg2, arg3, arg4, arg5, arg6)
    void *arg0; s16 arg1; s16 arg2; u8 arg3; s32 arg4; s8 *arg5; u8 arg6;
{
    u8 index = (u8)arg4;
    struct battleVsWinnerAddSprite_StructL s;
    struct battleDownMarkAddSprite_Struct0 **tex = D_8017251C;

    if ((index == 0) || (index == 1)) {
        s.x4C = 0x20; s.x54 = 0x20; s.x28 = 0x20;
        s.x4E = 0x18; s.x56 = 0x18; s.x2A = 0x18;
        s.x24 = ((u8)(s8)arg4 != 0 ? 2 : 0) + arg1 + 0x4E;
        s.x26 = arg2;
    } else if (index == 8) {
        s.x4C = 0x38; s.x54 = 0x38; s.x28 = 0x38;
        s.x4E = 0x10; s.x56 = 0x10; s.x2A = 0x10;
        s.x24 = arg1;
        s.x26 = arg2 + 6;
    } else if (index == 9) {
        s.x4C = 0x10; s.x54 = 0x10; s.x28 = 0x10;
        s.x4E = 0x10; s.x56 = 0x10; s.x2A = 0x10;
        s.x24 = arg1 + 0x3A;
        s.x26 = arg2 + 6;
    } else if (index == 0xA) {
        s.x4C = 0x10; s.x54 = 0x10; s.x28 = 0x10;
        s.x4E = 0x10; s.x56 = 0x10; s.x2A = 0x10;
        s.x24 = ((u8)(s8)arg4 != 0 ? 2 : 0) + arg1 + (arg6 * 0xC) + 0x70;
        s.x26 = arg2;
    } else if (index == 0xB) {
        s.x4C = 8; s.x54 = 8; s.x28 = 8;
        s.x4E = 8; s.x56 = 8; s.x2A = 8;
        s.x24 = ((u8)(s8)arg4 != 0 ? 2 : 0) + arg1 + (arg6 * 0xA) + 0x70;
        s.x26 = arg2 + 0xE;
    }
    if (index == 8) {
        s.c2D = 0xFF; s.c2C = 0xFF; s.c2E = 0;
    } else if (index == 9) {
        s.c2C = 0xFF;
        s.c2D = 0xA0; s.c2E = 0;
    } else if (index == 0xA) {
        s.c2C = 0;
        s.c2D = 0xA0;
        s.c2E = 0xA0;
    } else if (index == 0xB) {
        s.c2C = 0xFF;
        s.c2D = 0xFF; s.c2E = 0;
    } else if (arg3 == 0) {
        s.c2C = 0xA0; s.c2D = 0; s.c2E = 0;
    } else {
        s.c2C = 0; s.c2D = 0; s.c2E = 0xFF;
    }
    s.c32 = 0;
    s.c31 = 0;
    s.c30 = 0;
    s.c2F = s.c33 = 0xFF;
    s.x34 = 0x66;
    s.x36 = 0;
    s.x3C = *(*tex)->unk0;
    s.x40 = (*tex)->unk4[index & 0xFFFF];
    s.x52 = 0;
    s.x50 = 0;
    gSpriteDobjDesc.unkC = &s;
    dobjCreateCount(arg0, &gSpriteDobjDesc, (s32)arg5);
}
#undef D_8017251C
#undef gSpriteDobjDesc
#undef battleDownMarkAddSprite_Struct0
#undef battleVsBlinkMarkAddSprite_Struct2

#define battleVsWinnerFlashTitle battleVsWinnerFlashTitle__battleVsWinnerInit

extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);

extern void battleVsWinnerFlashTitle();

typedef struct battleVsWinnerInit_Arg0 {
    u8 pad0[0xB0];
    s16 unkB0;
} battleVsWinnerInit_Arg0;
void battleVsWinnerInit(battleVsWinnerInit_Arg0 *arg0, s32 arg1) {
    s8 sp2F;

    sp2F = 0;
    battleVsWinnerAddSprite(arg0, 0x32, 0x50, ((u8 *)arg0)[0xA8], 8, &sp2F, 0);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsWinnerFlashTitle);
}
#undef battleVsWinnerFlashTitle

#define battleVsWinnerFlashPiece battleVsWinnerFlashPiece__battleVsWinnerFlashTitle

struct battleVsWinnerFlashTitle_StructA {
    u8 pad[0xA8];
    u8 unkA8;
    u8 padA9[7];
    s16 unkB0;
};
struct battleVsWinnerFlashTitle_StructB {
    u8 pad[0x30];
    u8 *unk30;
};
extern void battleVsWinnerFlashPiece();

void battleVsWinnerFlashTitle(struct battleVsWinnerFlashTitle_StructA *arg0, s32 arg1) {
    s8 sp3F;

    sp3F = 0;
    if (arg0->unkB0 < 8) {
        ((struct battleVsWinnerFlashTitle_StructB *)gProcDobjs)->unk30[0xC] = ((struct battleVsWinnerFlashTitle_StructB *)gProcDobjs)->unk30[0xD] = ((struct battleVsWinnerFlashTitle_StructB *)gProcDobjs)->unk30[0xE] = (u32)((mathSinTbl13(arg0->unkB0 << 9) < 0.0f ? -mathSinTbl13(arg0->unkB0 << 9) : mathSinTbl13(arg0->unkB0 << 9)) * 255.0f);
        arg0->unkB0++;
        return;
    }
    ((struct battleVsWinnerFlashTitle_StructB *)gProcDobjs)->unk30[0xC] = ((struct battleVsWinnerFlashTitle_StructB *)gProcDobjs)->unk30[0xD] = ((struct battleVsWinnerFlashTitle_StructB *)gProcDobjs)->unk30[0xE] = 0;
    battleVsWinnerAddSprite(arg0, 0x32, 0x50, arg0->unkA8, 9, &sp3F, 0);
    gobjCollectDobjs(arg0);
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsWinnerFlashPiece);
}
#undef battleVsWinnerFlashPiece

#define battleVsWinnerAddSideMark battleVsWinnerAddSideMark__battleVsWinnerFlashPiece

struct battleVsWinnerAddSideMark_Struct;
void battleVsWinnerAddSideMark(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1);

struct battleVsWinnerFlashPiece_Struct {
    u8 pad[0xB0];
    s16 unkB0;
};

void battleVsWinnerFlashPiece(struct battleVsWinnerFlashPiece_Struct *arg0, s32 arg1) {
    f32 v;
    u8 t;
    u8 t2;
    battleActionBannerSetBarColor_Inner *p;

    if (arg0->unkB0 < 8) {
        if (mathSinTbl13(arg0->unkB0 << 9) < 0.0f) {
            v = -mathSinTbl13(arg0->unkB0 << 9);
        } else {
            v = mathSinTbl13(arg0->unkB0 << 9);
        }
        t = (u32)(v * 255.0f);
        G->unk4->unk30->unkE = t;
        G->unk4->unk30->unkD = t;
        G->unk4->unk30->unkC = t;
        arg0->unkB0 = arg0->unkB0 + 1;
        return;
    }
    G->unk4->unk30->unkE = 0;
    p = G->unk4->unk30;
    t2 = p->unkE;
    p->unkD = t2;
    G->unk4->unk30->unkC = t2;
    arg0->unkB0 = 0;
    gobjSetMidProc(arg0, battleVsWinnerAddSideMark);
}
#undef battleVsWinnerAddSideMark



#define battleVsWinnerShowTens battleVsWinnerShowTens__decl1525
extern s32 battleVsWinnerShowTens;

void battleVsWinnerAddSideMark(struct battleVsWinnerAddSideMark_Struct *arg0, s32 arg1) {
    s8 sp37;
    u8 temp_a3;

    sp37 = 0;
    if (arg0->unkB0++ >= 9) {
        temp_a3 = arg0->unkA8;
        battleVsWinnerAddSprite(arg0, 0x32, 0x50, temp_a3, temp_a3, &sp37, 0);
        gobjCollectDobjs(arg0);
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, &battleVsWinnerShowTens);
    }
}
#undef battleVsWinnerShowTens

#define gBattleModeRecord gBattleModeRecord__battleVsWinnerShowTens
#define D_8017DD7D D_8017DD7D__battleVsWinnerShowTens
#define D_8037E438 D_8037E438__battleVsWinnerShowTens
#define battleVsWinnerShowUnits battleVsWinnerShowUnits__battleVsWinnerShowTens
#define battleVsWinnerShowUnits_Inner battleVsWinnerShowUnits_Inner__battleVsWinnerShowTens
#define battleVsWinnerShowUnits_Obj battleVsWinnerShowUnits_Obj__battleVsWinnerShowTens
#define battleVsWinnerShowUnits_Struct battleVsWinnerShowUnits_Struct__battleVsWinnerShowTens
#define battleVsWinnerAddUnits battleVsWinnerAddUnits__battleVsWinnerShowTens
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
extern u8 gBattleModeRecord;
extern u8 D_8017DD7D;
typedef struct battleVsWinnerShowUnits_Inner { u8 pad[0xC]; u8 c; u8 d; u8 e; } battleVsWinnerShowUnits_Inner;
typedef struct battleVsWinnerShowUnits_Obj { u8 pad[0x30]; battleVsWinnerShowUnits_Inner *p; } battleVsWinnerShowUnits_Obj;
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
typedef struct battleVsWinnerShowUnits_Struct {
    u8 pad90[0x90];
    u8 unk90;
    u8 pad91[0xA8 - 0x91];
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
} battleVsWinnerShowUnits_Struct;
void battleVsWinnerShowUnits(battleVsWinnerShowUnits_Struct *arg0, s32 arg1);
extern void battleVsWinnerAddUnits();


struct battleVsWinnerShowTens_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[0x17];
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
};

extern s32 D_8037E438(void *, s32, s32, u8, u8, s8 *, s32);

void battleVsWinnerShowTens(struct battleVsWinnerShowTens_Struct *arg0, s32 arg1) {
    u8 *digits;
    u8 color;
    s8 sp52;

    digits = arg0->unkA8 == 0 ? &gBattleModeRecord : &D_8017DD7D;
    sp52 = 0;
    if (arg0->unkB0 < 8) {
        color = (u32)((mathSinTbl13((s16)(arg0->unkB0 << 9)) < 0.0f ? -mathSinTbl13((s16)(arg0->unkB0 << 9)) : mathSinTbl13((s16)(arg0->unkB0 << 9))) * 255.0f);
        TBL[2]->p->e = color;
        TBL[2]->p->d = color;
        TBL[2]->p->c = color;
        arg0->unkB0++;
        return;
    }
    TBL[2]->p->c = TBL[2]->p->d = TBL[2]->p->e = 0;
    if (*digits / 10 != 0) {
        arg1 = 0;
        if (*digits / 10 > 0) {
            do {
                D_8037E438(arg0, 0x32, 0x50, arg0->unkA8, 10, &sp52, arg1);
                arg1 = (arg1 + 1) & 0xFF;
            } while (arg1 < *digits / 10);
        }
        arg0->unkAB = gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, battleVsWinnerShowUnits);
    } else {
        battleVsWinnerAddSprite(arg0, 0x32, 0x50, arg0->unkA8, 11, &sp52, arg0->unk90++);
        arg0->unkAB = gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, battleVsWinnerAddUnits);
    }
    arg0->unkB0 = 0;
}
#undef TBL
#undef gBattleModeRecord
#undef D_8017DD7D
#undef D_8037E438
#undef battleVsWinnerShowUnits
#undef battleVsWinnerShowUnits_Inner
#undef battleVsWinnerShowUnits_Obj
#undef battleVsWinnerShowUnits_Struct
#undef battleVsWinnerAddUnits

#define battleVsWinnerWaitExit battleVsWinnerWaitExit__battleVsWinnerShowUnits

extern u8 gBattleModeRecord;
extern u8 D_8017DD7D;
extern void battleVsWinnerAddUnits();
void battleVsWinnerWaitExit(s32 arg0, s32 arg1);

typedef struct battleVsWinnerShowUnits_Inner { u8 pad[0xC]; u8 c; u8 d; u8 e; } battleVsWinnerShowUnits_Inner;
typedef struct battleVsWinnerShowUnits_Obj { u8 pad[0x30]; battleVsWinnerShowUnits_Inner *p; } battleVsWinnerShowUnits_Obj;
typedef struct battleVsWinnerShowUnits_Struct {
    u8 pad90[0x90];
    u8 unk90;
    u8 pad91[0xA8 - 0x91];
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
} battleVsWinnerShowUnits_Struct;

#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)

void battleVsWinnerShowUnits(battleVsWinnerShowUnits_Struct *arg0, s32 arg1) {
    u8 *a1;
    u8 i;
    s8 s;
    f32 f;
    u8 v;

    if (arg0->unkA8 == 0) {
        a1 = &gBattleModeRecord;
    } else {
        a1 = &D_8017DD7D;
    }
    s = 0;
    if (arg0->unkB0 < 8) {
        for (i = 3; i < arg0->unkAB; i++) {
            if (mathSinTbl13(arg0->unkB0 << 9) < 0.0f) {
                f = -mathSinTbl13(arg0->unkB0 << 9);
            } else {
                f = mathSinTbl13(arg0->unkB0 << 9);
            }
            v = (u32)(f * 255.0f);
            TBL[i]->p->e = v;
            TBL[i]->p->d = v;
            TBL[i]->p->c = v;
        }
        arg0->unkB0++;
        return;
    }
    for (i = 3; i < arg0->unkAB; i++) {
        TBL[i]->p->e = 0;
        TBL[i]->p->c = TBL[i]->p->d = TBL[i]->p->e;
    }
    if (*a1 % 10 != 0) {
        battleVsWinnerAddSprite(arg0, 0x32, 0x50, arg0->unkA8, 0xB, (s8 *)&s, arg0->unk90++);
        arg0->unkAB = gobjCollectDobjs(arg0);
        arg0->unkB0 = 0;
        gobjSetMidProc(arg0, battleVsWinnerAddUnits);
        return;
    }
    gobjSetMidProc(arg0, battleVsWinnerWaitExit);
}
#undef battleVsWinnerWaitExit

#undef TBL
#define battleVsWinnerShowUnits_Inner battleVsWinnerShowUnits_Inner__battleVsWinnerAddUnits
#define battleVsWinnerShowUnits_Obj battleVsWinnerShowUnits_Obj__battleVsWinnerAddUnits
#define battleVsWinnerShowUnits_Struct battleVsWinnerShowUnits_Struct__battleVsWinnerAddUnits
#define battleVsWinnerWaitExit battleVsWinnerWaitExit__battleVsWinnerAddUnits
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
typedef struct battleVsWinnerShowUnits_Inner { u8 pad[0xC]; u8 c; u8 d; u8 e; } battleVsWinnerShowUnits_Inner;
typedef struct battleVsWinnerShowUnits_Obj { u8 pad[0x30]; battleVsWinnerShowUnits_Inner *p; } battleVsWinnerShowUnits_Obj;
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
typedef struct battleVsWinnerShowUnits_Struct {
    u8 pad90[0x90];
    u8 unk90;
    u8 pad91[0xA8 - 0x91];
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
} battleVsWinnerShowUnits_Struct;
void battleVsWinnerWaitExit(s32 arg0, s32 arg1);


#undef TBL
#undef battleVsWinnerShowUnits_Inner
#undef battleVsWinnerShowUnits_Obj
#undef battleVsWinnerShowUnits_Struct
#undef battleVsWinnerWaitExit
#define battleVsWinnerAddSprite battleVsWinnerAddSprite__battleVsWinnerAddUnits_bb8776e0
#define battleVsWinnerShowUnits_Inner battleVsWinnerShowUnits_Inner__battleVsWinnerAddUnits_bb8776e0
#define battleVsWinnerShowUnits_Obj battleVsWinnerShowUnits_Obj__battleVsWinnerAddUnits_bb8776e0
#define battleVsWinnerShowUnits_Struct battleVsWinnerShowUnits_Struct__battleVsWinnerAddUnits_bb8776e0
#define battleVsWinnerWaitExit battleVsWinnerWaitExit__battleVsWinnerAddUnits_bb8776e0
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
typedef struct battleVsWinnerShowUnits_Inner { u8 pad[0xC]; u8 c; u8 d; u8 e; } battleVsWinnerShowUnits_Inner;
typedef struct battleVsWinnerShowUnits_Obj { u8 pad[0x30]; battleVsWinnerShowUnits_Inner *p; } battleVsWinnerShowUnits_Obj;
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
typedef struct battleVsWinnerShowUnits_Struct {
    u8 pad90[0x90];
    u8 unk90;
    u8 pad91[0xA8 - 0x91];
    u8 unkA8;
    u8 padA9[2];
    u8 unkAB;
    u8 padAC[4];
    s16 unkB0;
} battleVsWinnerShowUnits_Struct;
extern s32 battleVsWinnerAddSprite(void *, s32, s32, u8, s32, s8 *, s32);
extern void battleVsWinnerWaitExit(s32, s32);

void battleVsWinnerAddUnits(battleVsWinnerShowUnits_Struct *arg0, u8 *limit) {
    u32 intensity;
    u8 side;
    s8 sp42;
    f32 value;

    limit = arg0->unkA8 == 0 ? &gBattleModeRecord : &D_8017DD7D;
    sp42 = 0;
    if (arg0->unkB0 < 4) {
        if (mathSinTbl13((s16)(arg0->unkB0 << 10)) < 0.0f) {
            value = -mathSinTbl13((s16)(arg0->unkB0 << 10));
        } else {
            value = mathSinTbl13((s16)(arg0->unkB0 << 10));
        }
        intensity = (u32)(value * 255.0f);
        TBL[arg0->unkAB - 1]->p->e = intensity;
        TBL[arg0->unkAB - 1]->p->d = intensity;
        TBL[arg0->unkAB - 1]->p->c = intensity;
        arg0->unkB0++;
    } else {
        TBL[arg0->unkAB - 1]->p->e = 0;
        TBL[arg0->unkAB - 1]->p->c = TBL[arg0->unkAB - 1]->p->d = TBL[arg0->unkAB - 1]->p->e;
        arg0->unkB0 = 0;
        side = arg0->unk90;
        if (side < *limit % 10) {
            side = arg0->unkA8;
            battleVsWinnerAddSprite(arg0, 0x32, 0x50, side, 0xB, &sp42, arg0->unk90++);
            arg0->unkAB = gobjCollectDobjs(arg0);
        } else {
            gobjSetMidProc(arg0, battleVsWinnerWaitExit);
        }
    }
}
#undef TBL
#undef battleVsWinnerAddSprite
#undef battleVsWinnerShowUnits_Inner
#undef battleVsWinnerShowUnits_Obj
#undef battleVsWinnerShowUnits_Struct
#undef battleVsWinnerWaitExit
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)
#define battleVsWinnerShowUnits_Inner battleVsWinnerShowUnits_Inner__battleVsWinnerAddUnits
#define battleVsWinnerShowUnits_Obj battleVsWinnerShowUnits_Obj__battleVsWinnerAddUnits
#define battleVsWinnerShowUnits_Struct battleVsWinnerShowUnits_Struct__battleVsWinnerAddUnits
#define battleVsWinnerWaitExit battleVsWinnerWaitExit__battleVsWinnerAddUnits
#undef TBL
#undef battleVsWinnerShowUnits_Inner
#undef battleVsWinnerShowUnits_Obj
#undef battleVsWinnerShowUnits_Struct
#undef battleVsWinnerWaitExit
#define TBL ((battleVsWinnerShowUnits_Obj **)&gProcDobjs)


void battleVsWinnerWaitExit(s32 arg0, s32 arg1) {
    if (D_801BCC21 == 0xE) {
        gobjDestroy(arg0);
    }
}











/* hh-layout-unit file057/8037AAC0 */
/* hh-placed-function battleBodyStatusAddPiece */
/* hh-placed-function battleActionBannerText */
/* hh-placed-function battleActionBannerCheckEnd */
/* hh-placed-function battleActionBannerFadeIn */
/* hh-placed-function battleActionBannerHold */
/* hh-placed-function battleActionBannerFlyAway */
/* hh-placed-function battleActionBannerFlyAwayFade */
/* hh-placed-function battleActionBannerFadeOut */
