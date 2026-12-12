#include "context.h"

s32 demo15LightSweep(void)
{

    demoLightSetDir(0, *(((s8 *) (&D_801E7FE8)) + 3), 0, 0);
    if ((D_801E7FE8 += 4) >= 0x70)
    {
        D_801E7FE8 = 0x10;
    }
}
