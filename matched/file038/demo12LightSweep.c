#include "context.h"
extern void demoLightSetDir(s32 a0, s32 a1, s32 a2, s32 a3);
extern s32 D_801E6A50;

void demo12LightSweep(void)
{
  demoLightSetDir(0, *(((s8 *) (&D_801E6A50)) + 3), 0, 0);
  ;
  if ((D_801E6A50 += 4) >= 0x70)
  {
    D_801E6A50 = 0x10;
  }
}
