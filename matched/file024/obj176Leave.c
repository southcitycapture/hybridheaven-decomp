#include "context.h"

extern void gobjDestroy(s32);
extern s32 roomRequestChange(u8, u16, u8, u8, u8);
extern s8 gBattleModeRecord;

void obj176Leave(s32 arg0, s32 arg1)
{
  u32 count;
  s8 *ptr;
 count = 0; ptr = &gBattleModeRecord; do { count = (count + 1) & 0xFF; *ptr = 0; ptr++; } while (count < 0x28U); roomRequestChange(0xE, 0x73, 1, 1, 0);
  gobjDestroy(arg0);
}
