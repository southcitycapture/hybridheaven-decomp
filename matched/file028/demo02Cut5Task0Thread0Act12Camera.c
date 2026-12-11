#include "context.h"

extern f32 D_80208CE0;
extern f32 D_80208CE4;
extern f32 D_80208CE8;
extern f32 D_80208CEC;

s32 demo02Cut5Task0Thread0Act12Camera(s32 arg0, s32 arg1)
{
  f32 a;
  f32 b;
  f32 c;
  a = 3.79999995f;
 goto dummy_label_630526; dummy_label_630526: ;
  b = 18.0f;
  c = -37.0f;
  if (demoCamMove(0.0f, 1.0f, -0.8f, 19.4f, (-22.7999992f), -8.0f, 18.6000004f, (-26.7999992f), a, b, c, a, b, c) != 0)
  {
    demoCamMoveStart();
    return 0xD;
  }
  return 0xC;
}
