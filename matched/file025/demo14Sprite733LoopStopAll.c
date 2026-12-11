#include "context.h"

void demo14Sprite733LoopStopAll(void)
{
  s32 *var_v1;
  s32 *var_v0;
  var_v0 = D_801E0650;
 var_v0 += 0; var_v1 = D_801E05D0; loop: var_v1 += 4; var_v1[-3] = 0; var_v1[-2] = 0; var_v1[-1] = 0; var_v1[-4] = 0; if (var_v1 != var_v0) { goto loop; }
}
