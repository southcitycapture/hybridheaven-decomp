#include "common.h"

extern void gobjDestroy(s32);
extern void sndPlay2(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern u8 gBattleModeRecord[];

void battleSeriesLossExit(s32 arg0, s32 arg1)
{
  u32 var_v0;
  u8 *var_v1;
 var_v0 = 0; var_v1 = gBattleModeRecord;
  do
  {
    var_v0 = (var_v0 + 1) & 0xFF;
    *var_v1 = 0;
    var_v1 += 1;
  }
  while (var_v0 < 0x28U);
  roomRequestChange(0xE, 0x73, 1, 1, 0);
  sndPlay2(1);
  gobjDestroy(arg0);
}
