#include "context.h"
typedef struct battleShotHitFxIceLinger_Struct {
    u8 pad[0x3E];
    u16 unk3E;
} battleShotHitFxIceLinger_Struct;
void battleShotHitFxIceLinger(battleShotHitFxIceLinger_Struct *arg0, s32 arg1);
extern s32 battleFighterRumblePlay(s32, u16, u8);
extern f32 D_8038A078;
extern f32 D_8038A07C;
extern void battleShotHitFxIce();
typedef struct battleShotHitFxIceWait_Struct {
    u8 pad0[0x31];
    u8 unk31;
} battleShotHitFxIceWait_Struct;
void battleShotHitFxIceWait(battleShotHitFxIceWait_StructA *arg0, s32 arg1)
{
  battleShotHitFxIceWait_StructB *v = (battleShotHitFxIceWait_StructB *) ((DObj *) arg0->unkC->unk24)->ndata;
  s32 t;
  s32 c;
  if (((battleShotHitFxIceWait_Struct *) gBattleShotHitFxObj)->unk31 == 1)
  {
    sndPlay(0x106);
    arg0->unk3E = 0;
    ((battleShotHitFxIceWait_Struct *) gBattleShotHitFxObj)->unk31 = 2;
    battleFighterRumblePlay(arg0, 5, 7);
    gobjSetMidProc(arg0, battleShotHitFxIce);
    return;
  }
  t = arg0->unk3E;
  c = (t < 0x15) ^ 1;
  arg0->unk3E = t - -1;
  t = 8;
  if (c)
  {
    func_801CE4D4(arg0, 0xC, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, t, 0x1C, (0.009999999776482582f), 1);
    func_801CE4D4(arg0, 0x26, v->unk4, v->unk8, v->unkC, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x80, 0xA0, 0xC0, 0xFF, 0, 0xA, 0x1E, (0.009999999776482582f), 4);
    arg0->unk3E = 0;
    gobjSetMidProc(arg0, battleShotHitFxIceLinger);
  }
}
