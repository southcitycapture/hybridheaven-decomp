#include "common.h"

struct battleEspGlowFollow_Struct {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x4C - 0x10];
    u16 unk4C;
    u16 unk4E;
    u8 pad50[0x6C - 0x50];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
};

struct battleEspGlowFollow_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct battleEspGlowFollow_StructC {
    u8 pad0[0x8];
    f32 unk8[3];
};

extern void gobjSetMidProc(void *a0, void *a1);
extern s32 gobjCollectDobjs(void *);
extern void battlePartsMidpoint9C(f32 *arg0, void *arg1, void *arg2);
extern u8 gProcDobjs[];
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleEffectDestroy(s32 arg0, s32 arg1);

void battleEspGlowFollow(struct battleEspGlowFollow_Struct *arg0, s32 arg1)
{
  struct battleEspGlowFollow_StructB *sp3C;
  struct battleEspGlowFollow_StructC sp20;
  if (D_801BBCCC == ((s32) arg0->unkC))
  {
    sp3C = (struct battleEspGlowFollow_StructB *) D_801BC03C;
  }
  else
  {
    sp3C = (struct battleEspGlowFollow_StructB *) D_801BC3D8;
  }
  ;
  gobjCollectDobjs(arg0->unkC);
  battlePartsMidpoint9C(sp20.unk8, arg0->unkC, gProcDobjs);
  gobjCollectDobjs(arg0);
  arg0->unk6C = sp20.unk8[0];
  arg0->unk70 = sp20.unk8[1];
  arg0->unk74 = sp20.unk8[2];
  if ((((u32) (sp3C->unk30 << 0x1B)) >> 0x1E) == 0)
  {
    arg0->unk4C = (u16) (arg0->unk4C | 0x8000);
  }
  if (((s32) arg0->unk4C) >= (arg0->unk4E | 0x8000))
  {
    gobjSetMidProc(arg0, battleEffectDestroy);
  }
}
