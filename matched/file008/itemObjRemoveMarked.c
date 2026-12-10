#include "common.h"

extern s32 itemObjRemove(volatile u16, u16);
extern u8 gItemObjSlots[];
extern u8 D_801BF178[];

void itemObjRemoveMarked(void)
{
  u8 *var_s0;
  u8 *var_s1;
 var_s0 = gItemObjSlots; var_s1 = D_801BF178;
  do
  {
    if (((*var_s0) & 1) && ((*var_s0) & 0x10))
    {
      itemObjRemove(*((u16 *) (var_s0 + 2)), 0);
    }
    var_s0 += 0xC & 0xFF;
  }
  while (var_s0 != var_s1);
}
