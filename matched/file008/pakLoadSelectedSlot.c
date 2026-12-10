#include "context.h"

extern u8 D_801BEBAC[];

s32 pakLoadSelectedSlot(void)
{
  s32 y = *((u8 *) (&gPakSelected));
  if (((*((u8 *) (&gPakSelected))) == 1) && (D_801BEB84[(*((u8 *) (&gPakCursorLeft))) * 8] == 1))
  {
    return func_801415C4(*((u8 *) (&gPakSelected)), *((u8 *) (&gPakCursorLeft)));
  }
  if ((y == 2) && (D_801BEBAC[(*((u8 *) (&gPakCursorLeft))) * 8] == 1))
  {
    return func_801415C4(*((u8 *) (&gPakSelected)), *((u8 *) (&gPakCursorLeft)));
  }
  return 1;
}
