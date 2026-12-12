#include "context.h"
extern void kindGetSegAddr(void *arg0, u8 *arg1, s32 arg2, s32 arg3);

extern void gobjDestroy();



void demo00Sprite170Main(struct demo00Sprite170Main_Struct2 *arg0, struct demo00Sprite170Main_Struct **arg1)
{
  u16 *temp_t8;
  s32 temp_t9;
  s32 temp_t0;
  kindGetSegAddr(arg0, (*arg1)->unk30 + 0x40, 0xAA, 0);
  temp_t8 = &arg0->unk9C;
  temp_t9 = (((((((((((*temp_t8) + 1) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & (0xFFFFFFFFu & 0xFFFFFFFFFFFFFFFFu)) & 0xFFFFFFFFu) & 0xFFFFFFFFu) & 0xFFFFFFFFu;
  temp_t0 = temp_t9 & 0xFFFF;
  *((temp_t8)) = temp_t9;
  if (temp_t0 >= 4)
  {
    gobjDestroy(arg0);
  }
}
