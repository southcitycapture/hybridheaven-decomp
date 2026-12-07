#include "context.h"

extern f32 D_80208C98;
extern f32 D_80208C9C;
extern f32 D_80208CA0;
extern f32 D_80208CA4;
extern f32 D_80208CA8;
extern f32 D_80208CAC;

s32 func_801FB2C0(s32 arg0, s32 arg1)
{
  f32 m2;
  int new_var2;
  f32 new_var;
  f32 m1;
  f32 m5;
  m5 = -1.0f;
  m1 = 13.3000002f;
  new_var2 = 9;
  m2 = (-0.300000012f);

  new_var = m5;
  m5 = m2;
  if (func_8038BEF8(0.0f, 1.0f, -1.9f, 9.2f, 24.3999996f, 6.19999981f, 7.30000019f, 21.2000008f, new_var, m1, m2, new_var, m1, m5) != 0)
  {
    func_8038BED4();
    return 0xA;
  }
  return new_var2;
}
