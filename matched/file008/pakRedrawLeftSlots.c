#include "context.h"

extern void pakRedrawSlots(s32 a0, s32 a1, void *a2);

void pakRedrawLeftSlots(void)
{
  u8 *new_var;
  
  ;
  ;
  new_var = gPakDir1;
  pakRedrawSlots(1, 1, new_var + (((((u8) gPakCursorLeft) << 3) + ((((u8) D_801BEC04) << 3) * (-1))) + 4));
}
