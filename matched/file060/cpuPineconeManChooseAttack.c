#include "context.h"

struct cpuPineconeManChooseAttack_Arg0 {
    u8 pad[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuPineconeManChooseAttack_Arg1 {
    u8 pad[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuPineconeManChooseAttack_Arg2 {
    u8 pad[0x30];
    s32 unk30;
    u8 pad2[0x2D1 - 0x34];
    u8 unk2D1;
    u8 pad3[0x388 - 0x2D2];
    u8 unk388;
};

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuPineconeManChooseAttack(struct cpuPineconeManChooseAttack_Arg0 *arg0, struct cpuPineconeManChooseAttack_Arg1 *arg1, struct cpuPineconeManChooseAttack_Arg2 *arg2)
{
  u32 temp_v0;
  temp_v0 = arg2->unk30;
  if ((((((u32) (temp_v0 << 0xB)) >> 0x1E) != 0) || ((((u32) (temp_v0 * 8)) >> 0x1C) == 2)) && (((s32) arg2->unk2D1) >= 5))
  {
    battleCpuPickCommand8Tech(arg1);
    arg0->unk9A = (s16) (arg0->unk9A | 8);
  }
  else
    if (arg2->unk388 < 6)
  {
    arg1->unk2D8 = 1;
    battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
  }
  else
  {
    arg1->unk2D8 = 1;
    battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    arg0->unk93 = (arg0->unk92 = 0);
  }
  arg0->unkA1 = arg1->unk2D8;
  arg0->unkA2 = arg1->unk2D9;
}
