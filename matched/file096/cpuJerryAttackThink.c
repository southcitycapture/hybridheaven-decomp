#include "context.h"

typedef struct cpuJerryAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x81];
    u8 unk91;
    u8 pad1c[8];
    s16 unk9A;
    u8 pad2[4];
    u8 unkA0;
    u8 pad3[7];
    u8 unkA8;
    u8 pad4[7];
    s32 unkB0;
} cpuJerryAttackThink_Struct;
typedef struct cpuJerryAttackThink_A {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad5[6];
    u32 a38 : 1;
    u32 : 2;
    u32 b38 : 1;
} cpuJerryAttackThink_A;
typedef struct cpuJerryAttackThink_B {
    u8 pad4[0x30];
    u32 : 11;
    u32 f30 : 2;
} cpuJerryAttackThink_B;
typedef struct cpuJerryAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xAB0];
    f32 unkB90;
} cpuJerryAttackThink_G;
extern u8 gGameWork[];
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

extern s32 cpuJerryChooseAttack();
extern void gobjSetMidProc(void *, s32);
void cpuJerryAttackThink(cpuJerryAttackThink_Struct *arg0, s32 arg1)
{
  cpuJerryAttackThink_A *a1;
  cpuJerryAttackThink_B *a2;
  u32 t;
  u32 f;
  ;
  if (arg0->unkC == ((cpuJerryAttackThink_G *) gGameWork)->unkDC)
  {
    a1 = (cpuJerryAttackThink_A *) (&D_801BC03C);
  }
  else
  {
    a1 = (cpuJerryAttackThink_A *) (&D_801BC3D8);
  }
  if (arg0->unkC == ((cpuJerryAttackThink_G *) gGameWork)->unkDC)
  {
    a2 = (cpuJerryAttackThink_B *) (&D_801BC3D8);
  }
  else
  {
    a2 = (cpuJerryAttackThink_B *) (&D_801BC03C);
  }
  if (arg0->unkA8 == 2)
  {
    cpuJerryChooseAttack();
    arg0->unkA8 = 0;
    return;
  }
  if (((a1->unk30 & 7) != 0) || (gGameWork[0x1031] == 6))
  {
    arg0->unkA8 = 1;
    return;
  }
  if (gGameWork[0x1031] == 7)
  {
    arg0->unkB0 = (s32) cpuJerryAttackThink;
    gobjSetMidProc((s32) arg0, battleCpuThinkCommitAtMain);
    return;
  }
  if (((a1->unk2 < (a1->unk0 / 5)) && (arg0->unkA0 != 0)) && (!(arg0->unk9A & 0x20)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0)
  {
    arg0->unk91 = 0;
    cpuJerryChooseAttack();
    return;
  }
  t = a2->f30;
  if ((t != 0) && (!(arg0->unk9A & 8)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if (((cpuJerryAttackThink_G *) gGameWork)->unkB90 > 20.0f)
  {
    if (arg0->unk9A == 0)
    {
      arg0->unk9A |= 0x100;
      cpuJerryChooseAttack();
      return;
    }
  }
  if (((cpuJerryAttackThink_G *) gGameWork)->unkB90 <= 15.0f)
  {
    if (arg0->unk9A & 0x100)
    {
      arg0->unk9A ^= 0x100;
      cpuJerryChooseAttack();
      return;
    }
  }
  f = a1->a38;
  if (((f != 0) && (!a1->b38)) && (!(arg0->unk9A & 2)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if (((f != 0) && a1->b38) && (!(arg0->unk9A & 4)))
  {
    cpuJerryChooseAttack();
    return;
  }
  if ((f == 0) && (arg0->unk9A & 6))
  {
    arg0->unk9A = 0;
    cpuJerryChooseAttack();
    return;
  }
  if ((t == 0) && (arg0->unk9A & 8))
  {
    arg0->unk9A = 0;
    cpuJerryChooseAttack();
  }
}
