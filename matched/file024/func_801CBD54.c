#include "context.h"

extern void gobjDestroy(s32);
extern s32 func_8012FE50(u8, u16, u8, u8, u8);
extern s8 gBattleModeRecord;

void func_801CBD54(s32 arg0, s32 arg1)
{
  u32 count;
  s8 *ptr;
 count = 0; ptr = &gBattleModeRecord; do { count = (count + 1) & 0xFF; *ptr = 0; ptr++; } while (count < 0x28U); func_8012FE50(0xE, 0x73, 1, 1, 0);
  gobjDestroy(arg0);
}
