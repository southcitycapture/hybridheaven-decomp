#include "context.h"

struct cpuMachineMan3ChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[6];
    u16 unk9A;
    u8 pad2[5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuMachineMan3ChooseAttack_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuMachineMan3ChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuMachineMan3ChooseAttack(struct cpuMachineMan3ChooseAttack_StructA *arg0, struct cpuMachineMan3ChooseAttack_StructB *arg1, struct cpuMachineMan3ChooseAttack_StructC *arg2)
{
  s32 temp_v0;
  u8 temp_v0_2;
  if (((arg2->unk30 << 0xB) >> 0x1E) != 0)
  {
    battleCpuPickCommand8Tech(arg1);
    arg0->unk9A = 8;
  }
  else
  {
    temp_v0 = arg0->unk92;
    if (temp_v0 == 0)
    {
      arg1->unk2D8 = 0;
      battleCpuPickTechnique(arg0, arg1, 1);
      temp_v0_2 = arg0->unk92;
      arg0->unk92 = temp_v0_2 + 1;
      arg0->unk93 = temp_v0_2;
    }
    else
      if (temp_v0 == 1)
    {
      arg1->unk2D8 = 1;
      battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
      arg0->unk93 = (arg0->unk92 = 0);
    }
  }
  arg0->unkA1 = arg1->unk2D8;
  arg0->unkA2 = arg1->unk2D9;
}
