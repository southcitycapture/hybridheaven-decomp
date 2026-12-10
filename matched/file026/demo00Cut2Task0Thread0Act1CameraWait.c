#include "context.h"

extern f32 D_801FC088;
extern f32 D_801FC08C;
extern f32 D_801FC090;
extern f32 D_801FC094;
extern f32 D_801FC098;

extern const f32 D_801FC088__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC08C__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC090__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC094__load_demo00Cut2Task0Thread0Act1CameraWait;
extern const f32 D_801FC098__load_demo00Cut2Task0Thread0Act1CameraWait;
s32 demo00Cut2Task0Thread0Act1CameraWait(s32 arg0, s32 arg1)
{
  if (demoTimeElapsed(0xAF79E0) != 0)
  {
    demoCamSetEye(87.0f, 10.9f, -8.2f);
    D_8038BD88(73.5f, 10.7f, -12.4f);
    return 2;
  }
  if (demoTimeElapsed(0x81B320) != 0)
  {
    ((struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *)D_801BBBF0.unkE8->unk2C)->unk30 += -0.013888889f;
    ((struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *)D_801BBBF0.unkE8->unk2C)->unk34 += -0.0055555557f;
    ((struct demo00Cut2Task0Thread0Act11CameraWait_Struct3 *)D_801BBBF0.unkE8->unk2C)->unk38 += 0.20444444f;
  }
  return 1;
}
