#include "common.h"

extern s32 D_801E4D44;
extern s32 D_801E4D48;
extern f32 D_801E5240[];
extern s32 demo10Sprite1138Create(f32, f32, s32, f32, f32, s32);
void demo10EmitterBStep(void)
{
  s32 temp_t0;
  if (D_801E4D48 != 0)
  {
    if (D_801E4D44 == 0)
    {
      demo10Sprite1138Create(D_801E5240[0], D_801E5240[1], ((s32 *) D_801E5240)[2], 0.200000003f, 0.200000003f, 0x24);
    }
  }
  temp_t0 = (D_801E4D44 = D_801E4D44 + 1);
  if (((u32) temp_t0) >= 0x97U)
  {
    D_801E4D44 = 0;
  }
}
