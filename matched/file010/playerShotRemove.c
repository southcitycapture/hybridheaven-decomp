#include "context.h"

extern void gobjDestroy();
extern u8 gGameWork[];
extern u8 D_801BBC00[];

s32 playerShotRemove(s32 arg0)
{
  u8 *var_v0;
 var_v0 = gGameWork; do {
    if (arg0 == (*((s32 *) (var_v0 + 0x20C))))
    {
      *((s32 *) (var_v0 + 0x20C)) = 0;
      gobjDestroy();
      return 1;
    }
    var_v0 += 4;
  }
  while (((s32) var_v0) != ((s32) D_801BBC00));
  return 0;
}
