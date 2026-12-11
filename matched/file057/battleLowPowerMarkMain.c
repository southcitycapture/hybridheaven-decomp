#include "common.h"
extern u8 *D_8008DA88;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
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
extern f32 func_8001EAD0(s16);
extern f32 func_8001EB64(s16);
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
    ((struct battleLowPowerMarkMain_StructB *) D_8008DA88)->unk22 = 0;
    return;
  }
  ((struct battleLowPowerMarkMain_StructB *) D_8008DA88)->unk22 = 1;
  n = *((s16 *) (tab + 6));
  if (n < 0x1E)
  {
    if (func_8001EAD0((arg0->unkB0 << 7) + 0x800) < 0.0f)
    {
      f = -func_8001EAD0((arg0->unkB0 << 7) + 0x800);
    }
    else
    {
      f = func_8001EAD0((arg0->unkB0 << 7) + 0x800);
    }
    ((struct battleLowPowerMarkMain_StructB *) D_8008DA88)->unk30->unk9 = (u32) (f * 255.0f);
    ((struct battleLowPowerMarkMain_StructB *) D_8008DA88)->unk30->unkA = (u32) (f * 255.0f);
    if (func_8001EB64((arg0->unkB0 << 7) + 0x1000) < 0.0f)
    {
      g = -func_8001EB64((arg0->unkB0 << 7) + 0x1000);
    }
    else
    {
      g = func_8001EB64((arg0->unkB0 << 7) + 0x1000);
    }
    ((struct battleLowPowerMarkMain_StructB *) D_8008DA88)->unk30->unkC = (u32) (g * 255.0f);
    ((struct battleLowPowerMarkMain_StructB *) D_8008DA88)->unk30->unkB = 0xFF;
    arg0->unkB0 = arg0->unkB0 + 1;
    return;
  }
  if (n == 0x1E)
  {
    arg0->unkB0 = 0x14;
    gobjSetMidProc(arg0, battleLowPowerMarkFadeOut);
  }
}
