#include "context.h"
extern void demoLightSetDir(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 D_801E4E14;

void demo16LightSweep(void)
{
  demoLightSetDir(0, *(((s8 *) (&D_801E4E14)) + 3), 0, 0);
  ;
  if ((D_801E4E14 += 4) >= 0x70)
  {
    D_801E4E14 = 0x10;
  }
}
