#include "common.h"
extern void D_8038BD88(f32, f32, f32);
extern s32 func_801CC470(s32, s32, u16, u16, f32);
extern void demoCamSetEye(f32, f32, f32);
extern void func_8038BE98(f32);
extern s32 func_8038BEF8(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);

extern f32 D_801E8A28;
extern f32 D_801E8A2C;
extern f32 D_801E8A30;
extern f32 D_801E8A34;
extern f32 D_801E8A38;
extern f32 D_801E8A3C;
extern f32 D_801E8A40;
extern f32 D_801E8A44;
extern f32 D_801E8A48;
extern f32 D_801E8A4C;
extern f32 D_801E8A50;

s32 demo09Cut0Task0Thread0Act12Camera(s32 arg0, s32 arg1)
{
  f32 h;
  float new_var;
  h = 0.5f;
  new_var = (-7.0999999f);
  new_var = -7.099999904632568f;
  if (func_8038BEF8(0.0f, 2.79999924f, 56.5f, -16.7f, 19.2999992f, 59.5f, (-14.1000004f), 15.1000004f, h, 11.8000002f, new_var, h, 11.8999996f, new_var) != 0)
  {
    func_8038BE98(11.3000002f);
    demoCamSetEye((-23.2999992f), (-2.79999995f), 24.3f);
    D_8038BD88(3.5f, 12.1999998f, 3.5f);
    func_801CC470(1, 0x03480083, 0, 1, 1.0f);
    return 0xD;
  }
  return 0xC;
}
