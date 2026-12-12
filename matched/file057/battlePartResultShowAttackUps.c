#include "common.h"

typedef struct battlePartResultShowAttackUps_Struct {
    u8 pad0[0x9C];
    u8 unk9C;
    u8 pad9D[0xA9 - 0x9D];
    u8 unkA9;
    u8 padAA[0xB0 - 0xAA];
    s16 unkB0;
} battlePartResultShowAttackUps_Struct;

typedef struct battlePartResultShowAttackUps_StructGlobal {
    u8 pad0[0x21];
    u8 unk21;
    u8 unk22;
} battlePartResultShowAttackUps_StructGlobal;

extern void *gobjCreateChild(void *, void *);
extern void gobjSetMidProc(void *, void *);
extern s8 battlePartResultNextPart(void *, void *);
extern battlePartResultShowAttackUps_StructGlobal gBattleGrowthLog;
extern u8 D_80389B28;
extern void battlePartResultShowDefenseUps();
extern void battlePartResultWait();

void battlePartResultShowAttackUps(battlePartResultShowAttackUps_Struct *arg0, void *arg1)
{
  battlePartResultShowAttackUps_Struct *sp24;
  arg0->unkB0 = (s16) (arg0->unkB0 - 1);
  if (arg0->unkB0 < 0)
  {
    sp24 = gobjCreateChild(arg0, &D_80389B28);
    sp24->unkA9 = battlePartResultNextPart(arg0, (((u8 *) (&gBattleGrowthLog)) + arg0->unk9C) + 0x14);
    sp24->unkB0 = 0;
    arg0->unkA9 = arg0->unkA9 + 1;
    if (arg0->unkA9 >= gBattleGrowthLog.unk21)
    {
      arg0->unkA9 = 0;
      arg0->unk9C = 0;
      if (gBattleGrowthLog.unk22 != 0)
      {
        gobjSetMidProc(arg0, battlePartResultShowDefenseUps);
      }
      else
      {
        gobjSetMidProc(arg0, battlePartResultWait);
        
      }
    }
    arg0->unkB0 = 0x1F;
  }
}
