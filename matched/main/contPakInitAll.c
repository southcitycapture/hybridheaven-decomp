#include "context.h"

extern s32 osPfsInitPak();
extern u8 gSiMesgQueue[];
extern u8 gContPakPfs[];

s32 contPakInitAll(void)
{
  s32 var_s0;
  s32 var_s1;
  int new_var;
  s32 var_s2;
  var_s2 = 0;
 var_s0 = 0; var_s1 = 0; do { if (osPfsInitPak(gSiMesgQueue, gContPakPfs + (var_s0 * 0x68), var_s1) != 0) { new_var = 1 << var_s1; var_s2 = (var_s2 | new_var) & 0xFFFF; } var_s0 = (var_s0 + 1) & 0xFF;
    var_s1 = var_s0;
  }
  while (var_s0 < 4);
  return var_s2;
}
