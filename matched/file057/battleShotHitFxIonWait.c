#include "common.h"
extern s32 gBattleShotHitFxObj;
void gobjSetMidProc(void *arg0, void *arg1);
void sndPlay(s32 arg0);
struct battleShotHitFxEnd_Struct {
    u8 pad[0x4C];
    u16 unk4C;
    u16 unk4E;
};
void battleShotHitFxEnd(struct battleShotHitFxEnd_Struct *arg0, s32 arg1);
struct battleShotHitFxIonWait_Struct0 {
    u8 pad[0x3E];
    u16 unk3E;
};


struct battleShotHitFxIonWait_Struct1 {
    u8 pad[0x31];
    u8 unk31;
};
extern s32 randInt();
extern void battleShotHitFxIon();

void battleShotHitFxIonWait(struct battleShotHitFxIonWait_Struct0 *arg0, s32 arg1)
{
  randInt(2);
  randInt(0x14);
  if (((struct battleShotHitFxIonWait_Struct1 *) gBattleShotHitFxObj)->unk31 == 1)
  {
    sndPlay(0x109);
    arg0->unk3E = 0;
    ((struct battleShotHitFxIonWait_Struct1 *) gBattleShotHitFxObj)->unk31 = 2;
    gobjSetMidProc(arg0, battleShotHitFxIon);
  }
  else
  {
    if ((arg0->unk3E++ < 0x1F) ^ 1)
    {
      gobjSetMidProc(arg0, battleShotHitFxEnd);
    }
  }
}
