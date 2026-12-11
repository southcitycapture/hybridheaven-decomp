#include "common.h"

typedef struct demo10Cut0Task0Thread0Act19CameraWait_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[4];
    f32 unk14;
    f32 unk18;
} demo10Cut0Task0Thread0Act19CameraWait_Struct;
extern demo10Cut0Task0Thread0Act19CameraWait_Struct D_801E5200;
extern void D_8038C158(void);
extern s32 D_8038C17C(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
extern void demo10FallSpritesSetParams(void *arg0);
s32 demo10Cut0Task0Thread0Act17Camera(s32 arg0, s32 arg1)
{
  f32 a = 46.4f;
  f32 b = 16.7f;
  f32 c = -59.6f;
  if (D_8038C17C(0.0f, 3.0f, a, b, c, a, 16.5f, c, a, 16.8999996f, -97.5f, a, b, -97.5f, 9.19999981f, 9.19999981f) != 0)
  {
    D_801E5200.unk4 = 50.0f;
    D_801E5200.unk8 = 50.0f;
    D_801E5200.unk0 = 40.0f;
    D_801E5200.unkC = 0.5f;
    D_801E5200.unk14 = 0.0399999991f;
    D_801E5200.unk18 = 0.200000003f;
    demo10FallSpritesSetParams(&D_801E5200);
    D_8038C158();
    return 0x12;
  }
  return 0x11;
}
