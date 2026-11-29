#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BEC60[];
extern void func_800058DC(void *, void *);
extern void func_80146BE0(s16, s32);
extern void func_80146CD4(s16, s32);
extern s32 func_80147598();
void func_802269B0(s32 arg0);
void func_802269D8(void);
void func_80226A2C(s32 arg0);
u8 func_80226AA4(void *arg0p, s32 arg1p, s8 *arg2p);
void func_80228298(void *arg0);
struct func_802286D0_Struct { u8 pad[0x3C]; u16 unk3C; };
void func_802286D0(struct func_802286D0_Struct *arg0, s32 arg1);


struct func_80228484_Struct { f32 f0; f32 f4; u8 pad[0xB]; u8 u13; u8 pad2[0xC]; u8 u20; };
#define STR ((struct func_80228484_Struct *)D_801BEC60)
extern void func_80002364(s32, s32, s32, s32);
extern void func_80005700(void *);
extern void func_80116E80(s32);
extern void func_801170DC(s32);
extern void func_80146AE4(s32);
extern void func_80146AF4(s32);

struct func_80228484_StructFighter {
    s16 max;
    s16 cur;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x3A];
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0x34E];
};
struct func_80228484_StructState {
    u8 pad[0x44C];
    struct func_80228484_StructFighter fighter[2];
};
#define BS ((struct func_80228484_StructState *)D_801BBBF0)

void func_80228484(u8 *arg0, s32 arg1)
{
  u8 sp2F;
  s8 sp2E;
  s16 sp2C;
  s32 max0;
  s32 max1;
  sp2E = 0;
  func_80002364(0x0F000000, 8, 2, 3);
  *((u16 *) (arg0 + 0x94)) = (*((u16 *) (arg0 + 0x96)) = 0);
  arg0[0x98] = (arg0[0x99] = 0);
  arg0[0x9A] = (arg0[0x9B] = 0);
  func_80228298(D_801BC03C);
  func_80228298(D_801BC3D8);
  arg0[0x90] = 0;
  STR->f0 = (f32) BS->fighter[0].unk46;
  STR->f4 = (f32) BS->fighter[1].unk46;
  func_802269B0(0);
  func_802269D8();
  func_80146AF4(0);
  func_80146AE4(0);
  func_80116E80(0x200);
  func_80116E80(0x400);
  func_80116E80(0x800);
  sp2F = func_80226AA4(arg0, arg1, &sp2E);
  func_80226A2C(arg1);
  if (func_80147598() != 0)
  {
    max0 = BS->fighter[0].max;
    if (max0 != 0)
    {
      sp2C = (s16) ((s32) ((((f32) BS->fighter[0].cur) / ((f32) max0)) * 8192.0f));
    }
    func_80146CD4(sp2C, 0);
    func_80146BE0(sp2C, ((s32 *) arg1)[STR->u13]);
  }
  max1 = BS->fighter[1].max;
  if (max1 != 0)
  {
    sp2C = (s16) ((s32) ((((f32) BS->fighter[1].cur) / ((f32) max1)) * 8192.0f));
  }
  func_80146CD4(sp2C, 1);
  func_80146BE0(sp2C, ((s32 *) arg1)[STR->u20]);
  BS->fighter[0].unk48 = BS->fighter[0].unkA;
  BS->fighter[0].unk4A = BS->fighter[0].unk48;
  BS->fighter[1].unk48 = BS->fighter[1].unkA;
  BS->fighter[1].unk4A = BS->fighter[1].unk48;
  BS->fighter[0].unk4C = BS->fighter[0].unk6;
  BS->fighter[1].unk4C = BS->fighter[1].unk6;
  if (sp2F != 0)
  {
    func_80005700(arg0);
    func_801170DC(0x200);
    func_801170DC(0x400);
    return;
  }
  *((s16 *) (arg0 + 0x3C)) = 0;
  func_800058DC(arg0, func_802286D0);
}
