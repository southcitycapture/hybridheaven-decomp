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
struct battleShotHitFxHurricaneWait_Struct {
    u8 pad0[0x3E];
    u16 unk3E;
    u8 pad1[0xC];
    u16 unk4C;
};

extern void battleShotHitFxHurricane();

void battleShotHitFxHurricaneWait(struct battleShotHitFxHurricaneWait_Struct *arg0, s32 arg1)
{
  if (((u8 *) gBattleShotHitFxObj)[0x31] == 1)
  {
    sndPlay(0x108);
    ((u8 *) gBattleShotHitFxObj)[0x31] = 2;
    arg0->unk3E = 0;
    gobjSetMidProc(arg0, (void *) battleShotHitFxHurricane);
    return;
  }
  if (arg0->unk3E++ >= 0x29)
  {
    arg0->unk4C++;
    gobjSetMidProc(arg0, (void *) battleShotHitFxEnd);
  }
}
