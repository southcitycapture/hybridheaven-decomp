#include "context.h"

void demoScriptSpriteStopAll(void)
{
  s32 *var_v1;
  s32 *var_v0;
  var_v0 = D_801E05D0;
 var_v0 += 0; var_v1 = gDemoScriptSpriteOn; loop: var_v1 += 4; var_v1[-3] = 0; var_v1[-2] = 0; var_v1[-1] = 0; var_v1[-4] = 0; if (var_v1 != var_v0) { goto loop; }
}
