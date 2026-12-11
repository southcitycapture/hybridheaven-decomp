#include "context.h"

typedef struct battleIceFreezeHold_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 b0 : 1;
    u32 f1 : 2;
    u32 f2 : 4;
    u32 rest : 25;
    u8 pad34[0x392 - 0x34];
    u8 unk392;
    u8 pad393[3];
    u8 unk396;
} battleIceFreezeHold_Struct;

typedef struct battleIceFreezeHold_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} battleIceFreezeHold_G;

extern battleIceFreezeHold_G D_801BBBF0;
extern u8 D_801BCC21;
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern void battleFighterReturnToReady();

void battleIceFreezeHold(s32 arg0, s32 arg1)
{
  battleIceFreezeHold_Struct *v0;
  battleIceFreezeHold_Struct *a0;
  unsigned int v1;
  if (arg0 == D_801BBBF0.unkDC)
  {
    v0 = (battleIceFreezeHold_Struct *) (&D_801BC03C);
  }
  else
  {
    v0 = (battleIceFreezeHold_Struct *) (&D_801BC3D8);
  }
  if (arg0 != D_801BBBF0.unkDC)
  {
    a0 = (battleIceFreezeHold_Struct *) (&D_801BC03C);
  }
  else
  {
    a0 = (battleIceFreezeHold_Struct *) (&D_801BC3D8);
  }
  v0->unk392 = 0;
  v1 = D_801BBBF0.unk1031;
  if (v1 != 0xF)
  {
    if ((v0->unk2 <= 0) || (v0->f1 != 0))
    {
      battleFighterStartKnockOut(arg0);
      return;
    }
    if ((a0->unk2 <= 0) || (a0->f1 != 0))
    {
      v0->unk396 = 0;
      *((u8 *) (&v0->pad0[0x30])) = (*((u8 *) (&v0->pad0[0x30]))) & 0xFFE1;
      v1 = D_801BCC21;
    }
    if (v1 == 5)
    {
      if (((*((u16 *) (&v0->pad0[0x30]))) & 7) == 5)
      {
        battleFighterOpenDefenceCommand(arg0);
        return;
      }
      if ((v0->f2 != 4) || (a0->unk2 <= 0))
      {
        battleFighterReturnToReady(arg0, arg1, 5);
      }
    }
  }
}
