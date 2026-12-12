#include "context.h"
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E821C;

void demo14LightSweep(void)
{
  demoLightSetDir(0, *(((s8 *) (&D_801E821C)) + 3), 0, 0);
  ;
  if ((D_801E821C += 4) >= 0x70)
  {
    D_801E821C = 0x10;
  }
}
