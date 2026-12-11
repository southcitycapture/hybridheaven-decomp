#include "context.h"

extern f32 D_80208CB0;
extern f32 D_80208CB4;
extern f32 D_80208CB8;
extern f32 D_80208CBC;
extern f32 D_80208CC0;
extern f32 D_80208CC4;

s32 demo02Cut5Task0Thread0Act10Camera(s32 arg0, s32 arg1)
{
  f32 m2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = -0.5f;
  m1 = 15.3999996f;
  m2 = 1.60000002f;

  new_var = m5;
  m5 = m2;
  if (demoCamMove(0.0f, 2.0f, 23.5f, 9.8f, 23.2999992f, 35.7999992f, 9.19999981f, 17.1000004f, new_var, m1, m2, new_var, m1, m5) != 0)
  {
    demoCamMoveStart();
    return 0xB;
  }
  return 0xA;
 dummy_label_296910: ;
}
