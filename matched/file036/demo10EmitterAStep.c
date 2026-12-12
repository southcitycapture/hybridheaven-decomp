#include "common.h"

extern s32 D_801E4D14;
extern s32 D_801E4D18;
extern f32 D_801E5220[];
extern s32 demo10Sprite1138Create(f32, f32, s32, f32, f32, s32);
void demo10EmitterAStep(void)
{
  s32 temp_t0;
  if (D_801E4D18 != 0)
  {
    if (D_801E4D14 == 0)
    {
      demo10Sprite1138Create(D_801E5220[0], D_801E5220[1], ((s32 *) D_801E5220)[2], 0.200000003f, 0.200000003f, 0x24);
    }
  }
  temp_t0 = (D_801E4D14 = D_801E4D14 + 1);
  if (((u32) temp_t0) >= 0x97U)
  {
    D_801E4D14 = 0;
  }
}
