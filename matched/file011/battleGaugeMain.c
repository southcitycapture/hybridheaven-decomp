#include "context.h"
extern s32 battleIsOutsideItemScreen();
extern void dobjListSetVisible(s32, s32);
extern s32 gameIsBattleMode();
extern void battleGaugeShowPowerStocks(u8 *, u8 *);
extern u8 gHudGaugeEased[];

typedef struct battleGaugeMain_Struct { u8 pad0[0x24]; s32 u24; u8 pad[0x6C]; u16 u94; u16 u96; } battleGaugeMain_Struct;

void battleGaugeMain(battleGaugeMain_Struct *arg0, u8 *arg1)
{
  u8 i;
  u8 *p;
  s32 off;
  u8 one;
  u8 *new_var;
  new_var = gHudGaugeEased;
  arg0->u94 = arg0->u94 + 1;
  arg0->u96 = arg0->u96 + 1;
  battleGaugeUpdate(arg0, (void *) arg1);
  if (battleIsOutsideItemScreen() == 0)
  {
    dobjListSetVisible(arg0->u24, 0);
    battleGaugeSetShown(0);
    return;
  }
  if (battleGaugeIsShown() == 0)
  {
    battleGaugeShowPowerStocks(arg1, D_801BC03C);
    battleGaugeShowPowerStocks(arg1, D_801BC3D8);
    p = new_var + 8;
 i = 0; one = 1; do { off = i << 2; (*((u8 **) ((arg1 + (p[0] << 2)) + off)))[0x22] = one; (*((u8 **) ((arg1 + (p[0xD] << 2)) + off)))[0x22] = battleGaugeOpponentVisible(); (*((u8 **) ((arg1 + (p[0x17] << 2)) + off)))[0x22] = battleGaugeOpponentVisible();
      if (gameIsBattleMode() != 0)
      {
        (*((u8 **) ((arg1 + (p[0xA] << 2)) + off)))[0x22] = one;
      }
      i++;
    }
    while (i < 3);
    battleGaugeSetShown(1);
  }
}
