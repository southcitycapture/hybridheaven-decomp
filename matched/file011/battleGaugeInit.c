#include "common.h"
extern u8 D_801BBBF0[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 gHudGaugeEased[];
extern void gobjSetMidProc(void *, void *);
extern void hudGaugeSetColor(s16, s32);
extern void hudGaugeSetDial(s16, s32);
extern s32 gameIsBattleMode();
void battleGaugeSetShown(s32 arg0);
void battleGaugeUpdateOpponentVisible(void);
void battleGaugeSetOpponentPartsVisible(s32 arg0);
u8 battleGaugeCreateParts(void *arg0p, s32 arg1p, s8 *arg2p);
void battleGaugeSyncPowerStocks(void *arg0);
struct battleGaugeDelay_Struct { u8 pad[0x3C]; u16 unk3C; };
void battleGaugeDelay(struct battleGaugeDelay_Struct *arg0, s32 arg1);


struct battleGaugeInit_Struct { f32 f0; f32 f4; u8 pad[0xB]; u8 u13; u8 pad2[0xC]; u8 u20; };
#define STR ((struct battleGaugeInit_Struct *)gHudGaugeEased)
extern void joySetRepeat(s32, s32, s32, s32);
extern void gobjDestroy(void *);
extern s32 camera_create(u16);
extern s32 camera_delete(u16);
extern void hudGaugeSetAlarmMute(s32);
extern void hudGaugeSetAlarmOn(s32);

struct battleGaugeInit_StructFighter {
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
struct battleGaugeInit_StructState {
    u8 pad[0x44C];
    struct battleGaugeInit_StructFighter fighter[2];
};
#define BS ((struct battleGaugeInit_StructState *)D_801BBBF0)

void battleGaugeInit(u8 *arg0, s32 arg1)
{
  u8 sp2F;
  s8 sp2E;
  s16 sp2C;
  s32 max0;
  s32 max1;
  sp2E = 0;
  joySetRepeat(0x0F000000, 8, 2, 3);
  *((u16 *) (arg0 + 0x94)) = (*((u16 *) (arg0 + 0x96)) = 0);
  arg0[0x98] = (arg0[0x99] = 0);
  arg0[0x9A] = (arg0[0x9B] = 0);
  battleGaugeSyncPowerStocks(D_801BC03C);
  battleGaugeSyncPowerStocks(D_801BC3D8);
  arg0[0x90] = 0;
  STR->f0 = (f32) BS->fighter[0].unk46;
  STR->f4 = (f32) BS->fighter[1].unk46;
  battleGaugeSetShown(0);
  battleGaugeUpdateOpponentVisible();
  hudGaugeSetAlarmOn(0);
  hudGaugeSetAlarmMute(0);
  camera_create(0x200);
  camera_create(0x400);
  camera_create(0x800);
  sp2F = battleGaugeCreateParts(arg0, arg1, &sp2E);
  battleGaugeSetOpponentPartsVisible(arg1);
  if (gameIsBattleMode() != 0)
  {
    max0 = BS->fighter[0].max;
    if (max0 != 0)
    {
      sp2C = (s16) ((s32) ((((f32) BS->fighter[0].cur) / ((f32) max0)) * 8192.0f));
    }
    hudGaugeSetDial(sp2C, 0);
    hudGaugeSetColor(sp2C, ((s32 *) arg1)[STR->u13]);
  }
  max1 = BS->fighter[1].max;
  if (max1 != 0)
  {
    sp2C = (s16) ((s32) ((((f32) BS->fighter[1].cur) / ((f32) max1)) * 8192.0f));
  }
  hudGaugeSetDial(sp2C, 1);
  hudGaugeSetColor(sp2C, ((s32 *) arg1)[STR->u20]);
  BS->fighter[0].unk48 = BS->fighter[0].unkA;
  BS->fighter[0].unk4A = BS->fighter[0].unk48;
  BS->fighter[1].unk48 = BS->fighter[1].unkA;
  BS->fighter[1].unk4A = BS->fighter[1].unk48;
  BS->fighter[0].unk4C = BS->fighter[0].unk6;
  BS->fighter[1].unk4C = BS->fighter[1].unk6;
  if (sp2F != 0)
  {
    gobjDestroy(arg0);
    camera_delete(0x200);
    camera_delete(0x400);
    return;
  }
  *((s16 *) (arg0 + 0x3C)) = 0;
  gobjSetMidProc(arg0, battleGaugeDelay);
}
